/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VRemoteAppPrivilegedOperationBroker@@@WRL@Microsoft@@@012@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedWindowingOperations@@@Z
 * Callees:
 *     ??0RemoteAppPrivilegedOperationBroker@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedWindowingOperations *>(
        RemoteAppPrivilegedOperationBroker **a1,
        struct IPrivilegedPresentationOperations **a2,
        struct IPrivilegedWindowingOperations **a3)
{
  RemoteAppPrivilegedOperationBroker *v6; // rax
  int v7; // edi
  RemoteAppPrivilegedOperationBroker *v8; // rax
  struct IPrivilegedWindowingOperations *v9; // r8
  struct IPrivilegedPresentationOperations *v10; // rdx
  RemoteAppPrivilegedOperationBroker *v11; // rbx
  RemoteAppPrivilegedOperationBroker *v13; // [rsp+40h] [rbp+8h] BYREF
  RemoteAppPrivilegedOperationBroker *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (RemoteAppPrivilegedOperationBroker *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)v7;
  }
  v8 = RemoteAppPrivilegedOperationBroker::RemoteAppPrivilegedOperationBroker(v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v13 = 0LL;
  v14 = v8;
  v7 = RemoteAppPrivilegedOperationBroker::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v14);
    goto LABEL_5;
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(RemoteAppPrivilegedOperationBroker *))(*(_QWORD *)v11 + 8LL))(v11);
    *a1 = v11;
    (*(void (__fastcall **)(RemoteAppPrivilegedOperationBroker *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    *a1 = 0LL;
  }
  return 0LL;
}
