/*
 * XREFs of ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E2330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3D8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6DC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x1800EE17C (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  _DWORD *Ptr; // rbx
  int ResourceStringById; // ebx
  unsigned __int16 **v6; // r8
  unsigned int v7; // r8d
  unsigned int v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v10; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D0h]
  __int64 v12; // [rsp+38h] [rbp-C8h]
  RTL_SRWLOCK *v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[128]; // [rsp+50h] [rbp-B0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(v13, this + 26);
  *a2 = 0LL;
  Ptr = this[27].Ptr;
  v9 = 0;
  Ptr[513] = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", 0, &v9) >= 0 )
    Ptr[513] = v9;
  ResourceStringById = StringCchPrintfW(
                         v14,
                         0x80uLL,
                         (size_t *)L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                         (unsigned int)Ptr[513]);
  if ( ResourceStringById >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v14,
                           (const unsigned __int16 *)&v10,
                           v6);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a2, v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v13);
  return (unsigned int)ResourceStringById;
}
