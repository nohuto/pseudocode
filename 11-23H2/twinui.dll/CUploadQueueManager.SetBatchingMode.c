/*
 * XREFs of ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z
 *     ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogSearchPaneDismiss@CConnectedSearchShellService@@UEAAJPEBG0@Z
 *     ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___
 */

__int64 __fastcall CUploadQueueManager::SetBatchingMode(CUploadQueueManager *this, char a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // esi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF
  CUploadQueueManager *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 160);
  v5 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 20);
  v10 = v2;
  v6 = *((_DWORD *)this + 43);
  *((_BYTE *)this + 168) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( !a2 && v6 )
  {
    v11 = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
    v10 = (RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___(
           v8,
           v7,
           *((_DWORD *)this + 58),
           &v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  }
  return v5;
}
