/*
 * XREFs of ?get_Id@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::get_Id(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        HSTRING *a2,
        HSTRING *a3)
{
  SystemSettings::DataModel *v3; // rcx
  int String; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (SystemSettings::Personalization::LockScreenWidgetCustomizeButton *)((char *)this + 216);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
  {
    v3 = *(SystemSettings::DataModel **)v3;
  }
  String = SystemSettings::DataModel::WindowsCreateString(v3, (unsigned __int16 *)a2, a3);
  v5 = String;
  if ( String >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1990LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)(unsigned int)String);
  return v5;
}
