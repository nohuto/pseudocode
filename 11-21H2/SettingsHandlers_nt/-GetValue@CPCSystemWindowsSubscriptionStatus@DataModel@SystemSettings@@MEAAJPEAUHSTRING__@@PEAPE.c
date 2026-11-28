/*
 * XREFs of ?GetValue@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008C450
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008B550 (-GetValue@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValue(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  HSTRING v6; // rbx
  int PVStatics; // edi
  int v8; // ecx
  int Value; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  const WCHAR *v15; // rax
  unsigned int v16; // r8d
  DWORD pdwValue; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  string = 0LL;
  if ( !a3 )
  {
    PVStatics = -2147024809;
LABEL_3:
    v8 = PVStatics;
LABEL_25:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_26;
  }
  pdwValue = 0;
  Value = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", &pdwValue);
  PVStatics = Value;
  if ( Value < 0 )
    goto LABEL_24;
  if ( !pdwValue || !**((_DWORD **)this + 31) )
    goto LABEL_26;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsExpiredSubscription", -1, 0) != 2 )
  {
    v12 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"HyperlinkText", -1, 0) == 2 )
    {
      WindowsDeleteString(0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                             &string,
                             v13);
      PVStatics = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
        v6 = string;
        goto LABEL_26;
      }
      v6 = string;
      v15 = WindowsGetStringRawBuffer(string, 0LL);
      Value = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3, v16);
    }
    else
    {
      Value = SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
                (__int64)this,
                a2,
                a3);
    }
    PVStatics = Value;
    if ( Value >= 0 )
      goto LABEL_26;
LABEL_24:
    v8 = Value;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2 )
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v11) = 1,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v11,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        0LL,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
  }
  if ( PVStatics < 0 )
    goto LABEL_3;
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)PVStatics);
  WindowsDeleteString(v6);
  return (unsigned int)PVStatics;
}
