/*
 * XREFs of ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetInputLanguageTag
 */

__int64 __fastcall CreateConditionForPCSettingsQuery(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct ICondition **a3)
{
  int v5; // eax
  HRESULT v6; // ebx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, const unsigned __int16 *, _QWORD, GUID *, struct ICondition **); // rdi
  unsigned int v9; // eax
  unsigned __int16 *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v11,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v5 = SHGetInputLanguageTag((char **)&v11);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(
           &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
           0LL,
           1u,
           &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
           &ppv);
    if ( v6 >= 0 )
    {
      v7 = ppv;
      v8 = *(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, GUID *, struct ICondition **))(*(_QWORD *)ppv + 24LL);
      v9 = LocaleNameToLCIDWithFallback(v11);
      v6 = v8(v7, a1, v9, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a3);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v11);
  return (unsigned int)v6;
}
