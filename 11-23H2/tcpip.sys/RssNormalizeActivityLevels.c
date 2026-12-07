/*
 * XREFs of RssNormalizeActivityLevels
 * Callers:
 *     RssRunLoadDistribution
 * Callees:
 *     <none>
 */

ULONG64 __fastcall RssNormalizeActivityLevels(__int64 a1, _QWORD *a2, ULONG64 *a3)
{
  ULONG64 result; // rax
  bool v6; // zf
  signed __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx

  result = SharedUserData.TickCountQuad;
  v7 = SharedUserData.TickCountQuad - *(_QWORD *)(a1 + 16);
  v6 = SharedUserData.TickCountQuad == *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = SharedUserData.TickCountQuad;
  if ( !v6 )
  {
    v8 = 128LL;
    v9 = (unsigned int)(qword_1C0223748 / v7);
    do
    {
      *a2++ *= v9;
      --v8;
    }
    while ( v8 );
    result = *a3 * v9;
    *a3 = result;
    *(_QWORD *)(a1 + 8) *= v9;
  }
  return result;
}
