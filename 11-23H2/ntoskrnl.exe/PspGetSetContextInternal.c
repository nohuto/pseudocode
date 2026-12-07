/*
 * XREFs of PspGetSetContextInternal
 * Callers:
 *     PspGetSetContextSpecialApc
 * Callees:
 *     __security_check_cookie
 *     KeVerifyContextIpForUserCet
 *     KeVerifyContextXStateCetU
 *     PspGetContext
 *     PspSetContext
 *     PspSetContextState
 *     RtlCopyContext
 *     RtlGetExtendedContextLength
 *     RtlpCaptureContext
 *     RtlpGetStackLimits
 *     RtlpIsFrameInBoundsEx
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpValidateContextXStateDisabledFeatures
 *     RtlVirtualUnwind2
 *     VslGetSetSecureContext
 */

__int64 __fastcall PspGetSetContextInternal(__int64 a1, __int64 a2, _QWORD *a3)
{
  BOOLEAN v3; // di
  _KNONVOLATILE_CONTEXT_POINTERS *ContextPointers; // rsi
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // r14
  __int64 v8; // rax
  ULONG v9; // r12d
  __int64 TrapFrame; // r15
  int SetSecureContext; // eax
  _QWORD *i; // rcx
  _QWORD *j; // rcx
  unsigned __int64 Rip; // rdi
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v15; // rax
  int v16; // r12d
  __int64 v17; // rdx
  __int64 v18; // rdx
  char v19; // r9
  _CONTEXT *v20; // rdi
  __int64 result; // rax
  BOOLEAN MachineFrameUnwound[8]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v23; // [rsp+80h] [rbp-88h]
  ULONG ContextLength[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 HighLimit; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 LowLimit; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+A0h] [rbp-68h] BYREF
  PVOID HandlerData; // [rsp+A8h] [rbp-60h] BYREF
  DWORD64 ImageBase[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int128 v31; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-30h]
  _OWORD v33[4]; // [rsp+E8h] [rbp-20h] BYREF
  _CONTEXT ContextRecord; // [rsp+128h] [rbp+20h] BYREF

  v3 = 0;
  ContextPointers = (_KNONVOLATILE_CONTEXT_POINTERS *)(a1 + 128);
  v5 = a1;
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  HighLimit = 0LL;
  LowLimit = 0LL;
  MachineFrameUnwound[1] = 0;
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)(a1 + 120);
  v23 = a3;
  ContextLength[0] = 0;
  v9 = *(_DWORD *)(v8 + 48);
  MachineFrameUnwound[0] = 0;
  if ( *(_BYTE *)(a1 + 88) )
  {
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x200) != 0 )
    {
      if ( RtlGetExtendedContextLength(v9, ContextLength) >= 0 )
      {
        SetSecureContext = VslGetSetSecureContext(a2, *(struct _MDL **)(v5 + 120), ContextLength[0]);
        a3 = v23;
        a1 = v5;
        goto LABEL_60;
      }
      goto LABEL_58;
    }
    for ( i = CurrentThread->InitialStack; (i[1] & 1) != 0; i = (_QWORD *)i[5] )
    {
      ;
    }
    TrapFrame = (__int64)(i - 50);
  }
  else
  {
    TrapFrame = (__int64)CurrentThread->TrapFrame;
    if ( !TrapFrame || *(_WORD *)(TrapFrame + 368) != 16 )
    {
      goto LABEL_59;
    }
  }
  if ( (*(_BYTE *)(v5 + 89) & 2) != 0 )
  {
    if ( RtlpGetStackLimits((char **)&LowLimit, &HighLimit) )
    {
      v30 = qword_140E00040;
      memset(v33, 0, sizeof(v33));
      *(_OWORD *)ImageBase = xmmword_140E00030;
      RtlpCaptureContext((__int64)&ContextRecord);
      ContextPointers->IntegerContext[3] = &ContextRecord.Rbx;
      ContextPointers->IntegerContext[5] = &ContextRecord.Rbp;
      ContextPointers->IntegerContext[6] = &ContextRecord.Rsi;
      ContextPointers->IntegerContext[7] = &ContextRecord.Rdi;
      ContextPointers->IntegerContext[12] = &ContextRecord.R12;
      ContextPointers->IntegerContext[13] = &ContextRecord.R13;
      ContextPointers->IntegerContext[14] = &ContextRecord.R14;
      ContextPointers->IntegerContext[15] = &ContextRecord.R15;
      ContextPointers->FloatingContext[6] = &ContextRecord.FltSave.XmmRegisters[6];
      ContextPointers->FloatingContext[7] = &ContextRecord.FltSave.XmmRegisters[7];
      ContextPointers->FloatingContext[8] = &ContextRecord.FltSave.XmmRegisters[8];
      ContextPointers->FloatingContext[9] = &ContextRecord.FltSave.XmmRegisters[9];
      ContextPointers->FloatingContext[10] = &ContextRecord.FltSave.XmmRegisters[10];
      ContextPointers->FloatingContext[11] = &ContextRecord.FltSave.XmmRegisters[11];
      ContextPointers->FloatingContext[12] = &ContextRecord.FltSave.XmmRegisters[12];
      ContextPointers->FloatingContext[13] = &ContextRecord.FltSave.XmmRegisters[13];
      ContextPointers->FloatingContext[14] = &ContextRecord.FltSave.XmmRegisters[14];
      ContextPointers->FloatingContext[15] = &ContextRecord.FltSave.XmmRegisters[15];
      ContextPointers->IntegerContext[4] = &ContextRecord.Rsp;
      while ( 1 )
      {
        Rip = ContextRecord.Rip;
        if ( ContextRecord.Rip < 0xFFFF800000000000uLL
          || !RtlpIsFrameInBoundsEx(&LowLimit, ContextRecord.Rsp, &HighLimit, (unsigned __int64 *)v33) )
        {
          break;
        }
        v15 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupFunctionEntryForStackWalks(Rip, (__int64)ImageBase);
        if ( !ImageBase[1] )
        {
          goto LABEL_57;
        }
        if ( (RtlVirtualUnwind2(
                0,
                ImageBase[1],
                Rip,
                v15,
                &ContextRecord,
                &MachineFrameUnwound[1],
                &HandlerData,
                &EstablisherFrame,
                ContextPointers,
                &LowLimit,
                &HighLimit,
                0LL,
                0) & 0x80000000) != 0 )
        {
          if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
          {
            NT_ASSERT(
              "*** Ps:  Context unwind failure
    A stack frame did not unwind properly
    Perform a stack trace to fin"
              "d the culprit
    Use gh to continue!!
");
          }
          goto LABEL_57;
        }
        if ( EstablisherFrame == TrapFrame )
        {
          v3 = 0;
          goto LABEL_23;
        }
      }
      if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
      {
        NT_ASSERT(
          "*** Ps:  Context unwind failure
    A stack frame did not unwind properly
    Perform a stack trace to find th"
          "e culprit
    Use gh to continue!!
");
      }
LABEL_57:
      v3 = 0;
    }
LABEL_58:
    a3 = v23;
    a1 = v5;
LABEL_59:
    SetSecureContext = -1073741823;
    goto LABEL_60;
  }
  for ( j = CurrentThread->InitialStack; (j[1] & 1) != 0; j = (_QWORD *)j[5] )
  {
    ;
  }
  ContextPointers->IntegerContext[3] = j - 58;
  ContextPointers->IntegerContext[6] = j - 56;
  ContextPointers->IntegerContext[7] = j - 57;
  ContextPointers->IntegerContext[12] = j - 55;
  ContextPointers->IntegerContext[13] = j - 54;
  ContextPointers->IntegerContext[14] = j - 53;
  ContextPointers->IntegerContext[15] = j - 52;
  ContextPointers->FloatingContext[6] = (PM128A)(j - 84);
  ContextPointers->FloatingContext[7] = (PM128A)(j - 82);
  ContextPointers->FloatingContext[8] = (PM128A)(j - 80);
  ContextPointers->FloatingContext[9] = (PM128A)(j - 78);
  ContextPointers->FloatingContext[10] = (PM128A)(j - 76);
  ContextPointers->FloatingContext[11] = (PM128A)(j - 74);
  ContextPointers->FloatingContext[12] = (PM128A)(j - 72);
  ContextPointers->FloatingContext[13] = (PM128A)(j - 70);
  ContextPointers->FloatingContext[14] = (PM128A)(j - 68);
  ContextPointers->FloatingContext[15] = (PM128A)(j - 66);
  ContextPointers->IntegerContext[5] = (PDWORD64)(TrapFrame + 344);
LABEL_23:
  v16 = v9 & 0x100008;
  if ( a2 )
  {
    if ( v16 == 1048584 )
    {
      if ( *(_BYTE *)(v5 + 88) == 1 )
      {
        v3 = 1;
        MachineFrameUnwound[0] = 1;
        goto LABEL_28;
      }
    }
    else if ( *(_BYTE *)(v5 + 88) == 1 )
    {
LABEL_28:
      v17 = *(_QWORD *)(v5 + 120);
      *(_QWORD *)ContextLength = 0LL;
      SetSecureContext = KeVerifyContextXStateCetU((__int64)CurrentThread, v17, ContextLength);
      if ( SetSecureContext < 0 )
      {
        a3 = v23;
        a1 = v5;
        goto LABEL_60;
      }
      if ( (*(_BYTE *)(v5 + 89) & 4) != 0 )
      {
        v18 = *(_QWORD *)(v5 + 120);
        v31 = 0LL;
        LODWORD(v31) = 3;
        v32 = 0LL;
        SetSecureContext = KeVerifyContextIpForUserCet(
                             (__int64)CurrentThread,
                             v18,
                             (unsigned int *)&v31,
                             (unsigned __int64 *)ContextLength);
        if ( SetSecureContext < 0 )
        {
          a3 = v23;
          a1 = v5;
          goto LABEL_60;
        }
      }
    }
    v19 = *(_BYTE *)(v5 + 88);
    if ( v19 == 1
      && (SetSecureContext = RtlpValidateContextXStateDisabledFeatures(
                               *(_QWORD *)(v5 + 120),
                               CurrentThread->ExtendedFeatureDisableMask),
          SetSecureContext < 0) )
    {
      a3 = v23;
      a1 = v5;
    }
    else if ( CurrentThread[1].WaitBlock[3].Thread
           && v19 == 1
           && ((*(_BYTE *)(v5 + 89) & 2) != 0 || (CurrentThread->Header.Reserved1 & 8) != 0) )
    {
      PspSetContextState((__int64)CurrentThread, *(_CONTEXT **)(v5 + 120));
      a3 = v23;
      SetSecureContext = 0;
      v3 = MachineFrameUnwound[0];
      a1 = v5;
    }
    else
    {
      PspSetContext(TrapFrame, (__int64)ContextPointers, *(_QWORD *)(v5 + 120), v19);
      a3 = v23;
      SetSecureContext = 0;
      v3 = MachineFrameUnwound[0];
      a1 = v5;
    }
    goto LABEL_60;
  }
  if ( v16 == 1048584 && *(_BYTE *)(v5 + 88) == 1 )
  {
    _fxsave((void *)(*(_QWORD *)(v5 + 120) + 256LL));
  }
  if ( CurrentThread[1].WaitBlock[3].Thread && *(_BYTE *)(v5 + 88) == 1 )
  {
    v20 = *(_CONTEXT **)(v5 + 120);
    PspGetContext(TrapFrame, (__int64)ContextPointers, (__int64)v20);
    if ( (CurrentThread->Header.Reserved1 & 8) != 0 )
    {
      RtlCopyContext(v20, v20->ContextFlags, (PCONTEXT)CurrentThread[1].WaitBlock[3].Thread);
      a3 = v23;
      SetSecureContext = 0;
      v3 = 0;
      a1 = v5;
      goto LABEL_60;
    }
  }
  else
  {
    PspGetContext(TrapFrame, (__int64)ContextPointers, *(_QWORD *)(v5 + 120));
  }
  v3 = 0;
  SetSecureContext = 0;
  a3 = v23;
  a1 = v5;
LABEL_60:
  *(_DWORD *)(a1 + 92) = SetSecureContext;
  result = v3;
  if ( (*(_BYTE *)(v5 + 89) & 1) != 0 )
  {
    *a3 = v5 + 96;
  }
  else
  {
    *a3 = 0LL;
  }
  return result;
}
