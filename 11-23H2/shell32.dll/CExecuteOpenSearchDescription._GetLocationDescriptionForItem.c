/*
 * XREFs of ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // ebx
  void *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2,
         2147844096LL,
         &pv);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = CoCreateInstance(&CLSID_OpenSearchLocationCreator, 0LL, 1u, &GUID_08687bd9_c16d_4592_ae76_56c852cab45c, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             pv,
             &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
             a4);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  v6 = pv;
  pv = 0LL;
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
