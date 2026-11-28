/*
 * XREFs of ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x18030E3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherOptions::get_NeighboringFilesQuery(
        CLauncherOptions *this,
        struct Windows::Storage::Search::IStorageFileQueryResult **a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = (RTL_SRWLOCK *)((char *)this + 112);
  AcquireSRWLockShared((PSRWLOCK)this + 14);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 21);
  *a2 = (struct Windows::Storage::Search::IStorageFileQueryResult *)*((_QWORD *)this + 21);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
