/*
 * XREFs of ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ @ 0x1800B4D20
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800B3254 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x18006F128 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 */

BOOL __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::Completer::~Completer(_DWORD *a1)
{
  if ( !a1[2] )
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)(*(_QWORD *)a1 + 8LL));
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
