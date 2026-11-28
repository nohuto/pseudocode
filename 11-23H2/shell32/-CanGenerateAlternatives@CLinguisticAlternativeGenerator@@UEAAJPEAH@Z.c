/*
 * XREFs of ?CanGenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z @ 0x1804FB4F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::CanGenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        int *a2)
{
  BOOL v2; // ebx

  v2 = 0;
  if ( *((_BYTE *)this + 100) )
    v2 = (*(__int64 (__fastcall **)(CLinguisticAlternativeGenerator *))(*(_QWORD *)this + 96LL))(this) != 0;
  *a2 = v2;
  return 0LL;
}
