/*
 * XREFs of ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180361BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::get_NeighboringFilesQuery(
        CLauncherOptions *this,
        struct Windows::Storage::Search::IStorageFileQueryResult **a2)
{
  RTL_SRWLOCK *v4; // rsi

  v4 = (RTL_SRWLOCK *)((char *)this + 112);
  AcquireSRWLockShared((PSRWLOCK)this + 14);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 21);
  *a2 = (struct Windows::Storage::Search::IStorageFileQueryResult *)*((_QWORD *)this + 21);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
