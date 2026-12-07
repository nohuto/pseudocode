/*
 * XREFs of ?Unregister@CInputDialExperienceManager@@UEAAJ_KIUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInputDialExperienceManager::Unregister(
        InputDialMenuStateModel **this,
        HWND a2,
        int a3,
        struct EventRegistrationToken a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = InputDialMenuStateModel::RemoveCustomMenuSection(this[48], a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    389LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
