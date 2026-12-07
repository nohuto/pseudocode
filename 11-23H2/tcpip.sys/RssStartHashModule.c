/*
 * XREFs of RssStartHashModule
 * Callers:
 *     <none>
 * Callees:
 *     RssCreateHashSecurityDescriptor
 *     RssDestroyHashSecurityDescriptor
 */

__int64 RssStartHashModule()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx

  result = RssCreateHashSecurityDescriptor();
  if ( (int)result >= 0 )
  {
    v1 = NmrRegisterProvider(&RssHashProviderNotify, 0LL, &RssHashProviderHandle);
    if ( v1 < 0 )
    {
      RssDestroyHashSecurityDescriptor();
    }
    else
    {
      RssStartedModules |= 2uLL;
    }
    return (unsigned int)v1;
  }
  return result;
}
