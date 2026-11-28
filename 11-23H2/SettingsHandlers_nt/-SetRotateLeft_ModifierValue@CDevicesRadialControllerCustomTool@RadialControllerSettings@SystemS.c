/*
 * XREFs of ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801EB03C
 * Callers:
 *     ?Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801EA2A0 (-Invoke@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHWN.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801EAB10 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SettingsToolCustomizeModifier@AEAY04$$CBG@InputDialTelemetry@InputDial@@SAXAEAY04$$CBG@Z @ 0x1801E7860 (--$SettingsToolCustomizeModifier@AEAY04$$CBG@InputDialTelemetry@InputDial@@SAXAEAY04$$CBG@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801FA308 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801FA378 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801FB7A4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801FE86C (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801FEA3C (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSett_ea_1801FEA3C.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801FEFFC (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v5; // ebx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v6; // rsi
  const unsigned __int16 *StringRawBuffer; // rax
  int TriggersById; // ebx
  __int64 v9; // rdx
  __int64 CustomActionItem_FromModifierKeyList; // rax
  __int64 v12; // xmm1_8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v13; // rax
  _OWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Windows::Data::Input::RadialControllerActionTriggers *v18; // [rsp+70h] [rbp+8h] BYREF

  InputDial::InputDialTelemetry::SettingsToolCustomizeModifier<unsigned short const (&)[5]>((__int64)this);
  v18 = 0LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v5 = *((_DWORD *)this + 68);
  v6 = Instance;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
  TriggersById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                   v6,
                   StringRawBuffer,
                   v5,
                   &v18);
  if ( TriggersById < 0 )
  {
    v9 = 200LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)TriggersById);
    return (unsigned int)TriggersById;
  }
  CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                           v14,
                                           a2);
  v12 = *(_QWORD *)(CustomActionItem_FromModifierKeyList + 16);
  v15 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
  v16 = v12;
  v14[0] = *(_OWORD *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                        v14,
                        v18);
  TriggersById = SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(v14, &v15, v18);
  if ( TriggersById < 0 )
  {
    v9 = 205LL;
    goto LABEL_3;
  }
  v13 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v13);
  return 0LL;
}
