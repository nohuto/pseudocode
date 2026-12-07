/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C021E990 = 0;
  Src = 0LL;
  Src = ExAllocatePool2(
          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
          28LL * (unsigned int)DefaultPrefixPoliciesCount,
          'pppI');
  if ( Src )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(Src, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C021E990 = v2;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"prefix policy (IPNG)");
    }
    dword_1C021E990 = DefaultPrefixPoliciesCount;
    Src = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
