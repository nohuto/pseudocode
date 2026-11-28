/*
 * XREFs of ??1Completer@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAA@XZ @ 0x1800ED45C
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800B9744 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x1800783A8 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 */

BOOL __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::Completer::~Completer(LPINIT_ONCE *a1)
{
  DWORD v1; // edx

  v1 = *((_DWORD *)a1 + 2);
  if ( !v1 )
  {
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&(*a1)[1]);
    v1 = *((_DWORD *)a1 + 2);
  }
  return InitOnceComplete(*a1, v1, &(*a1)[1]);
}
