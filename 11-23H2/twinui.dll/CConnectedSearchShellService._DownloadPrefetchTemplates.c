/*
 * XREFs of ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::_DownloadPrefetchTemplates(CConnectedSearchShellService *this)
{
  size_t v2; // rdi
  int v3; // esi
  __int64 v4; // rcx
  const unsigned __int16 **v5; // r14
  __int64 v6; // rax
  size_t v7; // rbx
  _QWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF
  RTL_SRWLOCK *v10; // [rsp+78h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = CConnectedSearchShellService::_EnsureDownloaderInitialized(this);
  if ( v3 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 41);
    v4 = *((_QWORD *)this + 52);
    v5 = (const unsigned __int16 **)*((_QWORD *)this + 50);
    v6 = *((_QWORD *)this + 53);
    v10 = (RTL_SRWLOCK *)((char *)this + 328);
    v7 = *((_QWORD *)this + 51);
    v9[2] = v4;
    v9[0] = v5;
    v9[1] = v7;
    v9[3] = v6;
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 52) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_QWORD *)this + 53) = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
    if ( v7 )
    {
      v3 = CTemplateDownloader::DownloadMissingTemplates(*((CTemplateDownloader **)this + 88), v5, v7, 1u, 0LL);
      do
      {
        CoTaskMemFree((LPVOID)v5[v2++]);
      }
      while ( v2 < v7 );
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v9);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v9);
  }
  return (unsigned int)v3;
}
