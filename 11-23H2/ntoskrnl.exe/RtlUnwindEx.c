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
  DWORD64 v19; // r13
  _CONTEXT_EX *v20; // r9
  NTSTATUS v21; // eax
  BOOL *v22; // r8
  unsigned __int64 v23; // rbx
  int v24; // r15d
  bool v25; // zf
  ULONG v26; // ebx
  unsigned __int64 v27; // rax
  PEXCEPTION_RECORD v28; // rcx
  int v29; // ecx
  int v30; // ecx
  ULONG *v31; // rax
  int v32; // et0
  char v33; // al
  ULONG *v34; // rax
  PEXCEPTION_RECORD v35; // r15
  PCONTEXT v36; // rbx
  PRUNTIME_FUNCTION v37; // r9
  DWORD64 v38; // r10
  PCONTEXT v39; // r11
  unsigned __int64 Rip; // rax
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  void *v43; // rsp
  void *v44; // rsp
  __int64 v45; // [rsp+50h] [rbp-10h]
  ULONG ContextLength; // [rsp+60h] [rbp+0h] BYREF
  int v47; // [rsp+64h] [rbp+4h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp+8h] BYREF
  char *v49; // [rsp+70h] [rbp+10h] BYREF
  ULONG_PTR v50; // [rsp+78h] [rbp+18h] BYREF
  PEXCEPTION_ROUTINE v51; // [rsp+80h] [rbp+20h] BYREF
  PVOID HandlerData; // [rsp+88h] [rbp+28h] BYREF
  PCONTEXT v53; // [rsp+90h] [rbp+30h]
  PEXCEPTION_RECORD ExceptionRecorda; // [rsp+98h] [rbp+38h]
  PCONTEXT_EX ContextEx; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 ImageBase; // [rsp+A8h] [rbp+48h] BYREF
  DWORD64 v57; // [rsp+B0h] [rbp+50h]
  PUNWIND_HISTORY_TABLE v58; // [rsp+B8h] [rbp+58h]
  PVOID v59; // [rsp+C0h] [rbp+60h]
  PVOID v60; // [rsp+C8h] [rbp+68h]
  _QWORD v61[10]; // [rsp+D0h] [rbp+70h] BYREF
  ULONG *v62; // [rsp+120h] [rbp+C0h]
  __int128 v63; // [rsp+128h] [rbp+C8h] BYREF
  __int64 v64; // [rsp+138h] [rbp+D8h]
  _QWORD v65[20]; // [rsp+140h] [rbp+E0h] BYREF

  p_ContextLength = ContextRecord;
  v8 = HistoryTable;
  v60 = TargetIp;
  ExceptionRecorda = ExceptionRecord;
  v59 = ReturnValue;
  v53 = ContextRecord;
  v58 = HistoryTable;
  memset(v61, 0, sizeof(v61));
  memset(v65, 0, 0x98uLL);
  v51 = 0LL;
  HandlerData = 0LL;
  v50 = 0LL;
  ImageBase = 0LL;
  ContextLength = 0;
  v49 = 0LL;
  v47 = 0;
  KeQueryCurrentStackInformation(&v47, &v49, &v50);
  v10 = v47 == 10;
  if ( !RtlpGetStackLimits(&v49, &v50) )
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
      v41 = ContextLength + 15LL;
      if ( v41 <= ContextLength )
      {
        v41 = 0xFFFFFFFFFFFFFF0LL;
      }
      v42 = v41 & 0xFFFFFFFFFFFFFFF0uLL;
      v43 = alloca(v42);
      v44 = alloca(v42);
      p_ContextLength = (_CONTEXT *)&ContextLength;
      v53 = (PCONTEXT)&ContextLength;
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
  v62 = &ContextLength;
  RtlInitializeExtendedContext2((PCONTEXT)&ContextLength, v11, &ContextEx, 0LL);
  v17 = v53;
  RtlCaptureContext2(v53);
  if ( HistoryTable )
  {
    HistoryTable->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    LODWORD(v65[0]) = -1073741785;
    v65[1] = 0LL;
    Rip = v17->Rip;
    LODWORD(v65[3]) = 0;
    ExceptionRecorda = (PEXCEPTION_RECORD)v65;
    v65[2] = Rip;
  }
  ContextLength = 2;
  if ( !TargetFrame )
  {
    ContextLength = 6;
  }
  BugCheckParameter1 = 0LL;
  while ( 1 )
  {
    v57 = p_ContextLength->Rip;
    v18 = v57;
    ContextEx = (PCONTEXT_EX)RtlLookupFunctionEntry(v57, &ImageBase, v8);
    RtlpCopyContext((__int64)v16, (__int64)p_ContextLength);
    v19 = ImageBase;
    LODWORD(v45) = 0;
    v64 = 0LL;
    v63 = 0LL;
    v21 = RtlpxVirtualUnwind(
            2,
            ImageBase,
            v18,
            v20,
            (PCONTEXT)v16,
            0LL,
            &HandlerData,
            (__int64 *)&BugCheckParameter1,
            (__int64 *)&v51,
            (__int64)&v63,
            v45);
    if ( v21 < 0 )
    {
      RtlRaiseStatus(v21);
    }
    v23 = BugCheckParameter1;
    if ( (BugCheckParameter1 & 7) != 0 || BugCheckParameter1 >= v50 || BugCheckParameter1 < (unsigned __int64)v49 )
    {
      if ( v10 != 1 )
      {
        goto LABEL_68;
      }
      v10 = 2;
      if ( !RtlpGetStackLimitsEx(BugCheckParameter1, &v49, &v50, (ULONG_PTR)p_ContextLength, 0LL) )
      {
        goto LABEL_68;
      }
      v23 = BugCheckParameter1;
    }
    if ( TargetFrame && !v10 && (unsigned __int64)TargetFrame < v23 )
    {
      goto LABEL_68;
    }
    if ( v51 )
    {
      v24 = 0;
      v61[4] = v60;
      while ( 1 )
      {
        v25 = TargetFrame == (PVOID)v23;
        v26 = ContextLength;
        if ( v25 )
        {
          v26 = ContextLength | 0x20;
        }
        v27 = (unsigned __int64)v59;
        v28 = ExceptionRecorda;
        ExceptionRecorda->ExceptionFlags = v26;
        p_ContextLength->Rax = v27;
        v61[0] = v57;
        v61[2] = ContextEx;
        v61[6] = v51;
        v61[7] = HandlerData;
        v61[8] = v58;
        v61[1] = v19;
        v61[3] = BugCheckParameter1;
        v61[5] = p_ContextLength;
        LODWORD(v61[9]) = v24;
        if ( (p_ContextLength->ContextFlags & 0x100040) == 0x100040 )
        {
          v29 = RtlpExecuteHandlerForUnwind((__int64)v28, BugCheckParameter1, (__int64)p_ContextLength, (__int64)v61);
        }
        else
        {
          v29 = RtlpExecuteHandlerForUnwind((__int64)v28, BugCheckParameter1, (__int64)p_ContextLength, (__int64)v61);
          if ( (p_ContextLength->ContextFlags & 0x100040) == 0x100040 )
          {
            p_ContextLength->ContextFlags &= ~0x40u;
          }
        }
        ContextLength = v26 & 0xFFFFFF9F;
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 != 2 )
          {
            RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
          }
          v19 = v61[1];
          v36 = v53;
          v57 = v61[0];
          ImageBase = v61[1];
          ContextEx = (PCONTEXT_EX)v61[2];
          RtlpCopyContext((__int64)v53, v61[5]);
          p_ContextLength = v36;
          v16 = v62;
          RtlpCopyContext((__int64)v62, (__int64)v36);
          v51 = RtlVirtualUnwind(2u, v19, v38, v37, v39, &HandlerData, &BugCheckParameter1, 0LL);
          if ( v51 != (PEXCEPTION_ROUTINE)v61[6]
            || (v23 = BugCheckParameter1, BugCheckParameter1 != v61[3])
            || HandlerData != (PVOID)v61[7] )
          {
            __fastfail(0x27u);
          }
          v24 = v61[9];
          ContextLength |= 0x40u;
          v58 = (PUNWIND_HISTORY_TABLE)v61[8];
          if ( RtlpIsFrameInBounds((unsigned __int64 *)&v49, BugCheckParameter1, &v50) || v10 != 1 )
          {
            goto LABEL_31;
          }
          v10 = 2;
          RtlpGetStackLimitsEx(v23, &v49, &v50, (ULONG_PTR)p_ContextLength, 0LL);
        }
        else
        {
          if ( (PVOID)BugCheckParameter1 != TargetFrame )
          {
            v31 = (ULONG *)p_ContextLength;
            p_ContextLength = (_CONTEXT *)v16;
            v16 = v31;
          }
          v32 = _mm_getcsr();
          v47 = v32;
          p_ContextLength->MxCsr = v32;
          p_ContextLength->FltSave.MxCsr = v32;
        }
        v23 = BugCheckParameter1;
LABEL_31:
        if ( (ContextLength & 0x40) == 0 )
        {
          v18 = v57;
          goto LABEL_33;
        }
      }
    }
    if ( (PVOID)v23 != TargetFrame )
    {
      v34 = (ULONG *)p_ContextLength;
      p_ContextLength = (_CONTEXT *)v16;
      v16 = v34;
    }
LABEL_33:
    v33 = 0;
    if ( v10 != 2 )
    {
      v33 = v10;
    }
    if ( (v23 & 7) != 0 || v23 < (unsigned __int64)v49 || v23 >= v50 )
    {
      break;
    }
    if ( (PVOID)v23 == TargetFrame )
    {
      goto LABEL_42;
    }
    v8 = v58;
    v10 = v33;
  }
  if ( (PVOID)v23 == TargetFrame )
  {
LABEL_42:
    v35 = ExceptionRecorda;
    p_ContextLength->Rax = (unsigned __int64)v59;
    if ( v35->ExceptionCode != -2147483607 )
    {
      p_ContextLength->Rip = (unsigned __int64)v60;
      if ( v35->ExceptionCode != -2147483610 )
      {
        v35->ExceptionCode = -1073741785;
      }
    }
    RtlGuardRestoreContext(p_ContextLength, v35, v22);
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
