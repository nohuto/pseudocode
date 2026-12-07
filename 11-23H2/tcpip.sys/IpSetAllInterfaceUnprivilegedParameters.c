/*
 * XREFs of IpSetAllInterfaceUnprivilegedParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllInterfaceUnprivilegedParameters
 *     IppValidateSetAllInterfaceUnprivilegedParameters
 */

__int64 __fastcall IpSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  result = IppValidateSetAllInterfaceUnprivilegedParameters(a1);
  if ( (int)result >= 0 )
  {
    return IppCommitSetAllInterfaceUnprivilegedParameters(a1);
  }
  return result;
}
