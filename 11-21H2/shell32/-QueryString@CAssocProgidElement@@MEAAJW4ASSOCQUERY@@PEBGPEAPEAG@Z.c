/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018A70
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180018B90 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018C10 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018CF4 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x18026CDE8 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAssocProgidElement::QueryString(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // eax
  __int64 *v9; // rcx
  __int64 v10; // r11
  int ContactServiceDisplayNameForContractId; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]
  __int64 v23; // [rsp+70h] [rbp-10h]

  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 192) )
    goto LABEL_7;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
  v16 = -1LL;
  v17 = -1LL;
  v8 = QueryValueMuiString(*(_QWORD *)(a1 + 192), a2, 0LL, L"FriendlyTypeName", &v15);
  v9 = *(__int64 **)(a1 + 192);
  v10 = *v9;
  if ( v8 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v10 + 56))(v9, 0LL, L"Action Protocol") < 0 )
      goto LABEL_15;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    v22 = -1LL;
    v23 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(
                                               *(const unsigned __int16 **)(a1 + 40),
                                               &v21);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v18,
                                                 (__int64)L"%s %s",
                                                 v15,
                                                 v21);
      if ( ContactServiceDisplayNameForContractId >= 0 )
      {
        v13 = v18;
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        *a4 = v13;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v21);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_15:
      ContactServiceDisplayNameForContractId = 0;
      v14 = v15;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *a4 = v14;
    }
  }
  else
  {
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD *))(v10 + 32))(
                                               v9,
                                               0LL,
                                               0LL,
                                               a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_7:
    ContactServiceDisplayNameForContractId = CAssocShellElement::QueryString(a1, a2, a3, a4);
    if ( ContactServiceDisplayNameForContractId < 0 )
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(a1 - 8, a2, a3, a4);
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
