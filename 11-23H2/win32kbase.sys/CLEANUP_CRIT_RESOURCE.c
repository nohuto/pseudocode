/*
 * XREFs of ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_ERESOURCE@@@Z
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     InitCreateUserCrit
 * Callees:
 *     <none>
 */

void __fastcall CLEANUP_CRIT_RESOURCE(struct _ERESOURCE **a1)
{
  ExDeleteResourceLite(*a1);
  ExFreePoolWithTag(*a1, 0);
  *a1 = 0LL;
}
