/*
 * XREFs of KiAbThreadRemoveBoosts
 * Callers:
 *     <none>
 * Callees:
 *     KiAbThreadRemoveBoostsSlow
 */

void __fastcall KiAbThreadRemoveBoosts(ULONG_PTR a1, __int64 a2, int a3)
{
  if ( a3 )
  {
    KiAbThreadRemoveBoostsSlow((struct _KTHREAD *)a1, a2, a3);
  }
}
