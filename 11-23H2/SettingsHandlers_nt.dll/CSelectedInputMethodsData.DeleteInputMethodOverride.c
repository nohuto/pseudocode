/*
 * XREFs of ?DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ
 * Callers:
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 CSelectedInputMethodsData::DeleteInputMethodOverride(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = SetInputMethodOverride(0LL);
  v1 = v0;
  if ( v0 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    179LL,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}
