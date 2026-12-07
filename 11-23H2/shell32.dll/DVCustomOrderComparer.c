/*
 * XREFs of ?DVCustomOrderComparer@@YAHPEBUtagITEMKEY@@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DVCustomOrderComparer(void *p1, void *p2, LPARAM lParam)
{
  __int64 (__fastcall *v5)(LPARAM, void *, _QWORD); // rdi
  int v6; // ebx

  v5 = *(__int64 (__fastcall **)(LPARAM, void *, _QWORD))(*(_QWORD *)lParam + 192LL);
  v6 = v5(lParam, p2, 0LL);
  return (unsigned int)v5(lParam, p1, 0LL) - v6;
}
