/*
 * XREFs of ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x1801C6158
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801C5E84 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAuthenticationManager::_GetTicketFromUserId(__int64 a1, __int64 *a2, unsigned __int16 **a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  HSTRING v12; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-60h]
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  int v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  HSTRING newString; // [rsp+50h] [rbp-30h] BYREF
  HSTRING trimString[4]; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v22 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  v7 = v6(v4, &v22);
  if ( v7 >= 0 )
  {
    v8 = v22;
    if ( v22 )
    {
      v21 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      v7 = v9(v8, 0LL, &v21);
      if ( v7 >= 0 )
      {
        v20 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 64LL))(v21, &v20);
        if ( v7 >= 0 )
        {
          v7 = v20;
          if ( v20 >= 0 )
          {
            v10 = v21;
            v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v7 = v11(v10, &string);
            if ( v7 >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(
                (Windows::Internal::StringReference *)trimString,
                (const WCHAR *)CAuthenticationManager::c_pszTokenTrimEnd);
              v7 = WindowsTrimStringEnd(string, trimString[0], &newString);
              if ( v7 >= 0 )
              {
                v12 = string;
                string = newString;
                WindowsDeleteString(v12);
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                v16 = -1LL;
                do
                  ++v16;
                while ( StringRawBuffer[v16] );
                v7 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, StringRawBuffer, v16, v18, a3);
              }
            }
            if ( string )
              WindowsDeleteString(string);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    }
    else
    {
      v7 = -2147024883;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return (unsigned int)v7;
}
