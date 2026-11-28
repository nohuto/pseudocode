/*
 * XREFs of ?GetClassInfoW@AppCrashUI@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18009FD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall AppCrashUI::GetClassInfoW(AppCrashUI *this)
{
  return AppCrashUI::s_pClassInfo;
}
