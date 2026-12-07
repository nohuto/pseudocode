/*
 * XREFs of RtlUnwindEx
 * Callers:
 *     __C_specific_handler
 *     KiSystemServiceHandler
 *     RtlUnwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeQueryCurrentStackInformation
 *     memset
 *     RtlCaptureContext2
 *     RtlGetExtendedContextLength
 *     RtlGetExtendedContextLength2
 *     RtlGuardRestoreContext
 *     RtlInitializeExtendedContext
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForUnwind
 *     RtlpGetStackLimits
 *     RtlpGetStackLimitsEx
 *     RtlpIsFrameInBounds
 *     RtlpxVirtualUnwind
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void RtlUnwindEx(
        PVOID TargetFrame,
        PVOID TargetIp,
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID ReturnValue,
        PCONTEXT ContextRecord,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  _CONTEXT *p_ContextLength; // r14
  _UNWIND_HISTORY_TABLE *v8; // r13
  char v10; // di
  ULONG v11; // ebx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  void *v14; // rsp
  void *v15; // rsp
  ULONG *v16; // r12
  PCONTEXT v17; // rbx
  unsigned __int64 v18; // r15
  __int64 v19; // r8
  DWORD64 v20; // r13
  unsigned int *v21; // r9
  NTSTATUS v22; // eax
  BOOL *v23; // r8
  unsigned __int64 v24; // rbx
  int v25; // r15d
  bool v26; // zf
  ULONG v27; // ebx
  unsigned __int64 v28; // rax
  PEXCEPTION_RECORD v29; // rcx
  int v30; // ecx
  int v31; // ecx
  ULONG *v32; // rax
  int v33; // et0
  char v34; // al
  ULONG *v35; // rax
  PEXCEPTION_RECORD v36; // r15
  PCONTEXT v37; // rbx
  PRUNTIME_FUNCTION v38; // r9
  DWORD64 v39; // r10
  PCONTEXT v40; // r11
  unsigned __int64 Rip; // rax
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  void *v44; // rsp
  void *v45; // rsp
  __int64 v46; // [rsp+50h] [rbp-10h]
  ULONG ContextLength; // [rsp+60h] [rbp+0h] BYREF
  int v48; // [rsp+64h] [rbp+4h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp+8h] BYREF
  char *v50; // [rsp+70h] [rbp+10h] BYREF
  ULONG_PTR v51; // [rsp+78h] [rbp+18h] BYREF
  PEXCEPTION_ROUTINE v52; // [rsp+80h] [rbp+20h] BYREF
  PVOID HandlerData; // [rsp+88h] [rbp+28h] BYREF
  PCONTEXT v54; // [rsp+90h] [rbp+30h]
  PEXCEPTION_RECORD ExceptionRecorda; // [rsp+98h] [rbp+38h]
  PCONTEXT_EX ContextEx; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 ImageBase; // [rsp+A8h] [rbp+48h] BYREF
  DWORD64 v58; // [rsp+B0h] [rbp+50h]
  PUNWIND_HISTORY_TABLE v59; // [rsp+B8h] [rbp+58h]
  PVOID v60; // [rsp+C0h] [rbp+60h]
  PVOID v61; // [rsp+C8h] [rbp+68h]
  _QWORD v62[10]; // [rsp+D0h] [rbp+70h] BYREF
  ULONG *v63; // [rsp+120h] [rbp+C0h]
  __int128 v64; // [rsp+128h] [rbp+C8h] BYREF
  __int64 v65; // [rsp+138h] [rbp+D8h]
  _QWORD v66[20]; // [rsp+140h] [rbp+E0h] BYREF

  p_ContextLength = ContextRecord;
  v8 = HistoryTable;
  v61 = TargetIp;
  ExceptionRecorda = ExceptionRecord;
  v60 = ReturnValue;
  v54 = ContextRecord;
  v59 = HistoryTable;
  memset(v62, 0, sizeof(v62));
  memset(v66, 0, 0x98uLL);
  v52 = 0LL;
  HandlerData = 0LL;
  v51 = 0LL;
  ImageBase = 0LL;
  ContextLength = 0;
  v50 = 0LL;
  v48 = 0;
  KeQueryCurrentStackInformation(&v48, &v50, &v51);
  v10 = v48 == 10;
  if ( !RtlpGetStackLimits(&v50, &v51) )
  {
LABEL_68:
    RtlRaiseStatus(STATUS_BAD_STACK);
  }
  v11 = 1048587;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v11 = 1048715;
    if ( (ContextRecord->ContextFlags & 0x100080) != 0x100080 )
    {
      RtlGetExtendedContextLength(0x10008Bu, &ContextLength);
      v42 = ContextLength + 15LL;
      if ( v42 <= ContextLength )
      {
        v42 = 0xFFFFFFFFFFFFFF0LL;
      }
      v43 = v42 & 0xFFFFFFFFFFFFFFF0uLL;
      v44 = alloca(v43);
      v45 = alloca(v43);
      p_ContextLength = (_CONTEXT *)&ContextLength;
      v54 = (PCONTEXT)&ContextLength;
      RtlInitializeExtendedContext((PCONTEXT)&ContextLength, 0x10008Bu, &ContextEx);
    }
  }
  RtlGetExtendedContextLength2(v11, &ContextLength, 0LL);
  v12 = ContextLength + 15LL;
  if ( v12 <= ContextLength )
  {
    v12 = 0xFFFFFFFFFFFFFF0LL;
  }
  v13 = v12 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = alloca(v13);
  v15 = alloca(v13);
  v16 = &ContextLength;
  v63 = &ContextLength;
  RtlInitializeExtendedContext2((PCONTEXT)&ContextLength, v11, &ContextEx, 0LL);
  v17 = v54;
  RtlCaptureContext2(v54);
  if ( HistoryTable )
  {
    HistoryTable->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    LODWORD(v66[0]) = -1073741785;
    v66[1] = 0LL;
    Rip = v17->Rip;
    LODWORD(v66[3]) = 0;
    ExceptionRecorda = (PEXCEPTION_RECORD)v66;
    v66[2] = Rip;
  }
  ContextLength = 2;
  if ( !TargetFrame )
  {
    ContextLength = 6;
  }
  BugCheckParameter1 = 0LL;
  while ( 1 )
  {
    v58 = p_ContextLength->Rip;
    v18 = v58;
    ContextEx = (PCONTEXT_EX)RtlLookupFunctionEntry(v58, &ImageBase, v8);
    RtlpCopyContext((__int64)v16, (__int64)p_ContextLength, v19, ContextEx);
    v20 = ImageBase;
    LODWORD(v46) = 0;
    v65 = 0LL;
    v64 = 0LL;
    v22 = RtlpxVirtualUnwind(
            2,
            ImageBase,
            v18,
            v21,
            (__int64)v16,
            0LL,
            &HandlerData,
            (__int64 *)&BugCheckParameter1,
            (__int64 *)&v52,
            (__int64)&v64,
            v46);
    if ( v22 < 0 )
    {
      RtlRaiseStatus(v22);
    }
    v24 = BugCheckParameter1;
    if ( (BugCheckParameter1 & 7) != 0 || BugCheckParameter1 >= v51 || BugCheckParameter1 < (unsigned __int64)v50 )
    {
      if ( v10 != 1 )
      {
        goto LABEL_68;
      }
      v10 = 2;
      if ( !RtlpGetStackLimitsEx(BugCheckParameter1, &v50, &v51, (ULONG_PTR)p_ContextLength, 0LL) )
      {
        goto LABEL_68;
      }
      v24 = BugCheckParameter1;
    }
    if ( TargetFrame && !v10 && (unsigned __int64)TargetFrame < v24 )
    {
      goto LABEL_68;
    }
    if ( v52 )
    {
      v25 = 0;
      v62[4] = v61;
      while ( 1 )
      {
        v26 = TargetFrame == (PVOID)v24;
        v27 = ContextLength;
        if ( v26 )
        {
          v27 = ContextLength | 0x20;
        }
        v28 = (unsigned __int64)v60;
        v29 = ExceptionRecorda;
        ExceptionRecorda->ExceptionFlags = v27;
        p_ContextLength->Rax = v28;
        v62[0] = v58;
        v62[2] = ContextEx;
        v62[6] = v52;
        v62[7] = HandlerData;
        v62[8] = v59;
        v62[1] = v20;
        v62[3] = BugCheckParameter1;
        v62[5] = p_ContextLength;
        LODWORD(v62[9]) = v25;
        if ( (p_ContextLength->ContextFlags & 0x100040) == 0x100040 )
        {
          v30 = RtlpExecuteHandlerForUnwind((__int64)v29, BugCheckParameter1, (__int64)p_ContextLength, (__int64)v62);
        }
        else
        {
          v30 = RtlpExecuteHandlerForUnwind((__int64)v29, BugCheckParameter1, (__int64)p_ContextLength, (__int64)v62);
          if ( (p_ContextLength->ContextFlags & 0x100040) == 0x100040 )
          {
            p_ContextLength->ContextFlags &= ~0x40u;
          }
        }
        ContextLength = v27 & 0xFFFFFF9F;
        v31 = v30 - 1;
        if ( v31 )
        {
          if ( v31 != 2 )
          {
            RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
          }
          v20 = v62[1];
          v37 = v54;
          v58 = v62[0];
          ImageBase = v62[1];
          ContextEx = (PCONTEXT_EX)v62[2];
          RtlpCopyContext((__int64)v54, v62[5]);
          p_ContextLength = v37;
          v16 = v63;
          RtlpCopyContext((__int64)v63, (__int64)v37);
          v52 = RtlVirtualUnwind(2u, v20, v39, v38, v40, &HandlerData, &BugCheckParameter1, 0LL);
          if ( v52 != (PEXCEPTION_ROUTINE)v62[6]
            || (v24 = BugCheckParameter1, BugCheckParameter1 != v62[3])
            || HandlerData != (PVOID)v62[7] )
          {
            __fastfail(0x27u);
          }
          v25 = v62[9];
          ContextLength |= 0x40u;
          v59 = (PUNWIND_HISTORY_TABLE)v62[8];
          if ( RtlpIsFrameInBounds((unsigned __int64 *)&v50, BugCheckParameter1, &v51) || v10 != 1 )
          {
            goto LABEL_31;
          }
          v10 = 2;
          RtlpGetStackLimitsEx(v24, &v50, &v51, (ULONG_PTR)p_ContextLength, 0LL);
        }
        else
        {
          if ( (PVOID)BugCheckParameter1 != TargetFrame )
          {
            v32 = (ULONG *)p_ContextLength;
            p_ContextLength = (_CONTEXT *)v16;
            v16 = v32;
          }
          v33 = _mm_getcsr();
          v48 = v33;
          p_ContextLength->MxCsr = v33;
          p_ContextLength->FltSave.MxCsr = v33;
        }
        v24 = BugCheckParameter1;
LABEL_31:
        if ( (ContextLength & 0x40) == 0 )
        {
          v18 = v58;
          goto LABEL_33;
        }
      }
    }
    if ( (PVOID)v24 != TargetFrame )
    {
      v35 = (ULONG *)p_ContextLength;
      p_ContextLength = (_CONTEXT *)v16;
      v16 = v35;
    }
LABEL_33:
    v34 = 0;
    if ( v10 != 2 )
    {
      v34 = v10;
    }
    if ( (v24 & 7) != 0 || v24 < (unsigned __int64)v50 || v24 >= v51 )
    {
      break;
    }
    if ( (PVOID)v24 == TargetFrame )
    {
      goto LABEL_42;
    }
    v8 = v59;
    v10 = v34;
  }
  if ( (PVOID)v24 == TargetFrame )
  {
LABEL_42:
    v36 = ExceptionRecorda;
    p_ContextLength->Rax = (unsigned __int64)v60;
    if ( v36->ExceptionCode != -2147483607 )
    {
      p_ContextLength->Rip = (unsigned __int64)v61;
      if ( v36->ExceptionCode != -2147483610 )
      {
        v36->ExceptionCode = -1073741785;
      }
    }
    RtlGuardRestoreContext(p_ContextLength, v36, v23);
  }
  else
  {
    if ( v18 == p_ContextLength->Rip )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    ZwRaiseException(ExceptionRecorda, p_ContextLength, 0);
  }
}
