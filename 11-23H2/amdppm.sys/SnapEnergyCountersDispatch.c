/*
 * XREFs of SnapEnergyCountersDispatch
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall SnapEnergyCountersDispatch(unsigned int a1))(void)
{
  __int64 (*result)(void); // rax
  __int64 v2; // r10

  result = (__int64 (*)(void))DevExts;
  v2 = *(_QWORD *)(DevExts + 8LL * a1);
  if ( v2 )
  {
    result = (__int64 (*)(void))qword_1C0012C90[32 * (unsigned __int64)*(unsigned __int8 *)(v2 + 376)];
    if ( result )
    {
      return (__int64 (*)(void))result();
    }
  }
  return result;
}
