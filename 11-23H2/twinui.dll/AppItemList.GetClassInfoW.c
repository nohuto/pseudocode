/*
 * XREFs of ?GetClassInfoW@AppItemList@@UEAAPEAUIClassInfo@DirectUI@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall AppItemList::GetClassInfoW(AppItemList *this)
{
  return AppItemList::s_pClassInfo;
}
