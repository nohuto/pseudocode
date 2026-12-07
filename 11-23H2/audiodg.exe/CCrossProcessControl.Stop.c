/*
 * XREFs of ?Stop@CCrossProcessControl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AERTUnlockZoneHeap@@YAJPEAX@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?IsValidFlags@CCrossProcessBaseEndpoint@@IEAA_NI@Z
 *     McTemplateU0pqx_EventWriteTransfer
 */

__int64 __fastcall CCrossProcessControl::Stop(CCrossProcessControl *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // ebx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r9

  EnterCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)this + 1) + 16LL));
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 56LL) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 72LL) + 164LL);
    if ( CCrossProcessBaseEndpoint::IsValidFlags(*((CCrossProcessBaseEndpoint **)this + 1), v5, v2, v3) )
    {
      if ( (v5 & 1) != 0 )
      {
        v4 = 0;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)this + 1) + 72LL) + 164LL), 0xFFFFFFFC);
        AERTUnlockZoneHeap(
          *(void **)(*((_QWORD *)this + 1) + 144LL),
          (unsigned int)_InterlockedExchange((volatile __int32 *)(*((_QWORD *)this + 1) + 160LL), 1),
          v6);
        if ( (byte_1400D09C1 & 4) != 0 )
        {
          McTemplateU0pqx_EventWriteTransfer(v8, v7, (__int64)this, 7);
        }
      }
      else
      {
        v4 = -2005139433;
      }
    }
    else
    {
      v4 = -2005139387;
    }
  }
  else
  {
    v4 = -2005139437;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*((_QWORD *)this + 1) + 16LL));
  if ( v4 < 0 )
  {
    AudCPTraceLoggingErrorHelper("CCrossProcessControl::Stop", 1648, (unsigned int)v4, v9);
  }
  return (unsigned int)v4;
}
