/*
 * XREFs of ?ShouldApplyShellWindowingBehaviorToSysCommand@@YAHPEAUtagWND@@H@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@K@Z
 */

__int64 __fastcall ShouldApplyShellWindowingBehaviorToSysCommand(struct tagWND *a1, int a2)
{
  unsigned int v2; // ebx
  ShellWindowManagement *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = 0;
  if ( ((a2 - 61440) & 0xFFFFFFEF) == 0
    && ShellWindowManagement::WindowSubjectToBehavior((ShellWindowManagement **)a1, (const struct tagWND *)0xC) )
  {
    v5 = (ShellWindowManagement *)*((_QWORD *)a1 + 3);
    if ( v5 )
    {
      v6 = *((_QWORD *)v5 + 41);
      if ( v6 )
      {
        if ( !IsThreadHungTimeCheck(*(const struct tagTHREADINFO **)(v6 + 16), gdwHungAppTimeout)
          && (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1) )
        {
          v7 = 4LL;
          if ( a2 != 61456 )
          {
            v7 = 8LL;
          }
          return ShellWindowManagement::BehaviorEnabled(v5, (const struct tagDESKTOP *)v7);
        }
      }
    }
  }
  return v2;
}
