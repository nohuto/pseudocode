/*
 * XREFs of BgConsoleDestroyInterface
 * Callers:
 *     BcpDisplayEarlyBugCheckScreen
 *     BgkDestroy
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpDisplayCharacterDestroyContext
 *     BgpFwAcquireLock
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 */

void __fastcall BgConsoleDestroyInterface(__int64 (__fastcall **a1)())
{
  _DWORD *v2; // rcx

  BgpFwAcquireLock();
  if ( a1 == BgpConsoleInterface )
  {
    v2 = qword_140CF7BA8;
    if ( qword_140CF7BA8 )
    {
      if ( *((_QWORD *)qword_140CF7BA8 + 5) )
      {
        BgpDisplayCharacterDestroyContext(*((_QWORD ***)qword_140CF7BA8 + 5));
        v2 = qword_140CF7BA8;
      }
      BgpFwFreeMemory(v2);
      qword_140CF7BA8 = 0LL;
    }
  }
  BgpFwReleaseLock();
}
