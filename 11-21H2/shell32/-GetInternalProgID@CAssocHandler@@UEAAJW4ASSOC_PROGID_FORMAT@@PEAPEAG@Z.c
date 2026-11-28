/*
 * XREFs of ?GetInternalProgID@CAssocHandler@@UEAAJW4ASSOC_PROGID_FORMAT@@PEAPEAG@Z @ 0x1802E90E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocHandler::GetInternalProgID(__int64 a1, char a2, _QWORD *a3)
{
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( (a2 & 1) != 0 || *(char *)(a1 + 24) < 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v8,
           (__int64)L"Applications\\%s",
           *(_QWORD *)(a1 + 56));
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x636,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (const char *)(unsigned int)v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      return v6;
    }
    v7 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a3 = v7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    return 0LL;
  }
  result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(a1 - 16) + 32LL))(a1 - 16, a3);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
