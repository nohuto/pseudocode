/*
 * XREFs of ?GetValue@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800EE0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800ED650 (-GetValue@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValue(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v3; // rbx
  unsigned int v7; // edi
  int v8; // ecx
  int Boolean; // eax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  unsigned int v15; // r8d
  DWORD pdwValue; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  pdwValue = 0;
  string = 0LL;
  if ( !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_15:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_16;
  }
  Boolean = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", &pdwValue);
  v7 = Boolean;
  if ( Boolean < 0 )
  {
LABEL_14:
    v8 = Boolean;
    goto LABEL_15;
  }
  if ( pdwValue && **((_DWORD **)this + 31) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035BEA0, v10) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                  *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2,
                  a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9A8, v11) )
    {
      WindowsDeleteString(0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                             &string,
                             v12);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
        v3 = string;
        goto LABEL_16;
      }
      v3 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v15);
    }
    else
    {
      Boolean = SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
                  (__int64 *)this,
                  a2,
                  (unsigned __int16 *)a3);
    }
    v7 = Boolean;
    if ( Boolean < 0 )
      goto LABEL_14;
  }
LABEL_16:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  WindowsDeleteString(v3);
  return v7;
}
