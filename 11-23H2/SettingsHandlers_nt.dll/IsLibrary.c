/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?g_IsValidForLibrary@Personalization@SystemSettings@@YA_NPEFAU_ITEMIDLIST@@@Z
 *     ?IsSearchConnector@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall IsLibrary(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v5) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v5 + 112LL))(
         v5,
         &PKEY_NamespaceCLSID,
         v6) >= 0
    && v6[0] == *(_QWORD *)&GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data1 )
  {
    v2 = v6[1] == *(_QWORD *)GUID_a5a3563a_5755_4a6f_854e_afa3230b199f.Data4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v2;
}
