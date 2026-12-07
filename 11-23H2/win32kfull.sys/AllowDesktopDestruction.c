/*
 * XREFs of ?AllowDesktopDestruction@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AllowDesktopDestruction(void *a1)
{
  ObCloseHandle(a1, 0);
}
