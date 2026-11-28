/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801142D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801148B8 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1801149D8 (SystemSettings--DataModel--__SetValue.c)
 *     ?Notify@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXAEBW4KeyboardSpecificOptionsNotification@@@Z @ 0x180115AD4 (-Notify@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEA.c)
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
  int v11; // [rsp+38h] [rbp+10h] BYREF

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
        (void *)0xDA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    *((_BYTE *)this + 241) = a2;
  }
  v11 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Notify(this, &v11);
  return 0LL;
}
