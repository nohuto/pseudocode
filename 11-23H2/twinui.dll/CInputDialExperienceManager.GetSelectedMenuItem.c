/*
 * XREFs of ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActiveItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInputDialExperienceManager::GetSelectedMenuItem(
        InputDialMenuStateModel **this,
        HWND a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int ActiveItem; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ActiveItem = InputDialMenuStateModel::GetActiveItem(this[48], a2, a3, a4);
  v5 = ActiveItem;
  if ( ActiveItem >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    595LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)ActiveItem);
  return v5;
}
