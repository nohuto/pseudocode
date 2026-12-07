/*
 * XREFs of KiCollectTriageDumpDataBlocks
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageThread
 *     KiCollectFullProcessName
 *     KiIsAddressRangeValid
 *     KiMarkBugCheckRegions
 *     KiSaveCurrentEtwTraceBuffer
 *     MmIsAddressValidEx
 *     PopInternalAddToDumpFile
 */

void __fastcall KiCollectTriageDumpDataBlocks(int a1, char a2)
{
  int v4; // edi
  int v5; // edi
  int v6; // edi
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbx
  struct _KTHREAD *CurrentThread; // rbx
  _KPROCESS *Process; // rbx
  struct _KTHREAD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  unsigned int v16; // ebx

  KiCollectFullProcessName((__int64)KeGetCurrentThread()->ApcState.Process);
  if ( !a2 )
  {
    KiSaveCurrentEtwTraceBuffer();
  }
  IoAddTriageDumpDataBlock((__int64)&KseEngine, (PVOID)0x60);
  v4 = a1 - 239;
  if ( v4 )
  {
    v5 = v4 - 26;
    if ( v5 )
    {
      v6 = v5 - 70;
      if ( v6 )
      {
        v7 = v6 - 60;
        if ( v7 )
        {
          if ( v7 != 96 )
          {
            goto LABEL_28;
          }
LABEL_16:
          IoAddTriageDumpDataBlock((__int64)&KeSwapProcessOrStackThread, (PVOID)8);
          IopAddBugcheckTriageThread(*(__int64 *)&KeSwapProcessOrStackThread);
          goto LABEL_28;
        }
        if ( qword_140C42848 == 396 )
        {
          if ( KdpBreakpointChangeCount )
          {
            IoAddTriageDumpDataBlock((__int64)&KdpBreakpointChangeCount, (PVOID)4);
          }
          IoAddTriageDumpDataBlock((__int64)&VslpTraceLog, (PVOID)0xA08);
          if ( VslpHotpatchLog )
          {
            IoAddTriageDumpDataBlock((__int64)&VslpHotpatchLog, (PVOID)8);
            v8 = VslpHotpatchLog;
            v9 = 327688LL;
LABEL_27:
            IoAddTriageDumpDataBlock(v8, (PVOID)v9);
          }
        }
      }
      else if ( qword_140C42848 == 4 || qword_140C42848 == 100 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      KiMarkBugCheckRegions(qword_140C42848, qword_140C42850, qword_140C42858, qword_140C42860);
      if ( qword_140C42860 == 47 )
      {
        v10 = qword_140C42858;
        if ( MmIsAddressValidEx(qword_140C42858 + 1928) )
        {
          v8 = *(_QWORD *)(v10 + 1928);
          v9 = 4096LL;
          goto LABEL_27;
        }
      }
    }
  }
  else
  {
    PopInternalAddToDumpFile(0LL, 0, 0LL);
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcStateIndex == 1 )
    {
      Process = CurrentThread->SavedApcState.Process;
      if ( Process )
      {
        if ( Process != KeGetCurrentThread()->ApcState.Process )
        {
          IoAddTriageDumpDataBlock((__int64)Process, (PVOID)0xB80);
          KiCollectFullProcessName((__int64)Process);
        }
      }
    }
    if ( CriticalProcessExceptionData )
    {
      IoAddTriageDumpDataBlock((__int64)&CriticalProcessExceptionData, (PVOID)0x30);
      if ( (_WORD)xmmword_140C31BB0 )
      {
        v8 = *((_QWORD *)&xmmword_140C31BB0 + 1);
        v9 = (unsigned __int16)xmmword_140C31BB0;
        goto LABEL_27;
      }
    }
  }
LABEL_28:
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v13 = KeGetCurrentThread();
    v14 = (__int64)v13->KernelShadowStackBase - 4096;
    v15 = (v13->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096;
    if ( (unsigned __int64)(v14 - v15) >= 0x1000 )
    {
      v16 = 4096;
    }
    else
    {
      v16 = v14 - v15;
    }
    if ( KiIsAddressRangeValid(v15, v16) )
    {
      IoAddTriageDumpDataBlock(v15, (PVOID)v16);
    }
    IoAddTriageDumpDataBlock((__int64)&KiKernelCetEnabled, (PVOID)1);
    IoAddTriageDumpDataBlock((__int64)&KiKernelCetAuditModeEnabled, (PVOID)1);
    IoAddTriageDumpDataBlock((__int64)&KeKernelCetWrssEnabledScenarios, (PVOID)1);
    IoAddTriageDumpDataBlock((__int64)&KiKernelCetLogging, (PVOID)0x1C);
  }
}
