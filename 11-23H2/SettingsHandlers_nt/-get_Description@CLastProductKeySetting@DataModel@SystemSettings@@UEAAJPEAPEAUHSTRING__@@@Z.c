/*
 * XREFs of ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180091F10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x18008C820 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008ED48 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18008F39C (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLastProductKeySetting::get_Description(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v4; // rcx
  int LastProductKeyError; // eax
  unsigned __int16 **v6; // r8
  HSTRING *v7; // r8
  unsigned __int16 v9[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  SystemSettings::DataModel *v12[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v14; // [rsp+78h] [rbp+28h] BYREF

  v14 = 0LL;
  *(_QWORD *)v9 = 0LL;
  v10 = 0LL;
  v3 = 0;
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( (int)SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(this, (unsigned __int8 *)&v13) >= 0 )
  {
    if ( (_BYTE)v13 )
    {
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
      {
        SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        LastProductKeyError = SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(
                                v4,
                                (int *)&v13,
                                &v14);
        v3 = LastProductKeyError;
        if ( LastProductKeyError < 0 )
          goto LABEL_8;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
        v10 = -1LL;
        v11 = -1LL;
        LastProductKeyError = SystemSettings::DataModel::GetResourceStringById(
                                (SystemSettings::DataModel *)L"SystemSettings_Activation_LastKeyError",
                                v9,
                                v6);
        v3 = LastProductKeyError;
        if ( LastProductKeyError < 0
          || (LastProductKeyError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                                      (WCHAR **)v12,
                                      *(const void **)v9,
                                      v14,
                                      v13),
              v3 = LastProductKeyError,
              LastProductKeyError < 0)
          || (LastProductKeyError = SystemSettings::DataModel::WindowsCreateString(
                                      (const WCHAR *)v12[0],
                                      (unsigned __int16 *)a2,
                                      v7),
              v3 = LastProductKeyError,
              LastProductKeyError < 0) )
        {
LABEL_8:
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(LastProductKeyError);
        }
      }
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v14);
  return v3;
}
