/*
 * XREFs of ?IsGuestAccountEnabled@@YAHK@Z @ 0x18031A0C0
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z @ 0x1800AAF60 (-_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800782E8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGuestAccountEnabled()
{
  unsigned int v0; // edi
  int (__fastcall *v1)(LPVOID, __int64, __int64 *); // rbx
  LPVOID pv[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v4; // [rsp+70h] [rbp+17h] BYREF
  int v5; // [rsp+80h] [rbp+27h]
  LPVOID ppv; // [rsp+90h] [rbp+37h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+A0h] [rbp+47h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&CLSID_LocalUserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv) >= 0 )
  {
    v8 = 0LL;
    v1 = *(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v8);
    if ( v1(ppv, 501LL, &v8) >= 0 )
    {
      v4 = PKEY_SAM_Name;
      v5 = 2;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64)&v8,
                  &v4,
                  (LARGE_INTEGER *)pv) >= 0 )
      {
        if ( (unsigned int)LogonUserExExW(pv[0], L".", &pszStart, 3LL, 0, 0LL, &hObject, 0LL, 0LL, 0LL, 0LL) )
        {
          v0 = 1;
          CloseHandle(hObject);
        }
        CoTaskMemFree(pv[0]);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v8);
  }
  return v0;
}
