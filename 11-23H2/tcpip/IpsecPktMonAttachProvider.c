/*
 * XREFs of IpsecPktMonAttachProvider @ 0x1C01AAB40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpsecPktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned int v4; // ebx
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( *((_QWORD *)&xmmword_1C0222860 + 1) )
  {
    v4 = -1073741127;
  }
  else
  {
    if ( qword_1C0222838 )
    {
      ExReInitializeRundownProtectionCacheAware(qword_1C0222838);
    }
    else
    {
      qword_1C0222838 = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72644D50u);
      if ( !qword_1C0222838 )
        return (unsigned int)-1073741801;
    }
    v4 = NmrClientAttachProvider(
           NmrBindingHandle,
           ClientBindingContext,
           &IpsecPktMonClientDispatch,
           &ProviderBindingContext,
           (const void **)&xmmword_1C0222860 + 1);
    if ( !v4 )
    {
      KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
      *(_QWORD *)&xmmword_1C0222860 = ProviderBindingContext;
      ((void (*)(void))qword_1C0222848)();
      KeReleaseMutex(&IpsecPktMonCompMutex, 0);
      return v4;
    }
  }
  if ( qword_1C0222838 )
  {
    ExFreeCacheAwareRundownProtection(qword_1C0222838);
    qword_1C0222838 = 0LL;
  }
  return v4;
}
