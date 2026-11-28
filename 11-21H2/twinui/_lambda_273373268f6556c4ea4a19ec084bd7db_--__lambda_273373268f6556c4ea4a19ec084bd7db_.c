/*
 * XREFs of _lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_ @ 0x1801B0568
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___::_scalar_deleting_destructor_ @ 0x1801B0A90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_273373268f6556c4ea4a19ec084bd7db___--_scala.c)
 *     ?PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z @ 0x1801B1698 (-PrefetchImages@CImageDownloader@@QEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall lambda_273373268f6556c4ea4a19ec084bd7db_::__lambda_273373268f6556c4ea4a19ec084bd7db_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
