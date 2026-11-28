/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6190
 * Callers:
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1800B6120 (-IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804ED570 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18004A368 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  unsigned int Policy; // ebx
  int v4; // eax
  unsigned int v5; // r8d
  __int64 result; // rax
  __int64 v7; // rax
  HRESULT v8; // eax
  const WCHAR *v9; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v10[32]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v13[4]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a2 = 0LL;
  v11 = 0LL;
  v13[0] = 1;
  v13[1] = 2;
  Policy = PolicyManager_GetPolicy(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", v13, &v11);
  if ( (Policy & 0x80000000) == 0 )
  {
    memset(v12, 0, sizeof(v12));
    if ( *(_DWORD *)(v11 + 8) != 2 )
    {
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
      return 0LL;
    }
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12,
           *(const unsigned __int16 **)(v11 + 16),
           0xFFFFFFFFFFFFFFFFuLL);
    Policy = v4;
    if ( v4 >= 0 )
    {
      if ( v12[0] )
      {
        if ( *(_WORD *)v12[0] )
        {
          v9 = (const WCHAR *)v12[0];
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v10, &v9, v5);
          v8 = WindowsDuplicateString(*(HSTRING *)(v7 + 24), a2);
          Policy = v8;
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x33C,
              (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
              (const char *)(unsigned int)v8,
              (int)v9);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
            return Policy;
          }
        }
      }
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x339,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v4,
      (int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
    return Policy;
  }
  result = 2147942527LL;
  if ( Policy != -2147024769 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x334,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)Policy,
      (int)v9);
    return Policy;
  }
  return result;
}
