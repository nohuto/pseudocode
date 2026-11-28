/*
 * XREFs of ?put_ShellContext@WindowMigrationEventArgsImpl@@UEAAJI@Z @ 0x1800A0EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowMigrationEventArgsImpl::put_ShellContext(WindowMigrationEventArgsImpl *this, int a2)
{
  *((_DWORD *)this + 26) = a2;
  return 0LL;
}
