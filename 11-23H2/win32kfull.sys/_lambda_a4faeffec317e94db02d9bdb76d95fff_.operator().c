/*
 * XREFs of _lambda_a4faeffec317e94db02d9bdb76d95fff_::operator()
 * Callers:
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@H@Z
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 *     _GetTopLevelWindow
 */

char __fastcall lambda_a4faeffec317e94db02d9bdb76d95fff_::operator()(__int64 a1, __int64 a2, int a3, char a4)
{
  char v4; // di
  __int64 TopLevelWindow; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  ShellWindowManagement *v13; // rcx
  bool v14; // al
  char v15; // r9

  v4 = 0;
  if ( a4 || *(char *)(*(_QWORD *)(a2 + 40) + 20LL) >= 0 )
  {
    TopLevelWindow = GetTopLevelWindow(a2);
    if ( TopLevelWindow )
    {
      v8 = a3 - 9;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            v11 = v10 - 1;
            if ( v11 )
            {
              if ( v11 != 3 )
              {
                return v4;
              }
            }
          }
        }
        if ( ShellWindowManagement::BehaviorEnabled(
               *(ShellWindowManagement **)(TopLevelWindow + 24),
               (const struct tagDESKTOP *)0x40) )
        {
          v14 = ShellWindowManagement::BehaviorEnabled(v13, (const struct tagDESKTOP *)8);
          v15 = 1;
          if ( !v14 )
          {
            return v15;
          }
        }
      }
      else if ( (*(_BYTE *)(*(_QWORD *)(TopLevelWindow + 40) + 30LL) & 1) != 0
             && ShellWindowManagement::BehaviorEnabled(
                  *(ShellWindowManagement **)(TopLevelWindow + 24),
                  (const struct tagDESKTOP *)0x80) )
      {
        return v15;
      }
      return a4;
    }
  }
  return 0;
}
