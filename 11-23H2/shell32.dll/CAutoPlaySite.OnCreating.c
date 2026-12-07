/*
 * XREFs of ?OnCreating@CAutoPlaySite@@UEAAJPEAUICreateProcessInputs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoPlaySite::OnCreating(CAutoPlaySite *this, struct ICreateProcessInputs *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, *((_QWORD *)this + 2));
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct ICreateProcessInputs *, const wchar_t *, const wchar_t *))a2->lpVtbl->SetEnvironmentVariableA)(
             a2,
             L"__COMPAT_LAYER",
             L"ElevateCreateProcess");
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
  return (unsigned int)v4;
}
