/*
 * XREFs of sub_18008A9B0 @ 0x18008A9B0
 * Callers:
 *     sub_1800D5C54 @ 0x1800D5C54 (sub_1800D5C54.c)
 *     sub_1800D81FC @ 0x1800D81FC (sub_1800D81FC.c)
 *     sub_1800D8488 @ 0x1800D8488 (sub_1800D8488.c)
 *     sub_1800D8628 @ 0x1800D8628 (sub_1800D8628.c)
 *     sub_1800E3BDC @ 0x1800E3BDC (sub_1800E3BDC.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A9B0(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))a1)(a1);
    result = (unsigned int)_InterlockedExchangeAdd(a1 + 3, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  return result;
}
