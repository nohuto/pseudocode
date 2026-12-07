/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 * Callers:
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator()
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()
 * Callees:
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(RTL_SRWLOCK *this)
{
  int Error; // ebx
  HWND v3; // rcx
  unsigned int i; // ebp
  PVOID Ptr; // rdi
  __int64 (__fastcall *v6)(PVOID, _QWORD, GUID *, __int64 *); // rbx
  unsigned int v8; // [rsp+20h] [rbp-28h]
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(PVOID, unsigned int *))(*(_QWORD *)this[6].Ptr + 24LL))(this[6].Ptr, &v9);
    if ( Error >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        Ptr = this[6].Ptr;
        v10 = 0LL;
        v6 = *(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)Ptr + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
        Error = v6(Ptr, i, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, &v10);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
        if ( Error < 0 )
        {
          return (unsigned int)Error;
        }
      }
      if ( (unsigned int)SHProcessMessagesUntilEventsEx(v3, &this[7].Ptr, 1u, 0xFFFFFFFF, v8, 4u) != -1 )
      {
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
      }
    }
  }
  return (unsigned int)Error;
}
