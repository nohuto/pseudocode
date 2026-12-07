/*
 * XREFs of ?ReportTimeout@NdisWatchdogState@@QEAAXXZ
 * Callers:
 *     ndisWatchdogTimeoutWorkerRoutine
 * Callees:
 *     ndisFindSomeoneToBlame
 *     ndisWaitForAllProcessorsIdle
 */

void __fastcall NdisWatchdogState::ReportTimeout(NdisWatchdogState *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  signed __int32 v4; // eax
  signed __int32 v5; // ett

  _m_prefetchw((char *)this + 160);
  v2 = *((_DWORD *)this + 40);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 40, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
  {
    ndisWaitForAllProcessorsIdle();
  }
  _m_prefetchw((char *)this + 160);
  v4 = *((_DWORD *)this + 40);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 40, v4, v4);
  }
  while ( v5 != v4 );
  if ( v4 )
  {
    ndisFindSomeoneToBlame(
      *((_DWORD *)this + 48),
      (ULONG_PTR)this + 200,
      *((_DWORD *)this + 41),
      *((_LIST_ENTRY **)this + 29));
    *((_DWORD *)this + 40) = 0;
    *((_BYTE *)this + 264) = 1;
  }
  KeSetEvent((PRKEVENT)this + 7, 0, 0);
}
