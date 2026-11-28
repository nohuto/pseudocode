/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180060970 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_ @ 0x180102850 (std--function_void___cdecl(void)_--operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_ @ 0x1801029CC (std--function_void___cdecl(void)_--operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_.c)
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_ @ 0x180105BE0 (_lambda_8ab5dffe7a8360ea47c05a6ba7727371_--__lambda_8ab5dffe7a8360ea47c05a6ba7727371_.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x180107844 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x18010CA44 (-IsStickerEditorAppEnabled@@YA_NXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010F46C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        HSTRING a2)
{
  int ResourceStringById; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  const WCHAR *StringRawBuffer; // rsi
  HSTRING *v7; // r8
  const WCHAR *v9; // rax
  int v10; // eax
  unsigned int v11; // r8d
  const char *v12; // r9
  _BYTE *v13; // rdi
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  char v15; // [rsp+38h] [rbp-40h]
  _QWORD v16[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-28h] BYREF
  char v18; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HSTRING v20; // [rsp+88h] [rbp+10h] BYREF
  SystemSettings::Personalization::BackgroundChooseBackground *v21; // [rsp+90h] [rbp+18h] BYREF

  v20 = a2;
  string = 0LL;
  v15 = 0;
  ResourceStringById = Microsoft::WRL::Wrappers::HString::Set(&string, &v20);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 391LL;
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
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)off_180374400, &string, v7);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 394LL;
    goto LABEL_5;
  }
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  v10 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1);
  try
  {
    if ( v10 != 2 && IsStickerEditorAppEnabled() && AreStickersOnCurrentWallpaper() )
    {
      v13 = (char *)this + 241;
      *((_BYTE *)this + 241) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F4F48, v11);
      v21 = this;
      std::function_void___cdecl_void__::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_(
        (__int64)this + 312,
        (__int64 *)&v21);
    }
    else
    {
      v13 = (char *)this + 241;
      if ( *((_BYTE *)this + 241) )
      {
        *v13 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F4F48, v11);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v21) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1A1,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                     v12);
    WindowsDeleteString(string);
    return (unsigned int)v21;
  }
  v21 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
  v16[0] = this;
  v16[1] = StringRawBuffer;
  v17[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v17);
  v17[1] = (__int64)string;
  string = 0LL;
  v18 = 0;
  v15 = 1;
  std::function_void___cdecl_void__::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_((__int64)this + 248);
  lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_((__int64)v16);
  if ( !*v13 )
    std::_Func_class<void,>::operator()((__int64)this + 248);
  (*(void (__fastcall **)(SystemSettings::Personalization::BackgroundChooseBackground *))(*(_QWORD *)this + 16LL))(this);
  WindowsDeleteString(string);
  return 0LL;
}
