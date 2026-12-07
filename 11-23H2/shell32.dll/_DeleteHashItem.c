/*
 * XREFs of _DeleteHashItem
 * Callers:
 *     EnumHashItems
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HLOCAL __fastcall DeleteHashItem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *(_QWORD *)a4 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))a4)(a1, a2, a3, *(_QWORD *)(a4 + 8));
  }
  return LocalFree((HLOCAL)(a2 - *(unsigned int *)(*(_QWORD *)a1 + 8LL) - 12));
}
