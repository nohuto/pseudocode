/*
 * XREFs of IpsecPktMonAttachProvider @ 0x1C01A9C90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpsecPktMonAttachProvider(HANDLE NmrBindingHandle, PVOID ClientBindingContext)
{
  unsigned int v4; // ebx
  PVOID ProviderBindingContext; // [rsp+58h] [rbp+20h] BYREF

  ProviderBindingContext = 0LL;
  if ( *((_QWORD *)&xmmword_1C02218A0 + 1) )
  {
    v4 = -1073741127;
  }
  else
  {
    if ( qword_1C0221878 )
    {
      ExReInitializeRundownProtectionCacheAware(qword_1C0221878);
    }
    else
    {
      qword_1C0221878 = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x72644D50u);
      if ( !qword_1C0221878 )
        return (unsigned int)-1073741801;
    }
    v4 = NmrClientAttachProvider(
           NmrBindingHandle,
           ClientBindingContext,
           &IpsecPktMonClientDispatch,
           &ProviderBindingContext,
           (const void **)&xmmword_1C02218A0 + 1);
    if ( !v4 )
    {
      KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
      *(_QWORD *)&xmmword_1C02218A0 = ProviderBindingContext;
      ((void (*)(void))qword_1C0221888)();
      KeReleaseMutex(&IpsecPktMonCompMutex, 0);
      return v4;
    }
  }
  if ( qword_1C0221878 )
  {
    ExFreeCacheAwareRundownProtection(qword_1C0221878);
    qword_1C0221878 = 0LL;
  }
  return v4;
}
