/*
 * XREFs of CmFcpManagerAllocateUsageProviderSubscription
 * Callers:
 *     CmFcManagerRegisterFeatureUsageProvider
 * Callees:
 *     CmFcpInitializeFeatureUsageProviderSubscription
 *     ExAllocatePool2
 */

char *__fastcall CmFcpManagerAllocateUsageProviderSubscription(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v5; // eax
  char *Pool2; // rbx

  if ( byte_140C14172 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'cFmC');
    if ( !Pool2 )
    {
      return Pool2;
    }
LABEL_6:
    CmFcpInitializeFeatureUsageProviderSubscription((__int64)Pool2, a2, a2, a3);
    return Pool2;
  }
  v5 = _InterlockedIncrement(&dword_140C14510);
  if ( v5 <= 3 )
  {
    Pool2 = (char *)&unk_140C143A8 + 120 * v5 - 120;
    goto LABEL_6;
  }
  return 0LL;
}
