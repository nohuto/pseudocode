/*
 * XREFs of PtLocalClientReleasePortRange
 * Callers:
 *     PtClientReleasePortRange
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall PtLocalClientReleasePortRange(__int64 a1)
{
  unsigned int v3; // ebx

  if ( !ExAcquireRundownProtection(&RunRef) )
  {
    return 0LL;
  }
  v3 = (*((__int64 (__fastcall **)(PVOID, __int64))ProviderDispatch + 2))(NmrBindingHandle, a1);
  ExReleaseRundownProtection(&RunRef);
  return v3;
}
