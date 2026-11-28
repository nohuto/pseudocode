/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B0968
 * Callers:
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1800B08F8 (-IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1804659E8 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  int Policy; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // r8d
  __int64 v8; // rdx
  HSTRING_HEADER *v9; // rax
  const WCHAR *v10; // [rsp+20h] [rbp-60h] BYREF
  HSTRING_HEADER v11; // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v14[4]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a2 = 0LL;
  v12 = 0LL;
  v14[0] = 1;
  v14[1] = 2;
  Policy = PolicyManager_GetPolicy(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", v14, &v12);
  v4 = Policy;
  if ( Policy < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BE,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)Policy);
    return v4;
  }
  memset(v13, 0, sizeof(v13));
  if ( *(_DWORD *)(v12 + 8) == 2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13,
           *(const unsigned __int16 **)(v12 + 16),
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v5;
    if ( v5 < 0 )
    {
      v8 = 707LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_7;
    }
    if ( v13[0] )
    {
      if ( *(_WORD *)v13[0] )
      {
        v10 = (const WCHAR *)v13[0];
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v10, v6);
        v5 = WindowsDuplicateString((HSTRING)v9[1].Reserved.Reserved1, a2);
        v4 = v5;
        if ( v5 < 0 )
        {
          v8 = 710LL;
          goto LABEL_13;
        }
      }
    }
  }
  v4 = 0;
LABEL_7:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v13);
  return v4;
}
