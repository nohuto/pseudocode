/*
 * XREFs of ?RunMigrationTasksAsyncHelper@CLauncherTipContextMenu@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?RunMigrationTasks@CLauncherTipContextMenu@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CLauncherTipContextMenu::RunMigrationTasksAsyncHelper$_InitCoro$2
 */

_BYTE *__fastcall CLauncherTipContextMenu::RunMigrationTasksAsyncHelper(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = operator new(42LL);
  v6 = 0;
  CLauncherTipContextMenu::RunMigrationTasksAsyncHelper__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
