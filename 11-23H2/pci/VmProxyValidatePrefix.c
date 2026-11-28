/*
 * XREFs of VmProxyValidatePrefix @ 0x1C007E658
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C007DD3C (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C007DF50 (VmProxyClearPath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VmProxyValidatePrefix(__int64 a1, unsigned int a2)
{
  if ( (a2 & 1) != 0 || a2 >> 1 > 6 || !a2 || *(_WORD *)(a1 + 2LL * ((a2 >> 1) - 1)) )
    return 3221225485LL;
  else
    return 0LL;
}
