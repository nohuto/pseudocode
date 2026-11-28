/*
 * XREFs of ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800EAF0C
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E2C70 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x1800EB47C (-Notify@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEA.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800EB90C (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18022E638 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CInputMethodsData::AddInputMethod(CInputMethodsData *this, struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  struct EXTENDED_INPUTMETHODDATATYPE *v9; // [rsp+30h] [rbp-18h]

  v3 = CInputMethodsData::_EnsureInstalledInputMethodsData(this);
  if ( v3 >= 0 )
  {
    v3 = CSelectedInputMethodsData::AddInput(xmmword_180387200, (const unsigned __int16 *)a2 + 444);
    if ( v3 >= 0 )
    {
      *((_BYTE *)a2 + 1409) = 1;
      v8 = qword_180387210;
      v7 = 3;
      v9 = a2;
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        v4,
        L"SystemSettings_Language_InstalledInputMethods",
        &v7);
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        v5,
        L"SystemSettings_Language_InputMethodsOther",
        &v7);
    }
  }
  return (unsigned int)v3;
}
