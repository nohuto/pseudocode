/*
 * XREFs of ?RegistryNotificaionEnumerationEnd@@YAXPEAK@Z
 * Callers:
 *     GreAddFontResourceWInternal
 * Callees:
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 */

void __fastcall RegistryNotificaionEnumerationEnd(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = Gre::Base::Globals(a1);
  v3 = *((_QWORD *)v2 + 6);
  if ( v3 )
  {
    GreAcquireSemaphore(v3);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v2 + 6), 14LL);
    v5[0] = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v4) + 32) + 20272LL);
    if ( v5[0] )
    {
      PUBLIC_PFTOBJ::bCleanupPFT((PFTOBJ *)v5, 1, a1);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemPublicPFT", *((_QWORD *)v2 + 6));
    GreReleaseSemaphoreInternal(*((_QWORD *)v2 + 6));
  }
}
