/*
 * XREFs of RtlDispatchException
 * Callers:
 *     KiDispatchException
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeQueryCurrentStackInformation
 *     memset
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlLookupExceptionHandler
 *     RtlLookupFunctionEntry
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForException
 *     RtlpGetStackLimitsEx
 *     RtlpIsFrameInBounds
 *     RtlpLogExceptionDispatch
 *     RtlpLogExceptionHandler
 *     RtlpxVirtualUnwind
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 */

BOOLEAN RtlDispatchException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord)
{
  ULONG_PTR v3; // rsi
  int v4; // r15d
  ULONG_PTR Rsp; // rcx
  ULONG v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // rsp
  void *v10; // rsp
  unsigned __int64 Rip; // r12
  _UNWIND_HISTORY_TABLE *p_HistoryTable; // rax
  PCONTEXT v13; // r15
  _CONTEXT_EX *v14; // rdi
  unsigned __int64 v15; // r13
  DWORD64 v16; // rbx
  int v17; // r15d
  __int64 v18; // r9
  char v19; // si
  __int64 v20; // rdi
  __int64 v21; // rdx
  ULONG_PTR v22; // rbx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  DWORD64 v26; // rcx
  char v27; // al
  bool v28; // zf
  int v29; // edx
  PRUNTIME_FUNCTION v30; // r9
  DWORD64 v31; // r10
  __int64 v32; // r9
  DWORD64 v33; // rdi
  bool IsFrameInBounds; // al
  int v35; // r15d
  __int64 v36; // rax
  BOOLEAN result; // al
  __int64 v38; // [rsp+50h] [rbp-10h]
  __int128 v39; // [rsp+60h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+70h] [rbp+10h] BYREF
  ULONG_PTR v41; // [rsp+78h] [rbp+18h] BYREF
  char *v42; // [rsp+80h] [rbp+20h] BYREF
  ULONG ContextLength[2]; // [rsp+88h] [rbp+28h] BYREF
  PEXCEPTION_ROUTINE v44; // [rsp+98h] [rbp+38h] BYREF
  PCONTEXT v45; // [rsp+A0h] [rbp+40h]
  unsigned __int64 ImageBase; // [rsp+A8h] [rbp+48h] BYREF
  PVOID HandlerData; // [rsp+B0h] [rbp+50h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+B8h] [rbp+58h] BYREF
  DWORD64 v49; // [rsp+C0h] [rbp+60h]
  ULONG_PTR v50; // [rsp+C8h] [rbp+68h]
  DWORD64 ControlPc[10]; // [rsp+D0h] [rbp+70h] BYREF
  __int128 v52; // [rsp+120h] [rbp+C0h] BYREF
  __int64 v53; // [rsp+130h] [rbp+D0h]
  _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+140h] [rbp+E0h] BYREF

  v45 = ContextRecord;
  v50 = (ULONG_PTR)ExceptionRecord;
  v3 = (ULONG_PTR)ExceptionRecord;
  ContextLength[0] = 0;
  memset(ControlPc, 0, sizeof(ControlPc));
  BYTE4(v39) = 0;
  BugCheckParameter1 = 0LL;
  v44 = 0LL;
  HandlerData = 0LL;
  v41 = 0LL;
  ImageBase = 0LL;
  v42 = 0LL;
  LODWORD(v39) = 0;
  memset(HistoryTable.Entry, 0, sizeof(HistoryTable.Entry));
  if ( (NtGlobalFlag & 0x800000) != 0 )
  {
    BYTE4(v39) = 1;
    RtlpLogExceptionDispatch(v3, ContextRecord);
  }
  v4 = *(_DWORD *)(v3 + 4) & 0x81;
  DWORD2(v39) = v4;
  KeQueryCurrentStackInformation(&v39, &v42, &v41);
  Rsp = ContextRecord->Rsp;
  LODWORD(v39) = v39 == 10;
  if ( !RtlpGetStackLimitsEx(Rsp, &v42, &v41, (ULONG_PTR)ContextRecord, v3) )
  {
LABEL_49:
    v35 = v4 | 8;
LABEL_61:
    result = 0;
    *(_DWORD *)(v3 + 4) = v35;
    return result;
  }
  v6 = 1048587;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v6 = 1048715;
  }
  RtlGetExtendedContextLength2(v6, ContextLength, 0LL);
  v7 = ContextLength[0] + 15LL;
  if ( v7 <= ContextLength[0] )
  {
    v7 = 0xFFFFFFFFFFFFFF0LL;
  }
  v8 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
  v9 = alloca(v8);
  v10 = alloca(v8);
  RtlInitializeExtendedContext2((PCONTEXT)&v39, v6, &ContextEx, 0LL);
  RtlpCopyContext((__int64)&v39, (__int64)ContextRecord);
  Rip = ContextRecord->Rip;
  p_HistoryTable = &HistoryTable;
  *(_QWORD *)ContextLength = &HistoryTable;
  v13 = ContextRecord;
  v49 = 0LL;
  HistoryTable.Count = 0;
  *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
  HistoryTable.LowAddress = -1LL;
  HistoryTable.HighAddress = 0LL;
  while ( 1 )
  {
    LODWORD(v38) = 0;
    v14 = (_CONTEXT_EX *)RtlLookupFunctionEntry(Rip, &ImageBase, p_HistoryTable);
    ContextEx = v14;
    v53 = 0LL;
    v15 = ImageBase;
    v52 = 0LL;
    if ( (int)RtlpxVirtualUnwind(
                1,
                ImageBase,
                Rip,
                (unsigned int *)v14,
                (__int64)&v39,
                0LL,
                &HandlerData,
                (__int64 *)&BugCheckParameter1,
                (__int64 *)&v44,
                (__int64)&v52,
                v38) < 0 )
    {
LABEL_60:
      v35 = DWORD2(v39);
      goto LABEL_61;
    }
    v16 = BugCheckParameter1;
    if ( (BugCheckParameter1 & 7) != 0 || BugCheckParameter1 < (unsigned __int64)v42 || BugCheckParameter1 >= v41 )
    {
      if ( (_BYTE)v39 == 1 )
      {
        LOBYTE(v39) = 2;
        RtlpGetStackLimitsEx(BugCheckParameter1, &v42, &v41, (ULONG_PTR)v13, v3);
        v16 = BugCheckParameter1;
      }
      else if ( !(_BYTE)v39 )
      {
        v4 = DWORD2(v39);
        goto LABEL_49;
      }
    }
    if ( v44 )
    {
      break;
    }
LABEL_14:
    Rip = HistoryTable.Entry[0].ImageBase;
    if ( (ControlPc[5] & 7) == 0 && ControlPc[5] >= (unsigned __int64)v42 )
    {
      p_HistoryTable = *(_UNWIND_HISTORY_TABLE **)ContextLength;
      if ( ControlPc[5] < v41 )
      {
        continue;
      }
    }
    if ( (_BYTE)v39 != 1 )
    {
      goto LABEL_60;
    }
    LOBYTE(v39) = 0;
    if ( !RtlpGetStackLimitsEx(ControlPc[5], &v42, &v41, (ULONG_PTR)v45, v3) )
    {
      goto LABEL_60;
    }
    p_HistoryTable = *(_UNWIND_HISTORY_TABLE **)ContextLength;
    v13 = v45;
  }
  v17 = 0;
  while ( 1 )
  {
    v18 = (__int64)v44;
    *(_DWORD *)(v3 + 4) = DWORD2(v39);
    v19 = 0;
    ControlPc[2] = (DWORD64)v14;
    v20 = 0LL;
    ControlPc[7] = (DWORD64)HandlerData;
    ControlPc[8] = *(_QWORD *)ContextLength;
    ControlPc[0] = Rip;
    ControlPc[1] = v15;
    ControlPc[3] = v16;
    ControlPc[5] = (DWORD64)&v39;
    ControlPc[6] = v18;
    LODWORD(ControlPc[9]) = v17;
    if ( BYTE4(v39) )
    {
      v36 = RtlpLogExceptionHandler(v50, &v39, Rip, v18);
      v16 = BugCheckParameter1;
      v20 = v36;
    }
    v21 = v16;
    v22 = v50;
    v23 = RtlpExecuteHandlerForException(v50, v21, (__int64)v45, (__int64)ControlPc);
    if ( v20 )
    {
      *(_DWORD *)(v20 + 1396) = v23;
    }
    v24 = *(_DWORD *)(v22 + 4) & 1;
    v16 = BugCheckParameter1;
    v25 = (unsigned int)v24 | DWORD2(v39);
    v26 = v49;
    DWORD2(v39) = v25;
    if ( v49 == BugCheckParameter1 )
    {
      v25 = (unsigned int)v25 & 0xFFFFFFEF;
      v26 = 0LL;
      DWORD2(v39) = v25;
      v49 = 0LL;
    }
    if ( v23 == 1 )
    {
      goto LABEL_26;
    }
    if ( !v23 )
    {
      break;
    }
    v29 = v23 - 2;
    if ( !v29 )
    {
      v33 = ControlPc[3];
      IsFrameInBounds = 1;
      DWORD2(v39) = v25 | 0x10;
      if ( (_BYTE)v39 )
      {
        IsFrameInBounds = RtlpIsFrameInBounds((unsigned __int64 *)&v42, ControlPc[3], &v41);
        v26 = v49;
      }
      if ( v33 > v26 || !IsFrameInBounds )
      {
        v49 = v33;
      }
LABEL_26:
      v27 = v39;
      v14 = ContextEx;
      goto LABEL_27;
    }
    if ( v29 != 1 )
    {
      RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
    }
    Rip = ControlPc[0];
    ImageBase = ControlPc[1];
    RtlpCopyContext((__int64)&v39, ControlPc[5], v25, ControlPc[2]);
    v44 = RtlVirtualUnwind(1u, v31, Rip, v30, (PCONTEXT)&v39, &HandlerData, &BugCheckParameter1, 0LL);
    BugCheckParameter1 = ControlPc[3];
    v14 = (_CONTEXT_EX *)RtlLookupFunctionEntry(Rip, &ImageBase, *(PUNWIND_HISTORY_TABLE *)ContextLength);
    ContextEx = v14;
    if ( v14 != (_CONTEXT_EX *)ControlPc[2]
      || (v15 = ImageBase, (int)RtlLookupExceptionHandler(v14, ImageBase, 2u, v32, &v44, &HandlerData) < 0)
      || v44 != (PEXCEPTION_ROUTINE)ControlPc[6]
      || HandlerData != (PVOID)ControlPc[7] )
    {
      __fastfail(0x27u);
    }
    v16 = BugCheckParameter1;
    v17 = ControlPc[9];
    *(_QWORD *)ContextLength = ControlPc[8];
    v19 = 1;
    v28 = !RtlpIsFrameInBounds((unsigned __int64 *)&v42, BugCheckParameter1, &v41);
    v27 = v39;
    if ( v28 && (_BYTE)v39 == 1 )
    {
      RtlpGetStackLimitsEx(v16, &v42, &v41, (ULONG_PTR)v45, v50);
      v16 = BugCheckParameter1;
LABEL_40:
      LOBYTE(v39) = 0;
      goto LABEL_28;
    }
LABEL_27:
    if ( v27 == 2 )
    {
      goto LABEL_40;
    }
LABEL_28:
    v28 = v19 == 0;
    v3 = v50;
    if ( v28 )
    {
      v13 = v45;
      goto LABEL_14;
    }
  }
  if ( (v25 & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_NONCONTINUABLE_EXCEPTION);
  }
  return 1;
}
