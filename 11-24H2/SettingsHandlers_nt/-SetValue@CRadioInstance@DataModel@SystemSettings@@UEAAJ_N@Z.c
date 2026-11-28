/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180209EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180207F44 (--0-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x18020842C (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x180209FA8 (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z @ 0x180209FF0 (-StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18020A158 (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18020A238 (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 a2)
{
  unsigned int v2; // esi
  const unsigned __int16 *StringRawBuffer; // rbx
  __int64 v5; // rbx
  _QWORD v7[42]; // [rsp+30h] [rbp-178h] BYREF

  v2 = a2;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v7);
  v7[0] = &RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
    (RadioSettingsTelemetry::RadioEnabledActivity *)v7,
    v2,
    *((_DWORD *)this + 54),
    StringRawBuffer,
    0);
  SystemSettings::DataModel::DelayedProgressDisplayer::Start((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  v5 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), v2);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7, v5);
  if ( (int)v5 < 0 )
    SystemSettings::DataModel::DelayedProgressDisplayer::Stop((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity((RadioSettingsTelemetry::RadioEnabledActivity *)v7);
  return (unsigned int)v5;
}
