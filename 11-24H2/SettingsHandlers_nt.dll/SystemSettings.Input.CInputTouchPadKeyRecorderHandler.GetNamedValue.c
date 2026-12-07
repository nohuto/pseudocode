/*
 * XREFs of ?GetNamedValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::GetNamedValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v3; // rdi
  int String; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 11);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180380878, (const unsigned __int16 *)a3) )
  {
    return 0LL;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*(const unsigned __int16 **)(v3 + 40), a3);
  v6 = String;
  if ( String >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    67LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
    (const char *)(unsigned int)String);
  return v6;
}
