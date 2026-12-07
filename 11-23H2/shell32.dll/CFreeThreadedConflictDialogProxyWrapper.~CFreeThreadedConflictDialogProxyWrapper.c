/*
 * XREFs of ??1CFreeThreadedConflictDialogProxyWrapper@@IEAA@XZ
 * Callers:
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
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
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 3);
}
