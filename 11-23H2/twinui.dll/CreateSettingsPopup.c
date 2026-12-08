/*
 * XREFs of CreateSettingsPopup
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateSettingsPopup(__int64 a1, __int64 a2, _EVENT_DATA_DESCRIPTOR *a3)
{
  HRESULT v6; // ebx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, _QWORD, ULONGLONG *); // rsi
  ULONGLONG v9; // rax
  ULONGLONG v10; // rcx
  ULONGLONG v12; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  a3->Ptr = 0LL;
  v12 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1024LL);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      v8 = *(__int64 (__fastcall **)(LPVOID, _QWORD, ULONGLONG *))(*(_QWORD *)ppv + 88LL);
      if ( v12 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v6 = v8(v7, 0LL, &v12);
      if ( v6 >= 0 )
      {
        if ( a1 )
        {
          (*(void (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)v12 + 32LL))(v12, a1);
        }
        (*(void (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)v12 + 144LL))(v12, a2);
        v9 = v12;
        v12 = 0LL;
        a3->Ptr = v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
