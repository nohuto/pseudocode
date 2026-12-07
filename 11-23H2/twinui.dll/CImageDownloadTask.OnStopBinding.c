/*
 * XREFs of ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$ComPtr@UIImageDownloadCallback@@@WRL@Microsoft@@QEAAXPEAUIImageDownloadCallback@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall CImageDownloadTask::OnStopBinding(CImageDownloadTask *this, int a2, const unsigned __int16 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0zq_EventWriteTransfer(
      (__int64)this,
      &ConnectedSearch_ImageDownloaderDownloadUrlStop,
      *((const wchar_t **)this + 8),
      a2);
  }
  v9 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v5 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  v6 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  v10 = (RTL_SRWLOCK *)((char *)this + 88);
  Microsoft::WRL::ComPtr<IImageDownloadCallback>::Attach(&v9, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v5 && a2 == -2147467260 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  }
  v7 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *((unsigned int *)this + 14));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
