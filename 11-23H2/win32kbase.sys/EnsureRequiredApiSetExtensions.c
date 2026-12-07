/*
 * XREFs of ?EnsureRequiredApiSetExtensions@@YAXXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsCleanupW32ThreadLocksSupported
 */

void EnsureRequiredApiSetExtensions(void)
{
  if ( !qword_1C028D448 || (int)qword_1C028D448() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"PushW32ThreadLock", 0LL, 0LL);
  }
  if ( !qword_1C028D458 || (int)qword_1C028D458() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"PopW32ThreadLock", 0LL, 0LL);
  }
  if ( !qword_1C028D540 || (int)qword_1C028D540() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"PopAndFreeW32ThreadLock", 0LL, 0LL);
  }
  if ( !qword_1C028D550 || (int)qword_1C028D550() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"PopAndFreeAlwaysW32ThreadLock", 0LL, 0LL);
  }
  if ( (int)IsCleanupW32ThreadLocksSupported() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"CleanupW32ThreadLocks", 0LL, 0LL);
  }
  if ( !qword_1C028D680 || (int)qword_1C028D680() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"xxxUnlockMenuState", 0LL, 0LL);
  }
  if ( !qword_1C028D488 || (int)qword_1C028D488() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"HasHidTable", 0LL, 0LL);
  }
  if ( !qword_1C028D560 || (int)qword_1C028D560() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"LockQCursor", 0LL, 0LL);
  }
}
