/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BFAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800C00C4 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800C01E4 (SystemSettings--DataModel--__SetValue.c)
 *     ??$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7ec4157358eae680d0d639cfd1c975de_@@@Z @ 0x1800C1190 (--$_Notify@V_lambda_7ec4157358eae680d0d639cfd1c975de_@@@-$CSingletonHelper@W4KeyboardSpecificOpt.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        char a2)
{
  bool IsTsf3Setting; // al
  const WCHAR *v5; // rcx
  const WCHAR *v6; // r8
  int v7; // eax
  unsigned int v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int *v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 241) != a2 )
  {
    IsTsf3Setting = SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this);
    v5 = L"Software\\Microsoft\\TabletTip\\1.7";
    v6 = L"Software\\Microsoft\\Input\\Settings";
    if ( !IsTsf3Setting )
      v6 = L"Software\\Microsoft\\TabletTip\\1.7";
    LOBYTE(v5) = a2;
    v7 = SystemSettings::DataModel::__SetValue(v5, *(_QWORD *)(*((_QWORD *)this + 11) + 32LL), v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    *((_BYTE *)this + 241) = a2;
  }
  v12 = 0;
  v11 = &v12;
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::_Notify<_lambda_7ec4157358eae680d0d639cfd1c975de_>(
    this,
    &v11);
  return 0LL;
}
