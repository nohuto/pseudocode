/*
 * XREFs of ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x1801250DC
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData___lockframework::ILockScreenSettingsTileData____IInspectable___::_)(lockframework::ILockScreenSettingsTileData___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData___IInspectable____Microsoft::WRL::FtmBase___lambda_1a55196a1ba512a5c717280844fcb83e___1_lockframework::ILockScreenSettingsTileData___IInspectable___::Invoke @ 0x180124FE0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180124FE0.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 v1; // rsi
  _QWORD *v2; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD *); // rdi
  int v5; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 34);
  v2 = (_QWORD *)((char *)this + 240);
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v1 + 56LL);
  WindowsDeleteString(*((HSTRING *)this + 30));
  *v2 = 0LL;
  v5 = v4(v1, v2);
  v7 = v5;
  if ( v5 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D1A20, v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
}
