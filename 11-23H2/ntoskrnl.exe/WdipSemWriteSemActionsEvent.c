/*
 * XREFs of WdipSemWriteSemActionsEvent
 * Callers:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WdipSemFastAllocate
 *     WdipSemFastFree
 *     WdipSemWriteEvent
 *     WmiQueryTraceInformation
 */

__int64 __fastcall WdipSemWriteSemActionsEvent(const EVENT_DESCRIPTOR *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  NTSTATUS v6; // ebx
  ULONGLONG v7; // rbx
  int v8; // r15d
  PSLIST_ENTRY v9; // rax
  ULONGLONG v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  _SLIST_ENTRY **v13; // rdi
  int TraceInformation; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  __int64 Buffer; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  int *v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  ULONGLONG v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  _QWORD v25[124]; // [rsp+840h] [rbp+740h] BYREF

  memset(v25, 0, sizeof(v25));
  v16 = 0;
  v4 = 0LL;
  if ( a1
    && a2
    && (LODWORD(Buffer) = _InterlockedExchange(&WdipContextLoggerId, WdipContextLoggerId),
        TraceInformation = 0,
        (_DWORD)Buffer) )
  {
    v6 = WmiQueryTraceInformation(LoggerEventsLostClass, &TraceInformation, 4u, 0LL, &Buffer);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a2 + 32);
      v16 = TraceInformation;
      v8 = *(_DWORD *)(v7 + 48);
      v19 = v7 + 16;
      v21 = &v16;
      v18.Ptr = v7;
      *(_QWORD *)&v18.Size = 16LL;
      v20 = 2LL;
      v22 = 4LL;
      v23 = v7 + 48;
      v24 = 4LL;
      if ( *(_DWORD *)(v7 + 48) )
      {
        while ( 1 )
        {
          Buffer = *(_QWORD *)(v7 + 8 * v4 + 56);
          v9 = WdipSemFastAllocate(4, 40);
          v10 = (ULONGLONG)v9;
          if ( !v9 )
          {
            break;
          }
          v11 = Buffer;
          v25[v4] = v9;
          *v9 = *(PSLIST_ENTRY)v11;
          LOBYTE(v9[1].Next) = *(_BYTE *)(v11 + 18);
          *((_QWORD *)&v9[1].Next + 1) = *(_QWORD *)(v11 + 24);
          LODWORD(v9[2].Next) = *(_DWORD *)(v11 + 36);
          v5 = 2LL * (unsigned int)(v4 + 4);
          v12 = *(_DWORD *)(a2 + 4 * v4 + 48);
          v4 = (unsigned int)(v4 + 1);
          *(_DWORD *)(v10 + 36) = v12;
          *(&v18.Reserved + 2 * v5) = 0;
          *(&v18.Ptr + v5) = v10;
          *(&v18.Size + 2 * v5) = 40;
          if ( (unsigned int)v4 >= *(_DWORD *)(v7 + 48) )
          {
            goto LABEL_8;
          }
        }
        v6 = STATUS_INSUFFICIENT_RESOURCES;
      }
      else
      {
LABEL_8:
        v6 = WdipSemWriteEvent(v5, a1, (const GUID *)(a2 + 16), v8 + 4, &v18);
      }
      if ( (_DWORD)v4 )
      {
        v13 = (_SLIST_ENTRY **)v25;
        do
        {
          WdipSemFastFree(4, *v13++);
          --v4;
        }
        while ( v4 );
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v6;
}
