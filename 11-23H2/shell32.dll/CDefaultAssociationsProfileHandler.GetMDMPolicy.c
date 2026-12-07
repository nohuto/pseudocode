/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?IsMDMPolicySet@CDefaultAssociationsProfileHandler@@AEAA_NXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  unsigned int Policy; // ebx
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // rax
  HRESULT v7; // eax
  const WCHAR *v8; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v12[4]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a2 = 0LL;
  v10 = 0LL;
  v12[0] = 1;
  v12[1] = 2;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"ApplicationDefaults",
             (__int64)L"DefaultAssociationsConfiguration",
             (__int64)v12,
             (__int64)&v10,
             (__int64)v8);
  if ( (Policy & 0x80000000) == 0 )
  {
    memset(v11, 0, sizeof(v11));
    if ( *(_DWORD *)(v10 + 8) != 2 )
    {
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      return 0LL;
    }
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v11,
           *(const unsigned __int16 **)(v10 + 16),
           0xFFFFFFFFFFFFFFFFuLL);
    Policy = v4;
    if ( v4 >= 0 )
    {
      if ( v11[0] )
      {
        if ( *(_WORD *)v11[0] )
        {
          v8 = (const WCHAR *)v11[0];
          v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v9, &v8);
          v7 = WindowsDuplicateString(*(HSTRING *)(v6 + 24), a2);
          Policy = v7;
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              828LL,
              (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
              (const char *)(unsigned int)v7);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
            return Policy;
          }
        }
      }
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      825LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    return Policy;
  }
  result = 2147942527LL;
  if ( Policy != -2147024769 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      820LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)Policy);
    return Policy;
  }
  return result;
}
