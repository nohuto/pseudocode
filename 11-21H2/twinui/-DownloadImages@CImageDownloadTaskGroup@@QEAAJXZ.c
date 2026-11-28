/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x1801B0FDC
 * Callers:
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator() @ 0x1801B0898 (_lambda_273373268f6556c4ea4a19ec084bd7db_--operator().c)
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator() @ 0x1801B09A0 (_lambda_a8ccc12249bcdc8d73e021d68a288587_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800759DC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x1801B1E64 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(void **this)
{
  signed int Error; // ebx
  HWND v3; // rcx
  unsigned int i; // ebp
  void *v5; // rdi
  __int64 (__fastcall *v6)(void *, _QWORD, GUID *, __int64 *); // rbx
  DWORD v8; // [rsp+20h] [rbp-28h]
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)this[6] + 24LL))(this[6], &v9);
    if ( Error >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        v5 = this[6];
        v10 = 0LL;
        v6 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
        Error = v6(v5, i, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, &v10);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      if ( (unsigned int)SHProcessMessagesUntilEventsEx(v3, this + 7, 1u, 0xFFFFFFFF, v8, 4u) != -1 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
    }
  }
  return (unsigned int)Error;
}
