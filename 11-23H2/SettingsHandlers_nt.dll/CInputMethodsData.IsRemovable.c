/*
 * XREFs of ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z
 * Callers:
 *     ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 * Callees:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z
 */

char __fastcall CInputMethodsData::IsRemovable(CInputMethodsData *this, const struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  char v2; // bl
  RTL_SRWLOCK *v4; // rcx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+24h] [rbp-24h]
  __int64 v8; // [rsp+28h] [rbp-20h]
  const struct EXTENDED_INPUTMETHODDATATYPE *v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( *((_BYTE *)a2 + 1409)
    && (*((_DWORD *)a2 + 350) != 1 || *((_BYTE *)a2 + 1405))
    && (int)CInputMethodsData::_EnsureInstalledInputMethodsData(this) >= 0 )
  {
    v8 = qword_180387210;
    v6 = 5;
    v9 = a2;
    SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
      v4,
      (__int64)L"SystemSettings_Language_InstalledInputMethods",
      (__int64)&v6);
    return v7;
  }
  return v2;
}
