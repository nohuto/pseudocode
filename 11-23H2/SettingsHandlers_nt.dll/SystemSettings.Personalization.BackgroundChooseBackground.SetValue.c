/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsStickerEditorAppEnabled@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_
 *     std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_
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
  const char *v11; // r9
  _BYTE *v12; // rdi
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  char v14; // [rsp+38h] [rbp-40h]
  _QWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-28h] BYREF
  char v17; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HSTRING v19; // [rsp+88h] [rbp+10h] BYREF
  SystemSettings::Personalization::BackgroundChooseBackground *v20; // [rsp+90h] [rbp+18h] BYREF

  v19 = a2;
  string = 0LL;
  v14 = 0;
  ResourceStringById = Microsoft::WRL::Wrappers::HString::Set(&string, &v19);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 391LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  WindowsDeleteString(string);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((WCHAR *)off_180374400, &string, v7);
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
      v12 = (char *)this + 241;
      *((_BYTE *)this + 241) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802F4F48);
      v20 = this;
      std::function_void___cdecl_void__::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_(
        (__int64)this + 312,
        (__int64 *)&v20);
    }
    else
    {
      v12 = (char *)this + 241;
      if ( *((_BYTE *)this + 241) )
      {
        *v12 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802F4F48);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1A1,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                     v11);
    WindowsDeleteString(string);
    return (unsigned int)v20;
  }
  v20 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
  v15[0] = this;
  v15[1] = StringRawBuffer;
  v16[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v16);
  v16[1] = (__int64)string;
  string = 0LL;
  v17 = 0;
  v14 = 1;
  std::function_void___cdecl_void__::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_(
    (__int64)this + 248,
    (__int64)v15);
  lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_((__int64)v15);
  if ( !*v12 )
  {
    std::_Func_class<void,>::operator()((__int64)this + 248);
  }
  (*(void (__fastcall **)(SystemSettings::Personalization::BackgroundChooseBackground *))(*(_QWORD *)this + 16LL))(this);
  WindowsDeleteString(string);
  return 0LL;
}
