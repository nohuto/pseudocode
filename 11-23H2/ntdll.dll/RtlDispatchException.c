/*
 * XREFs of RtlDispatchException
 * Callers:
 *     KiUserExceptionDispatcher
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCallVectoredHandlers
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForException
 *     RtlpGetStackLimits
 *     RtlpIsFrameInBounds
 *     RtlpLogExceptionDispatch
 *     RtlpLogExceptionHandler
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpSanitizeContext
 *     RtlpxVirtualUnwind
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 */

BOOLEAN RtlDispatchException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord)
{
  BOOLEAN v2; // bl
  unsigned int v5; // edi
  int v6; // r12d
  ULONG64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  void *v10; // rsp
  void *v11; // rsp
  ULONG64 Rip; // r12
  struct _UNWIND_HISTORY_TABLE *p_HistoryTable; // rax
  unsigned __int64 v14; // r14
  char *v15; // r8
  ULONG64 v16; // r12
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  _BYTE *v19; // rcx
  int v20; // r10d
  ULONG64 v21; // r8
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v22; // r9
  __int64 v23; // r12
  int v24; // edx
  int v25; // edx
  int v26; // edx
  PEXCEPTION_ROUTINE v27; // rax
  __int64 v29; // rax
  PRUNTIME_FUNCTION v30; // rax
  _BYTE *v31; // r8
  int v32; // ecx
  __int64 v33; // rax
  __int128 v34; // [rsp+60h] [rbp+0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+70h] [rbp+10h] BYREF
  __int64 v36; // [rsp+78h] [rbp+18h] BYREF
  PVOID HandlerData; // [rsp+80h] [rbp+20h] BYREF
  ULONG64 ControlPc; // [rsp+88h] [rbp+28h]
  PCONTEXT_EX ContextEx; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int64 ImageBase; // [rsp+98h] [rbp+38h] BYREF
  void *v41; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v42; // [rsp+A8h] [rbp+48h] BYREF
  ULONG64 v43; // [rsp+B0h] [rbp+50h] BYREF
  ULONG64 v44; // [rsp+B8h] [rbp+58h]
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v45; // [rsp+C0h] [rbp+60h]
  unsigned __int64 v46; // [rsp+C8h] [rbp+68h]
  __int128 *v47; // [rsp+D8h] [rbp+78h]
  __int64 v48; // [rsp+E0h] [rbp+80h]
  _BYTE *v49; // [rsp+E8h] [rbp+88h]
  _CONTEXT_EX *v50; // [rsp+F0h] [rbp+90h]
  unsigned __int64 v51; // [rsp+F8h] [rbp+98h]
  __int128 v52; // [rsp+100h] [rbp+A0h] BYREF
  __int64 v53; // [rsp+110h] [rbp+B0h]
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+120h] [rbp+C0h] BYREF

  v2 = 0;
  LOBYTE(v34) = 0;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800000) != 0 )
  {
    LOBYTE(v34) = 1;
    RtlpLogExceptionDispatch((__int64)ExceptionRecord, ContextRecord);
  }
  if ( RtlpCallVectoredHandlers((__int64)ExceptionRecord, ContextRecord, 0) )
  {
LABEL_30:
    v2 = 1;
  }
  else
  {
    v5 = ExceptionRecord->ExceptionFlags & 0x81;
    if ( RtlpGetStackLimits(&v42, &v41) )
    {
      RtlpSanitizeContext(ContextRecord);
      v6 = 0;
      v7 = 0LL;
      if ( (((unsigned __int64)qword_18019C3B8 >> 60) & 3) == 1 )
      {
        v6 = 64;
        v7 = 2048LL;
      }
      RtlGetExtendedContextLength2(v6 + 1048587, (PULONG)&v34 + 2, v7);
      v8 = DWORD2(v34) + 15LL;
      if ( v8 <= DWORD2(v34) )
      {
        v8 = 0xFFFFFFFFFFFFFF0LL;
      }
      v9 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
      v10 = alloca(v9);
      v11 = alloca(v9);
      RtlInitializeExtendedContext2((PCONTEXT)&v34, v6 + 1048587, &ContextEx, v7);
      RtlpCopyContext((__int64)&v34, (__int64)ContextRecord);
      Rip = ContextRecord->Rip;
      p_HistoryTable = &HistoryTable;
      HistoryTable.LowAddress = -1LL;
      v14 = 0LL;
      ContextEx = (PCONTEXT_EX)&HistoryTable;
      ControlPc = Rip;
      HistoryTable.Count = 0;
      *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
      HistoryTable.HighAddress = 0LL;
      while ( 1 )
      {
        *((_QWORD *)&v34 + 1) = RtlLookupFunctionEntry(Rip, &ImageBase, p_HistoryTable);
        RtlpSanitizeContext(&v34);
        v15 = (char *)Rip;
        v16 = ImageBase;
        v53 = 0LL;
        v52 = 0LL;
        if ( (int)RtlpxVirtualUnwind(
                    1,
                    ImageBase,
                    v15,
                    *((unsigned int **)&v34 + 1),
                    (__int64)&v34,
                    0LL,
                    &HandlerData,
                    (__int64 *)&EstablisherFrame,
                    &v36,
                    (__int64)&v52,
                    0) < 0 )
        {
          break;
        }
        if ( !RtlpIsFrameInBounds(&v42, EstablisherFrame, (unsigned __int64 *)&v41) )
        {
          goto LABEL_48;
        }
        v18 = v36;
        if ( v36 )
        {
          v19 = HandlerData;
          v20 = 0;
          while ( 1 )
          {
            v21 = ControlPc;
            v22 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)*((_QWORD *)&v34 + 1);
            v49 = v19;
            v44 = v16;
            v23 = 0LL;
            v50 = ContextEx;
            ExceptionRecord->ExceptionFlags = v5;
            v43 = v21;
            v45 = v22;
            v46 = v17;
            v47 = &v34;
            v48 = v18;
            LODWORD(v51) = v20;
            if ( (_BYTE)v34 )
            {
              v29 = RtlpLogExceptionHandler((__int64)ExceptionRecord, &v34, v21, v18);
              v17 = EstablisherFrame;
              v23 = v29;
            }
            v24 = RtlpExecuteHandlerForException((__int64)ExceptionRecord, v17, (__int64)ContextRecord, (__int64)&v43);
            if ( v23 )
            {
              *(_DWORD *)(v23 + 1396) = v24;
            }
            v5 |= ExceptionRecord->ExceptionFlags & 1;
            if ( v14 == EstablisherFrame )
            {
              v5 &= ~0x10u;
              v14 = 0LL;
            }
            if ( !v24 )
            {
              break;
            }
            v25 = v24 - 1;
            if ( !v25 )
            {
              goto LABEL_13;
            }
            v26 = v25 - 1;
            if ( !v26 )
            {
              v5 |= 0x10u;
              if ( v46 > v14 )
              {
                v14 = v46;
              }
              goto LABEL_13;
            }
            if ( v26 != 1 )
            {
              RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
            }
            v16 = v44;
            ControlPc = v43;
            *((_QWORD *)&v34 + 1) = v45;
            ImageBase = v44;
            RtlpCopyContext((__int64)&v34, (__int64)v47);
            v27 = RtlVirtualUnwind(
                    1u,
                    v16,
                    ControlPc,
                    *((PRUNTIME_FUNCTION *)&v34 + 1),
                    (PCONTEXT)&v34,
                    &HandlerData,
                    &EstablisherFrame,
                    0LL);
            v17 = v46;
            v36 = (__int64)v27;
            EstablisherFrame = v46;
            if ( (((unsigned __int64)qword_18019C3B8 >> 12) & 3) == 1 )
            {
              v30 = RtlLookupFunctionEntry(ControlPc, &ImageBase, (PUNWIND_HISTORY_TABLE)ContextEx);
              *((_QWORD *)&v34 + 1) = v30;
              if ( v30 != v45 )
              {
                goto LABEL_45;
              }
              v16 = ImageBase;
              v31 = (_BYTE *)(v16 + *((unsigned int *)RtlpLookupPrimaryFunctionEntry(v30, ImageBase) + 2));
              if ( (*v31 & 0x10) != 0 )
              {
                v32 = (unsigned __int8)v31[2];
                v33 = (unsigned int)(v32 + 1);
                if ( (v32 & 1) == 0 )
                {
                  v33 = (unsigned __int8)v31[2];
                }
                v19 = &v31[2 * (unsigned int)(v33 + 2) + 4];
                HandlerData = v19;
                v18 = v16 + *(unsigned int *)&v31[2 * v33 + 4];
                v36 = v18;
              }
              else
              {
                v18 = v36;
                v19 = HandlerData;
              }
              if ( v18 != v48 || v19 != v49 )
              {
LABEL_45:
                __fastfail(0x27u);
              }
              v17 = EstablisherFrame;
            }
            else
            {
              v18 = v48;
              v19 = v49;
              v36 = v48;
              HandlerData = v49;
            }
            v20 = v51;
            ContextEx = v50;
          }
          if ( (v5 & 1) != 0 )
          {
            RtlRaiseStatus(STATUS_NONCONTINUABLE_EXCEPTION);
          }
          goto LABEL_30;
        }
LABEL_13:
        Rip = HistoryTable.Entry[2].ImageBase;
        ControlPc = HistoryTable.Entry[2].ImageBase;
        if ( !RtlpIsFrameInBounds(&v42, v51, (unsigned __int64 *)&v41) )
        {
          break;
        }
        p_HistoryTable = (struct _UNWIND_HISTORY_TABLE *)ContextEx;
      }
    }
    else
    {
LABEL_48:
      v5 |= 8u;
    }
    ExceptionRecord->ExceptionFlags = v5;
  }
  RtlpCallVectoredHandlers((__int64)ExceptionRecord, ContextRecord, 1u);
  return v2;
}
