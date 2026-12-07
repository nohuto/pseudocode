/*
 * XREFs of IpSetAllPrefixPolicyParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy
 *     IppSetAllPrefixPolicyParametersHelper
 */

__int64 __fastcall IpSetAllPrefixPolicyParameters(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rax

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 16);
  if ( v1 != 4 )
  {
    return IppSetAllPrefixPolicyParametersHelper(v2, *(_QWORD *)(a1 + 32), v1);
  }
  if ( v2 )
  {
    return 3221225485LL;
  }
  IppResetPrefixPolicy();
  return 0LL;
}
