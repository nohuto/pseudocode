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
  __int64 v4; // rcx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( *((_BYTE *)a2 + 1409)
    && (*((_DWORD *)a2 + 350) != 1 || *((_BYTE *)a2 + 1405))
    && (int)CInputMethodsData::_EnsureInstalledInputMethodsData(this) >= 0 )
  {
    v6[1] = qword_1803F9B90;
    v6[0] = 5LL;
    v6[2] = a2;
    SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
      v4,
      (__int64)L"SystemSettings_Language_InstalledInputMethods",
      (__int64)v6);
    return BYTE4(v6[0]);
  }
  return v2;
}
