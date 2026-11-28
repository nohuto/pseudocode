/*
 * XREFs of ?UpdateCachedEnableStateAndNotify@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180071A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@Z @ 0x18006F9B0 (--$_Notify@V_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_@@@-$CSingletonHelper@W4KeyboardNotificatio.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateCachedEnableStateAndNotify(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2)
{
  unsigned int *v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)this + 56) = 24;
  SystemParametersInfoW(0x32u, 0x18u, (char *)this + 224, 0);
  if ( *((_BYTE *)this + 200) != a2 )
  {
    v5 = 0;
    v4 = (unsigned int *)&v5;
    *((_BYTE *)this + 200) = a2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Notify<_lambda_dcc04f80ec8a2bca8fae7d686a4f6f4f_>(
      (__int64)this + 32,
      &v4);
  }
}
