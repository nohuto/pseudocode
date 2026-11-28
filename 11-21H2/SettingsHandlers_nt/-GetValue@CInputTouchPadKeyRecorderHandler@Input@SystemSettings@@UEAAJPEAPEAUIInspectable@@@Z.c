/*
 * XREFs of ?GetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180171130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x1801E4ADC (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::GetValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        struct IInspectable **a2)
{
  unsigned int v3; // esi
  int PVStatics; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  SHRegGetDWORDWithDefault(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
    *(const unsigned __int16 **)(*((_QWORD *)this + 11) + 32LL),
    0,
    &v7);
  v3 = v7;
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v3,
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x52,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
    (const char *)(unsigned int)PVStatics);
  return (unsigned int)PVStatics;
}
