/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x1802491C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator() @ 0x1802471E0 (_lambda_662f72a8fb4d501041e47ff8f0d5d046_--operator().c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180248A88 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2,
        __int64 a3,
        const wchar_t *a4)
{
  __int64 v5; // rcx
  const wchar_t *v6; // r9
  int v7; // ebx
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF
  char v12; // [rsp+44h] [rbp+1Ch]

  lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator()(a1, (__int64)&v11, HKEY_LOCAL_MACHINE, a4);
  v7 = 0;
  if ( v12 )
  {
    v9 = v11;
  }
  else
  {
    v8 = lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator()(v5, (__int64)&v11, HKEY_CURRENT_USER, v6);
    v9 = *(_DWORD *)v8;
    if ( !*(_BYTE *)(v8 + 4) )
      goto LABEL_7;
  }
  if ( v9 >= 4 )
    v7 = 1;
LABEL_7:
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v7);
  return 1;
}
