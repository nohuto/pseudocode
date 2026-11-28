/*
 * XREFs of ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008F770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008A228 (-GetExpirationDate@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802108CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::get_Description(
        SystemSettings::DataModel::CActivationDescription *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  unsigned __int16 *v3; // rdi
  WCHAR *v4; // r15
  __int64 result; // rax
  SystemSettings::DataModel *v7; // rbx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned __int16 **v9; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v11; // r8
  unsigned __int16 *v12; // rsi
  int v13; // eax
  void *v14; // rbx
  int v15; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *v16; // rax
  unsigned __int16 **v17; // r8
  SystemSettings::DataModel *v18; // rcx
  __int64 v19; // rbx
  int v20; // esi
  unsigned __int16 **v21; // r8
  int v22; // ebx
  void *v23; // r14
  int v24; // eax
  unsigned __int16 *v25; // rsi
  int v26; // eax
  const WCHAR *v27; // rax
  HRESULT v28; // eax
  unsigned __int32 v29; // ebx
  unsigned __int16 *v30; // [rsp+30h] [rbp-39h] BYREF
  __int64 v31; // [rsp+38h] [rbp-31h]
  __int64 v32; // [rsp+40h] [rbp-29h]
  unsigned __int16 *v33; // [rsp+48h] [rbp-21h] BYREF
  __int64 v34; // [rsp+50h] [rbp-19h]
  __int64 v35; // [rsp+58h] [rbp-11h]
  LPVOID pv; // [rsp+60h] [rbp-9h] BYREF
  __int64 v37; // [rsp+68h] [rbp-1h]
  __int64 v38; // [rsp+70h] [rbp+7h]
  _QWORD v39[9]; // [rsp+78h] [rbp+Fh] BYREF
  char v40; // [rsp+D0h] [rbp+67h] BYREF
  HSTRING string; // [rsp+E0h] [rbp+77h] BYREF
  const WCHAR *v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)this;
  v3 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v4 = 0LL;
  v32 = 0LL;
  memset(v39, 0, 24);
  result = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CActivationDescription *, char *))(v2 + 80))(
             this,
             &v40);
  if ( (int)result < 0 || !v40 )
    return result;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v7 = (SystemSettings::DataModel *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                      + 240);
    if ( v7 )
    {
      v33 = 0LL;
      pv = 0LL;
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetExpirationDate(
             Current,
             (unsigned __int16 **)&string) >= 0 )
      {
        v34 = -1LL;
        v35 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Activation_EXPIRING_START",
                               &v33,
                               v9);
        v12 = v33;
        if ( ResourceStringById >= 0 )
        {
          v37 = -1LL;
          v38 = -1LL;
          v13 = SystemSettings::DataModel::GetResourceStringById(v7, (unsigned __int16 **)&pv, v11);
          v14 = pv;
          if ( v13 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v30,
              L"%ws %ws %ws",
              v12,
              string,
              pv);
            v3 = v30;
          }
          if ( v14 )
            CoTaskMemFree(v14);
        }
        if ( v12 )
          CoTaskMemFree(v12);
      }
      goto LABEL_18;
    }
    v15 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 501);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v16 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v15 )
    {
      v19 = *((_QWORD *)v16 + 251);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        &v30,
        v19,
        0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_17;
    }
    v18 = (SystemSettings::DataModel *)*((_QWORD *)v16 + 237);
    if ( v18 )
    {
      v31 = -1LL;
      v32 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(v18, &v30, v17);
LABEL_17:
      v3 = v30;
    }
  }
LABEL_18:
  v20 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 500);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v22 = 0;
  if ( v20 < 0 )
  {
    pv = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v37 = -1LL;
    v38 = -1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Activation_ErrorCode",
      (unsigned __int16 **)&pv,
      v21);
    v23 = pv;
    v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v33,
            L"%ws 0x%X",
            pv,
            (unsigned int)v20);
    v25 = v33;
    if ( v24 >= 0 )
    {
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v39,
              L"%ws %ws",
              v3,
              v33);
      v4 = (WCHAR *)v39[0];
      v22 = v26;
    }
    if ( v25 )
      CoTaskMemFree(v25);
    if ( v23 )
      CoTaskMemFree(v23);
    if ( v22 < 0 )
      CProviderUtils::LogError(v22, 0x1C22u);
  }
  string = 0LL;
  v27 = &pszDefault;
  if ( v4 )
    v27 = v4;
  v42 = v27;
  v28 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v42);
  *a2 = string;
  v29 = v28;
  string = 0LL;
  WindowsDeleteString(0LL);
  if ( v4 )
    CoTaskMemFree(v4);
  if ( v3 )
    CoTaskMemFree(v3);
  return v29;
}
