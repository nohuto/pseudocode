/*
 * XREFs of ?GetChangeCount@CPinnedList@@UEAAJPEAK@Z
 * Callers:
 *     ?GetChangeCount@CPinnedList@@W7EAAJPEAK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPinnedList::GetChangeCount(CPinnedList *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 2) + 152LL))((char *)this - 16, a2);
}
