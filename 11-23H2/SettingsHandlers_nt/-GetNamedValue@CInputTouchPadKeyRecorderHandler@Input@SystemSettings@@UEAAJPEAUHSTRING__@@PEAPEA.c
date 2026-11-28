/*
 * XREFs of ?GetNamedValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A0F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::GetNamedValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v3; // rdi
  unsigned int v5; // r8d
  int String; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_QWORD *)this + 11);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308CB8, (const unsigned __int16 *)a3) )
    return 0LL;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(*(const WCHAR **)(v3 + 40), a3, v5);
  v7 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
    (const char *)(unsigned int)String);
  return v7;
}
