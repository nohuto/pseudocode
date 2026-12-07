/*
 * XREFs of ?SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  int ResourceStringById; // edi
  int i; // ebx
  unsigned __int16 **v6; // r8
  const unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  _DWORD *Ptr; // rsi
  HSTRING v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h]
  RTL_SRWLOCK *v14; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Buffer[128]; // [rsp+40h] [rbp-C0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, this + 26);
  ResourceStringById = 0;
  for ( i = 0; ResourceStringById >= 0 && i <= 2; ++i )
  {
    ResourceStringById = StringCchPrintfW(
                           Buffer,
                           128LL,
                           L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                           (unsigned int)i);
    if ( ResourceStringById >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)Buffer,
                             (char **)&v11,
                             v6);
      if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v11, v7) )
      {
        Ptr = this[27].Ptr;
        ResourceStringById = 0;
        if ( i != Ptr[513] )
        {
          if ( (unsigned int)WinSqmIsOptedIn(v8) && !Ptr[513] && i )
          {
            WinSqmIncrementDWORD(0LL, 11759LL, 1LL);
          }
          ResourceStringById = SetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", i);
          if ( ResourceStringById >= 0 )
          {
            Ptr[513] = i;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  return (unsigned int)ResourceStringById;
}
