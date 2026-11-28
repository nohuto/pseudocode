/*
 * XREFs of sub_18003C88C @ 0x18003C88C
 * Callers:
 *     sub_18003C27C @ 0x18003C27C (sub_18003C27C.c)
 *     sub_1800649E4 @ 0x1800649E4 (sub_1800649E4.c)
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 *     WerSetFlags_0 @ 0x18008909C (WerSetFlags_0.c)
 *     WerSetMaxProcessHoldMilliseconds_0 @ 0x18008AC5C (WerSetMaxProcessHoldMilliseconds_0.c)
 *     WerRegisterRuntimeExceptionModule_0 @ 0x1800B0BBC (WerRegisterRuntimeExceptionModule_0.c)
 *     WerRegisterAppLocalDump_0 @ 0x1801715E8 (WerRegisterAppLocalDump_0.c)
 *     WerRegisterAdditionalProcess_0 @ 0x1801717F8 (WerRegisterAdditionalProcess_0.c)
 * Callees:
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003E8A0 @ 0x18003E8A0 (sub_18003E8A0.c)
 *     sub_180064D50 @ 0x180064D50 (sub_180064D50.c)
 *     VirtualAllocExNuma @ 0x18007AD50 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180088270 (VirtualFreeEx.c)
 */

__int64 sub_18003C88C()
{
  unsigned int v0; // ebx
  __int64 v1; // rdi
  _DWORD *v2; // rax
  _DWORD *v3; // rsi
  void *v5; // rdx

  v0 = -2147467259;
  v1 = sub_18003CB30();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 648LL);
    return v0;
  }
  if ( (int)sub_18003CB80() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 654LL);
    return v0;
  }
  if ( *(_QWORD *)(v1 + 856) )
    goto LABEL_9;
  v2 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x968uLL, 0x3000u, 4u, 0xFFFFFFFF);
  v3 = v2;
  *(_QWORD *)(v1 + 856) = v2;
  if ( v2 )
  {
    if ( *((_WORD *)v2 + 1164) || (int)sub_18003E8A0() >= 0 )
    {
      if ( (int)sub_180064D50(v3 + 1, 14LL, L"PEB_SIGNATURE") >= 0 )
      {
        *v3 = 2408;
LABEL_9:
        v0 = 0;
        goto LABEL_13;
      }
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Could not set the peb signature\n", 699LL);
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapInitialize failed\n", 690LL);
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR VirtualAlloc failed\n", 672);
    v0 = -2147024882;
  }
LABEL_13:
  if ( (v0 & 0x80000000) != 0 )
  {
    v5 = *(void **)(v1 + 856);
    if ( v5 )
    {
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5, 0LL, 0x8000u);
      *(_QWORD *)(v1 + 856) = 0LL;
    }
  }
  RtlReleasePebLock();
  return v0;
}
