/*
 * XREFs of ?Cancel@CImageDownloadTaskGroup@@QEAAJXZ
 * Callers:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AEAAXXZ
 * Callees:
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImageDownloadTaskGroup::Cancel(CImageDownloadTaskGroup *this)
{
  int v2; // ebx
  unsigned int v3; // esi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, GUID *, RTL_SRWLOCK **); // rbx
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = CImageDownloadTaskGroup::_CheckIfCancelled((RTL_SRWLOCK *)this);
  if ( v2 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 8);
    v8 = (RTL_SRWLOCK *)((char *)this + 64);
    *((_BYTE *)this + 72) = 1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 6) + 24LL))(
           *((_QWORD *)this + 6),
           &v7);
    if ( v2 >= 0 )
    {
      v3 = 0;
      do
      {
        if ( v3 >= v7 )
        {
          break;
        }
        v4 = *((_QWORD *)this + 6);
        v8 = 0LL;
        v5 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, RTL_SRWLOCK **))(*(_QWORD *)v4 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
        v2 = v5(v4, v3, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, &v8);
        if ( v2 >= 0 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 4))(v8);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
        ++v3;
      }
      while ( v2 >= 0 );
    }
  }
  return (unsigned int)v2;
}
