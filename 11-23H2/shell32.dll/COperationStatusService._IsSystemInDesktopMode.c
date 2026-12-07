/*
 * XREFs of ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall COperationStatusService::_IsSystemInDesktopMode(COperationStatusService *this)
{
  bool v2; // bl
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 1;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, GUID *, GUID *, __int64 *))(**((_QWORD **)this + 43) + 24LL))(
           *((_QWORD *)this + 43),
           &IID_IImmersiveSystemMode,
           &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
           &v5) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0 )
    {
      v2 = v4 != 1;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v5);
  }
  return v2;
}
