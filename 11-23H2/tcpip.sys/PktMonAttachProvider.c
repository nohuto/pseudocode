/*
 * XREFs of PktMonAttachProvider
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall PktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned __int32 v4; // ebx
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( *((_QWORD *)&xmmword_1C02228A0 + 1) )
  {
    v4 = -1073741127;
  }
  else
  {
    if ( RunRefCacheAware )
    {
      ExReInitializeRundownProtectionCacheAware(RunRefCacheAware);
    }
    else
    {
      RunRefCacheAware = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'rdMP');
      if ( !RunRefCacheAware )
      {
        return (unsigned __int32)-1073741801;
      }
    }
    v4 = NmrClientAttachProvider(
           NmrBindingHandle,
           ClientBindingContext,
           &PktMonClientDispatch,
           &ProviderBindingContext,
           (const void **)&xmmword_1C02228A0 + 1);
    if ( !v4 )
    {
      KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
      *(_QWORD *)&xmmword_1C02228A0 = ProviderBindingContext;
      ((void (*)(void))qword_1C0222888)();
      KeReleaseMutex(&PktMonCompMutex, 0);
      return v4;
    }
  }
  if ( RunRefCacheAware )
  {
    ExFreeCacheAwareRundownProtection(RunRefCacheAware);
    RunRefCacheAware = 0LL;
  }
  return v4;
}
