/*
 * XREFs of ?Start@CCrossProcessControl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AERTLockZoneHeap@@YAJPEAX@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?IsValidFlags@CCrossProcessBaseEndpoint@@IEAA_NI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0pqx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessControl::Start(CCrossProcessControl *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9

  EnterCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)this + 1) + 16LL));
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 56LL) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
    if ( v2 >= 0 )
    {
      AERTLockZoneHeap(*(PVOID *)(*((_QWORD *)this + 1) + 144LL), v3, v4);
      v5 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 72LL) + 164LL);
      if ( CCrossProcessBaseEndpoint::IsValidFlags(*((CCrossProcessBaseEndpoint **)this + 1), v5, v6, v7) )
      {
        if ( (v5 & 1) != 0 )
        {
          v2 = -2005139434;
        }
        else
        {
          v2 = 0;
          v8 = *(_QWORD *)(*((_QWORD *)this + 1) + 72LL);
          _InterlockedOr((volatile signed __int32 *)(v8 + 164), 1u);
          v9 = (unsigned int)_InterlockedExchange((volatile __int32 *)(*((_QWORD *)this + 1) + 160LL), 1);
          if ( (byte_1400D09C1 & 4) != 0 )
          {
            McTemplateU0pqx_EventWriteTransfer(v8, v9, (__int64)this, 6);
          }
        }
      }
      else
      {
        v2 = -2005139387;
      }
    }
  }
  else
  {
    v2 = -2005139437;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)this + 1) + 16LL));
  if ( v2 < 0 )
  {
    AudCPTraceLoggingErrorHelper("CCrossProcessControl::Start", 1594, (unsigned int)v2, v10);
  }
  return (unsigned int)v2;
}
