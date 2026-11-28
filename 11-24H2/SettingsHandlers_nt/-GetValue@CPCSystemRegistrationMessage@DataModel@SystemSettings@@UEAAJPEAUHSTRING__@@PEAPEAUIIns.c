/*
 * XREFs of ?GetValue@CPCSystemRegistrationMessage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EE010
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C740 (-GetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_18006C740.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemRegistrationMessage::GetValue(
        SystemSettings::DataModel::CPCSystemRegistrationMessage *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // edi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v11; // r8d
  int Value; // eax
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  string = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9A8, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                           &string,
                           v7);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      v5 = string;
      goto LABEL_8;
    }
    v5 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    Value = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v11);
  }
  else
  {
    Value = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
              (__int64 *)this,
              a2,
              (const unsigned __int16 *)a3);
  }
  v9 = Value;
  if ( Value < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  WindowsDeleteString(v5);
  return v9;
}
