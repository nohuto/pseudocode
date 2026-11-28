/*
 * XREFs of ?get_MigrationReason@WindowMigrationEventArgsImpl@@UEAAJPEAI@Z @ 0x1800A0DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowMigrationEventArgsImpl::get_MigrationReason(
        WindowMigrationEventArgsImpl *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 20);
  return 0LL;
}
