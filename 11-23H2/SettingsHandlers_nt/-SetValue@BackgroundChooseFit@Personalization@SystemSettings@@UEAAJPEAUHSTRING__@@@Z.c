/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FD30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180060970 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_ @ 0x180102928 (std--function_void___cdecl(void)_--operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_ @ 0x180102A70 (std--function_void___cdecl(void)_--operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x180107844 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x18010CA44 (-IsStickerEditorAppEnabled@@YA_NXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010F46C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING a2)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const WCHAR *StringRawBuffer; // rsi
  HSTRING *v7; // r8
  const WCHAR *v9; // rax
  int v10; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  const char *v12; // r9
  _BYTE *v13; // rbx
  __int128 v14; // xmm0
  HSTRING string; // [rsp+30h] [rbp-58h] BYREF
  char v16; // [rsp+38h] [rbp-50h]
  HSTRING v17[2]; // [rsp+40h] [rbp-48h] BYREF
  const WCHAR *v18; // [rsp+50h] [rbp-38h] BYREF
  HSTRING v19; // [rsp+58h] [rbp-30h]
  char v20; // [rsp+60h] [rbp-28h]
  __int128 v21; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17[0] = a2;
  string = 0LL;
  v16 = 0;
  ResourceStringById = Microsoft::WRL::Wrappers::HString::Set(&string, v17);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 906LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  WindowsDeleteString(string);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)off_180374420, &string, v7);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 909LL;
    goto LABEL_5;
  }
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  v10 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1);
  try
  {
    if ( v10 != 2 && IsStickerEditorAppEnabled() && AreStickersOnCurrentWallpaper() )
    {
      v13 = (char *)this + 240;
      *((_BYTE *)this + 240) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F4F48, (unsigned int)v11);
      v17[0] = (HSTRING)this;
      std::function_void___cdecl_void__::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_(
        (__int64)this + 312,
        (__int64 *)v17);
    }
    else
    {
      v13 = (char *)this + 240;
      if ( *((_BYTE *)this + 240) )
      {
        *v13 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F4F48, (unsigned int)v11);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v17[0]) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x3A4,
                        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                        v12);
    WindowsDeleteString(string);
    return LODWORD(v17[0]);
  }
  v14 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)v17,
                     (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                     v11);
  v18 = StringRawBuffer;
  v19 = string;
  string = 0LL;
  v20 = 0;
  v16 = 1;
  v21 = v14;
  std::function_void___cdecl_void__::operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_(
    (__int64)this + 248,
    (__int64 *)&v18);
  WindowsDeleteString(v19);
  if ( !*v13 )
    std::_Func_class<void,>::operator()((__int64)this + 248);
  WindowsDeleteString(string);
  return 0LL;
}
