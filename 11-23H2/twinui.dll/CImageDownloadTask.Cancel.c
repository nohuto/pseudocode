/*
 * XREFs of ?Cancel@CImageDownloadTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@UIImageDownloadCallback@@@WRL@Microsoft@@QEAAXPEAUIImageDownloadCallback@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImageDownloadTask::Cancel(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  PVOID v3; // rbx
  __int64 Ptr; // rdx
  PVOID v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  PVOID v9; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF

  v1 = this + 10;
  v3 = 0LL;
  v8 = 0LL;
  AcquireSRWLockExclusive(this + 10);
  Ptr = (__int64)this[13].Ptr;
  this[13].Ptr = 0LL;
  v10 = v1;
  Microsoft::WRL::ComPtr<IImageDownloadCallback>::Attach(&v8, Ptr);
  LOBYTE(this[11].Ptr) = 1;
  v5 = this[12].Ptr;
  if ( v5 )
  {
    v9 = this[12].Ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
    v3 = v5;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v3 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 24LL))(v3);
  }
  v6 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, LODWORD(this[6].Ptr));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
