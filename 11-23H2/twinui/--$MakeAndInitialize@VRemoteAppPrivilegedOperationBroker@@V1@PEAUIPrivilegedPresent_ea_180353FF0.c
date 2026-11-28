/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@@Z @ 0x180353FF0
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180354190 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *>(
        RemoteAppPrivilegedOperationBroker **a1,
        struct IPrivilegedPresentationOperations **a2,
        struct IPrivilegedWindowingOperations **a3)
{
  RemoteAppPrivilegedOperationBroker *v5; // rcx

  v5 = *a1;
  if ( v5 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(RemoteAppPrivilegedOperationBroker *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *>(
           a1,
           a2,
           a3);
}
