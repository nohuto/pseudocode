/*
 * XREFs of ?SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800E35C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3D8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6DC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x1800EE288 (-SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  HRESULT ResourceStringById; // edi
  signed int i; // ebx
  unsigned __int16 **v6; // r8
  const unsigned __int16 *v7; // r8
  _DWORD *Ptr; // rsi
  HSTRING v10; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v14[128]; // [rsp+40h] [rbp-C0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v13, this + 26);
  ResourceStringById = 0;
  for ( i = 0; ResourceStringById >= 0 && i <= 2; ++i )
  {
    ResourceStringById = StringCchPrintfW(
                           v14,
                           0x80uLL,
                           (size_t *)L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                           (unsigned int)i);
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
      if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v10, v7) )
      {
        Ptr = this[27].Ptr;
        ResourceStringById = 0;
        if ( i != Ptr[513] )
        {
          if ( (unsigned int)WinSqmIsOptedIn() && !Ptr[513] && i )
            WinSqmIncrementDWORD(0LL, 11759LL, 1LL);
          ResourceStringById = SetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", i);
          if ( ResourceStringById >= 0 )
            Ptr[513] = i;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  return (unsigned int)ResourceStringById;
}
