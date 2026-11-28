/*
 * XREFs of PciDevice_QueryResources @ 0x1C00500F0
 * Callers:
 *     <none>
 * Callees:
 *     PciBuildCurrentResourceList @ 0x1C0050140 (PciBuildCurrentResourceList.c)
 */

__int64 __fastcall PciDevice_QueryResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  result = PciBuildCurrentResourceList(a3, &v5);
  if ( (int)result >= 0 )
  {
    if ( v5 )
      *(_QWORD *)(a1 + 56) = v5;
    else
      return 3221225659LL;
  }
  return result;
}
