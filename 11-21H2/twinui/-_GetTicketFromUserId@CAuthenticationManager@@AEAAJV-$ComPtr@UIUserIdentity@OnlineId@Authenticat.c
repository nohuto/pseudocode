/*
 * XREFs of ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801AA8F4
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801AA624 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18018254C (-TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 */

__int64 __fastcall CAuthenticationManager::_GetTicketFromUserId(__int64 a1, __int64 *a2, void **a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-60h]
  int v18; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v22[4]; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v21 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  v7 = v6(v4, &v21);
  if ( v7 >= 0 )
  {
    v8 = v21;
    if ( v21 )
    {
      v20 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      v7 = v9(v8, 0LL, &v20);
      if ( v7 >= 0 )
      {
        v18 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 64LL))(v20, &v18);
        if ( v7 >= 0 )
        {
          v7 = v18;
          if ( v18 >= 0 )
          {
            v10 = v20;
            v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v7 = v11(v10, &string);
            if ( v7 >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)v22,
                (const WCHAR *)CAuthenticationManager::c_pszTokenTrimEnd);
              v7 = Windows::Internal::String::TrimEnd(&string, v22, &string);
              if ( v7 >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                v15 = -1LL;
                do
                  ++v15;
                while ( StringRawBuffer[v15] );
                v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, StringRawBuffer, v15, v17, a3);
              }
            }
            if ( string )
              WindowsDeleteString(string);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    }
    else
    {
      v7 = -2147024883;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return (unsigned int)v7;
}
