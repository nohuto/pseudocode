/*
 * XREFs of ?IsGuestAccountEnabled@@YAHK@Z
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGuestAccountEnabled()
{
  unsigned int v0; // edi
  int (__fastcall *v1)(LPVOID, __int64, __int64 *); // rbx
  LPVOID *ppv; // [rsp+20h] [rbp-39h]
  LPVOID pv[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v5; // [rsp+70h] [rbp+17h] BYREF
  int v6; // [rsp+80h] [rbp+27h]
  LPVOID v7; // [rsp+90h] [rbp+37h] BYREF
  HANDLE hObject; // [rsp+98h] [rbp+3Fh] BYREF
  __int64 v9; // [rsp+A0h] [rbp+47h] BYREF

  v0 = 0;
  if ( CoCreateInstance(&CLSID_LocalUserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &v7) >= 0 )
  {
    v9 = 0LL;
    v1 = *(int (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v7 + 80LL);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
    if ( v1(v7, 501LL, &v9) >= 0 )
    {
      v5 = PKEY_SAM_Name;
      v6 = 2;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v9, &v5, (LARGE_INTEGER *)pv) >= 0 )
      {
        LODWORD(ppv) = 0;
        if ( (unsigned int)LogonUserExExW(
                             (__int64)pv[0],
                             (__int64)L".",
                             (__int64)&pszStart,
                             3LL,
                             (__int64)ppv,
                             0LL,
                             (__int64)&hObject,
                             0LL,
                             0LL,
                             0LL,
                             0LL) )
        {
          v0 = 1;
          CloseHandle(hObject);
        }
        CoTaskMemFree(pv[0]);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
  }
  return v0;
}
