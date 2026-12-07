/*
 * XREFs of VfThunkApplyPristineToAllSession
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectRemoveDifVolatileVerification
 * Callees:
 *     __security_check_cookie
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetNextSession
 *     MmIsDriverLoadedCurrentSession
 *     MmIsSessionAddress
 *     MmQuitNextSession
 *     ViThunkApplyPristineCurrentSession
 */

__int64 __fastcall VfThunkApplyPristineToAllSession(__int64 a1)
{
  int v2; // edi
  _KPROCESS *i; // rcx
  _KPROCESS *NextSession; // rax
  _KPROCESS *v6; // rbx
  _OWORD v7[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v7, 0, sizeof(v7));
  v2 = 0;
  _InterlockedExchange(&ViLookasideAlreadyLoadedDrivers, 0);
  if ( !MmIsSessionAddress(
          *(_QWORD *)(a1 + 48),
          (unsigned int)_InterlockedExchange(&ViResourcesAlreadyLoadedDrivers, 0)) )
  {
    return ViThunkApplyPristineCurrentSession(a1);
  }
  for ( i = 0LL; ; i = v6 )
  {
    NextSession = (_KPROCESS *)MmGetNextSession(i);
    v6 = NextSession;
    if ( !NextSession )
    {
      break;
    }
    v2 = MmAttachSession(NextSession, (__int64)v7);
    if ( v2 >= 0 )
    {
      if ( MmIsDriverLoadedCurrentSession(*(_QWORD *)(a1 + 48)) )
      {
        v2 = ViThunkApplyPristineCurrentSession(a1);
        if ( v2 < 0 )
        {
          MmQuitNextSession(v6);
          return (unsigned int)v2;
        }
      }
      MmDetachSession((__int64)v6, (__int64 *)v7);
    }
  }
  return (unsigned int)v2;
}
