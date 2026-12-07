/*
 * XREFs of IppSetAllMulticastForwardingParameters
 * Callers:
 *     Ipv4SetAllMulticastForwardingParameters
 *     Ipv6SetAllMulticastForwardingParameters
 * Callees:
 *     IppCommitSetAllMfeParameters
 *     IppValidateMfeKey
 *     IppValidateSetAllMfeParameters
 */

__int64 __fastcall IppSetAllMulticastForwardingParameters(
        int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        const char *a5,
        const void *a6,
        int a7,
        int *a8)
{
  __int64 v12; // r9
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h]
  KIRQL v16; // [rsp+28h] [rbp-20h]
  int v17; // [rsp+38h] [rbp-10h]

  if ( a2 > 1 || !IppValidateMfeKey(a3, a4, (__int64)a5, a6, a7) || a2 )
  {
    return 3221225485LL;
  }
  result = IppValidateSetAllMfeParameters(a1, a3, a4, v12, v14, v15, a8);
  if ( (int)result >= 0 )
  {
    return IppCommitSetAllMfeParameters(a1, a3, a4, a5, a6, v16, a8, v17);
  }
  return result;
}
