/*
 * XREFs of IsoSessionGetAgentOwnerInfo @ 0x180196D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsoSessionGetAgentOwnerInfo(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return 2147942527LL;
}
