/*
 * XREFs of ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAssocProgidElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  HRESULT v8; // eax
  __int64 *v9; // rcx
  __int64 v10; // r11
  int ContactServiceDisplayNameForContractId; // ebx
  const WCHAR *v13; // rax
  PCWSTR v14; // rax
  PCWSTR v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h]
  const WCHAR *v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h]
  __int64 v23; // [rsp+70h] [rbp-10h]

  if ( a2 != 1507328 || !*(_QWORD *)(a1 + 192) )
  {
    goto LABEL_14;
  }
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v8 = QueryValueMuiString(*(_QWORD *)(a1 + 192), a2, 0LL, (__int64)L"FriendlyTypeName", &v15);
  v9 = *(__int64 **)(a1 + 192);
  v10 = *v9;
  if ( v8 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const wchar_t *))(v10 + 56))(v9, 0LL, L"Action Protocol") < 0 )
    {
      goto LABEL_13;
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    ContactServiceDisplayNameForContractId = GetContactServiceDisplayNameForContractId(
                                               *(unsigned __int16 **)(a1 + 40),
                                               (char **)&v21);
    if ( ContactServiceDisplayNameForContractId >= 0 )
    {
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      ContactServiceDisplayNameForContractId = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                 (__int64)&v18,
                                                 L"%s %s",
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
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
LABEL_13:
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
    ContactServiceDisplayNameForContractId = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, PCWSTR *))(v10 + 32))(
                                               v9,
                                               0LL,
                                               0LL,
                                               a4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  if ( ContactServiceDisplayNameForContractId < 0 )
  {
LABEL_14:
    ContactServiceDisplayNameForContractId = CAssocShellElement::QueryString(a1, a2, a3, a4);
    if ( ContactServiceDisplayNameForContractId < 0 )
    {
      return (unsigned int)CAssocProgidElement::_QueryStringFallback(a1 - 8, a2, (__int64)a3, a4);
    }
  }
  return (unsigned int)ContactServiceDisplayNameForContractId;
}
