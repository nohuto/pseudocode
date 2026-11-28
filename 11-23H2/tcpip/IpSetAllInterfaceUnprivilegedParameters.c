/*
 * XREFs of IpSetAllInterfaceUnprivilegedParameters @ 0x1C017E5A0
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C017EE9C (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C018081C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 */

__int64 __fastcall IpSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  result = IppValidateSetAllInterfaceUnprivilegedParameters();
  if ( (int)result >= 0 )
    return IppCommitSetAllInterfaceUnprivilegedParameters(a1);
  return result;
}
