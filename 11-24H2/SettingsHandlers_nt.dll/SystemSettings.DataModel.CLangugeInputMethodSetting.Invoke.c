/*
 * XREFs of ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::Invoke(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        HWND a2)
{
  char v2; // dl
  __int64 result; // rax

  v2 = *((_BYTE *)this + 1665);
  result = 0LL;
  if ( *((_BYTE *)this + 248) )
  {
    if ( !v2 )
    {
      return CInputMethodsData::AddInputMethod(
               this,
               (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
    }
  }
  else if ( v2 )
  {
    return CInputMethodsData::RemoveInputMehtod(
             this,
             (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
  }
  return result;
}
