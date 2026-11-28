/*
 * XREFs of ?get_Request@CFileUpdateRequestedEventArgs@@UEAAJPEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@@Z @ 0x180322DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequestedEventArgs::get_Request(
        CFileUpdateRequestedEventArgs *this,
        struct Windows::Storage::Provider::IFileUpdateRequest **a2)
{
  struct Windows::Storage::Provider::IFileUpdateRequest **v2; // rbx

  v2 = (struct Windows::Storage::Provider::IFileUpdateRequest **)((char *)this + 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 4);
  *a2 = *v2;
  return 0LL;
}
