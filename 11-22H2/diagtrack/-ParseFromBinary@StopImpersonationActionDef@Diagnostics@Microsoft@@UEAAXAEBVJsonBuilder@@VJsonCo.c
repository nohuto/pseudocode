/*
 * XREFs of ?ParseFromBinary@StopImpersonationActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801196E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180025980 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopImpersonationActionDef::ParseFromBinary(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3)
{
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a3;
  return Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, &v4);
}
