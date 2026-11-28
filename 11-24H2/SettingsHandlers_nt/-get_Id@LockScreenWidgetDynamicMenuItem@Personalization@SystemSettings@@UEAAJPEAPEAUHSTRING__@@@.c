/*
 * XREFs of ?get_Id@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B62D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800F1230 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::get_Id(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        HSTRING *a2,
        HSTRING *a3)
{
  SystemSettings::DataModel *v3; // rcx
  int String; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *)((char *)this + 216);
  if ( *((_QWORD *)v3 + 3) > 7uLL )
    v3 = *(SystemSettings::DataModel **)v3;
  String = SystemSettings::DataModel::WindowsCreateString(v3, (unsigned __int16 *)a2, a3);
  v5 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x102C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)(unsigned int)String);
  return v5;
}
