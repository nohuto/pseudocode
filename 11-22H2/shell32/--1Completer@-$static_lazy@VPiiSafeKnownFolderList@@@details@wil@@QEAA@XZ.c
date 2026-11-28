/*
 * XREFs of ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ @ 0x1800CF2EC
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800CF030 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x1800BBCD4 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 */

BOOL __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)(*(_QWORD *)a1 + 8LL));
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
