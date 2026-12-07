/*
 * XREFs of ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  _DWORD *Ptr; // rbx
  int ResourceStringById; // ebx
  unsigned __int16 **v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v9; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  RTL_SRWLOCK *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(v12, this + 26);
  *a2 = 0LL;
  Ptr = this[27].Ptr;
  v8 = 0;
  Ptr[513] = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", 0, &v8) >= 0 )
  {
    Ptr[513] = v8;
  }
  ResourceStringById = StringCchPrintfW(
                         Buffer,
                         128LL,
                         L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                         (unsigned int)Ptr[513]);
  if ( ResourceStringById >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)Buffer,
                           (char **)&v9,
                           v6);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v12);
  return (unsigned int)ResourceStringById;
}
