/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180091A00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800562BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008C548 (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18023E344 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  const WCHAR *v3; // rsi
  int String; // ebx
  SystemSettings::DataModel *v6; // rbx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  int v10; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *v11; // rax
  SystemSettings::DataModel *v12; // rbx
  unsigned __int16 **v13; // r8
  char *v14; // rbx
  int v15; // edi
  HSTRING *v16; // r8
  int v17; // ebx
  unsigned __int16 **v18; // r8
  int v19; // eax
  unsigned __int16 v21[4]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v22; // [rsp+38h] [rbp-21h]
  __int64 v23; // [rsp+40h] [rbp-19h]
  unsigned __int16 v24[4]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v25; // [rsp+50h] [rbp-9h]
  __int64 v26; // [rsp+58h] [rbp-1h]
  unsigned __int16 v27[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v28; // [rsp+68h] [rbp+Fh]
  __int64 v29; // [rsp+70h] [rbp+17h]
  _QWORD v30[3]; // [rsp+78h] [rbp+1Fh] BYREF
  char v31; // [rsp+C0h] [rbp+67h] BYREF
  unsigned __int16 *v32; // [rsp+D0h] [rbp+77h] BYREF

  v2 = *(_QWORD *)this;
  *(_QWORD *)v21 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset(v30, 0, sizeof(v30));
  String = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, char *))(v2 + 80))(
             this,
             &v31);
  if ( String >= 0 && v31 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      v6 = (SystemSettings::DataModel *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                        + 240);
      if ( v6 )
      {
        *(_QWORD *)v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        *(_QWORD *)v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(Current, &v32) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
          v28 = -1LL;
          v29 = -1LL;
          if ( (int)SystemSettings::DataModel::GetResourceStringById(
                      (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                      v27,
                      v8) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
            v25 = -1LL;
            v26 = -1LL;
            if ( (int)SystemSettings::DataModel::GetResourceStringById(v6, v24, v9) >= 0 )
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v21,
                (size_t *)L"%ws %ws %ws",
                *(_QWORD *)v27,
                v32,
                *(_QWORD *)v24);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      }
      else
      {
        v10 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 501);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v11 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        if ( v10 )
        {
          v14 = (char *)*((_QWORD *)v11 + 251);
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v21,
            v14,
            0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v12 = (SystemSettings::DataModel *)*((_QWORD *)v11 + 237);
          if ( v12 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
            v22 = -1LL;
            v23 = -1LL;
            SystemSettings::DataModel::GetResourceStringById(v12, v21, v13);
          }
        }
      }
    }
    v15 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 500);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v17 = 0;
    if ( v15 < 0 )
    {
      *(_QWORD *)v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      *(_QWORD *)v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      v28 = -1LL;
      v29 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
        v27,
        v18);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)v24,
                  (size_t *)L"%ws 0x%X",
                  *(_QWORD *)v27,
                  (unsigned int)v15) >= 0 )
      {
        v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v30,
                (size_t *)L"%ws %ws",
                *(_QWORD *)v21,
                *(_QWORD *)v24);
        v3 = (const WCHAR *)v30[0];
        v17 = v19;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      if ( v17 < 0 )
        CProviderUtils::LogError(v17, 0x1C22u);
    }
    String = SystemSettings::DataModel::WindowsCreateString(v3, (unsigned __int16 *)a2, v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
  return (unsigned int)String;
}
