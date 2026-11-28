/*
 * XREFs of IppSetAllMulticastForwardingParameters @ 0x1C019B348
 * Callers:
 *     Ipv4SetAllMulticastForwardingParameters @ 0x1C01B0790 (Ipv4SetAllMulticastForwardingParameters.c)
 *     Ipv6SetAllMulticastForwardingParameters @ 0x1C01B6C10 (Ipv6SetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppCommitSetAllMfeParameters @ 0x1C0199C5C (IppCommitSetAllMfeParameters.c)
 *     IppValidateMfeKey @ 0x1C019B530 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C019B5B0 (IppValidateSetAllMfeParameters.c)
 */

__int64 __fastcall IppSetAllMulticastForwardingParameters(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int *a8)
{
  int v12; // r9d
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-28h]
  KIRQL v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+38h] [rbp-10h]

  if ( a2 > 1 || !(unsigned __int8)IppValidateMfeKey(a3, a4, a5, a6, a7) || a2 )
    return 3221225485LL;
  result = IppValidateSetAllMfeParameters(a1, a3, a4, v12, v14);
  if ( (int)result >= 0 )
    return IppCommitSetAllMfeParameters(a1, a3, a4, a5, a6, v15, a8, v16);
  return result;
}
