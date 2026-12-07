/*
 * XREFs of ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AppCrashUI::SetClassAndForegroundColor(
        AppCrashUI *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = DirectUI::Element::SetClass((__int64)a2, (__int64)a3);
  if ( v6 < 0 )
  {
    v7 = 123LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = DirectUI::Element::SetForegroundColor((__int64)a2, a4);
  if ( v6 < 0 )
  {
    v7 = 124LL;
    goto LABEL_3;
  }
  return 0LL;
}
