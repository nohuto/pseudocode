/*
 * XREFs of ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z
 */

__int64 __fastcall CInputMethodsData::AddInputMethod(CInputMethodsData *this, struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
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
        (__int64)L"SystemSettings_Language_InstalledInputMethods",
        (__int64)&v7);
      SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Notify(
        v5,
        (__int64)L"SystemSettings_Language_InputMethodsOther",
        (__int64)&v7);
    }
  }
  return (unsigned int)v3;
}
