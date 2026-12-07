/*
 * XREFs of MiDriverPageIsDangling
 * Callers:
 *     MiDeleteSystemPagableVm
 *     MiDeleteValidSystemPage
 *     MiWalkEntireImage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiDriverPageIsDangling(__int64 a1)
{
  __int64 result; // rax

  result = qword_140C659F0;
  if ( *(__int64 *)(a1 + 40) < 0 )
  {
    --*(_QWORD *)(qword_140C659F0 + 200);
  }
  --*(_QWORD *)(result + 208);
  return result;
}
