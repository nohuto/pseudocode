/*
 * XREFs of ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ @ 0x1804ED010
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1804EFBD0 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804EFC14 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CFreeThreadedConflictDialogProxyWrapper::~CFreeThreadedConflictDialogProxyWrapper(
        CFreeThreadedConflictDialogProxyWrapper *this)
{
  CSafeElementProxy *v2; // rcx

  *(_QWORD *)this = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallback'};
  *((_QWORD *)this + 1) = &CFreeThreadedConflictDialogProxyWrapper::`vftable'{for `IConflictDialogCallbackMode'};
  v2 = (CSafeElementProxy *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    *((_QWORD *)this + 4) = 0LL;
    CSafeElementProxy::Release(v2);
  }
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)this + 3);
}
