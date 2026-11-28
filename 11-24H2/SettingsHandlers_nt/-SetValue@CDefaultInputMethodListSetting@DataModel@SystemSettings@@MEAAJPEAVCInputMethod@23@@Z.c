/*
 * XREFs of ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x180113250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x180115680 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ @ 0x180283570 (-DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1802838E4 (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180284C00 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 */

int __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::SetValue(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SystemSettings::DataModel::CInputMethod *a2)
{
  int IsInputMethodOverrideSet; // eax
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_WORD *)a2 )
    return CKeyboardLogicSingleton::SetKeyboardOverride(this, (const unsigned __int16 *)a2 + 256);
  v7 = 0;
  IsInputMethodOverrideSet = CSelectedInputMethodsData::IsInputMethodOverrideSet(&v7);
  v4 = IsInputMethodOverrideSet;
  if ( IsInputMethodOverrideSet >= 0 )
  {
    if ( v7 )
    {
      IsInputMethodOverrideSet = SetDefaultInputMethodAccordingToUserList();
      v4 = IsInputMethodOverrideSet;
      if ( IsInputMethodOverrideSet < 0 )
      {
        v5 = 337LL;
        goto LABEL_5;
      }
      IsInputMethodOverrideSet = CSelectedInputMethodsData::DeleteInputMethodOverride();
      v4 = IsInputMethodOverrideSet;
      if ( IsInputMethodOverrideSet < 0 )
      {
        v5 = 338LL;
        goto LABEL_5;
      }
    }
    return 0;
  }
  v5 = 333LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
    (const char *)(unsigned int)IsInputMethodOverrideSet);
  return v4;
}
