/*
 * XREFs of DpiFdoStartAdapterThread
 * Callers:
 *     DpiSessionCreateCallback
 * Callees:
 *     DpiFdoStartAdapterThreadImpl
 *     DxgkEnsureVmBusInterface
 *     memset
 */

void __fastcall DpiFdoStartAdapterThread(int *StartContext)
{
  char v2; // di
  NTSTATUS started; // esi
  int *Pool2; // rax
  int *v5; // rbp
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v2 = 1;
  if ( StartContext )
  {
    v2 = *(_BYTE *)StartContext & 1;
  }
  started = DpiFdoStartAdapterThreadImpl(StartContext, v2, &v6);
  if ( v6 )
  {
    DxgkEnsureVmBusInterface();
    Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x610uLL, 'trpD');
    v5 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x610uLL);
      started = DpiFdoStartAdapterThreadImpl(v5, 0, &v6);
      ExFreePoolWithTag(v5, 'trpD');
    }
    else
    {
      started = STATUS_NO_MEMORY;
      WdLogSingleEntry1(6LL, -1073741801LL);
    }
  }
  if ( StartContext )
  {
    ExFreePoolWithTag(StartContext, 'trpD');
  }
  if ( !v2 )
  {
    PsTerminateSystemThread(started);
  }
}
