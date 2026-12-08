/*
 * XREFs of CreateInAppSettingsPopup
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateInAppSettingsPopup(__int64 a1, __int64 a2, __int64 a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  HRESULT v7; // ebx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, __int64, _QWORD, ULONGLONG *); // rsi
  ULONGLONG v10; // rax
  ULONGLONG v11; // rcx
  ULONGLONG v13; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  a4->Ptr = 0LL;
  v13 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1024LL);
    if ( v7 >= 0 )
    {
      v8 = ppv;
      v9 = *(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, ULONGLONG *))(*(_QWORD *)ppv + 104LL);
      if ( v13 )
      {
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v7 = v9(v8, a1, 0LL, &v13);
      if ( v7 >= 0 )
      {
        if ( a2 )
        {
          (*(void (__fastcall **)(ULONGLONG, __int64))(*(_QWORD *)v13 + 32LL))(v13, a2);
        }
        (*(void (__fastcall **)(ULONGLONG, _QWORD))(*(_QWORD *)v13 + 144LL))(v13, 0LL);
        v10 = v13;
        v13 = 0LL;
        a4->Ptr = v10;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
