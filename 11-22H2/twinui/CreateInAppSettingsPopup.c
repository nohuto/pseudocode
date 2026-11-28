/*
 * XREFs of CreateInAppSettingsPopup @ 0x18036639C
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803661EC (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateInAppSettingsPopup(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, __int64, _QWORD, __int64 *); // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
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
      v9 = *(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 104LL);
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v7 = v9(v8, a1, 0LL, &v13);
      if ( v7 >= 0 )
      {
        if ( a2 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, a2);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 144LL))(v13, 0LL);
        v10 = v13;
        v13 = 0LL;
        *a4 = v10;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
