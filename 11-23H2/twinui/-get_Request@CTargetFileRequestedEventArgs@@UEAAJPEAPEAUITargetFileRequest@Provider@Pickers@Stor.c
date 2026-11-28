/*
 * XREFs of ?get_Request@CTargetFileRequestedEventArgs@@UEAAJPEAPEAUITargetFileRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x1803164D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTargetFileRequestedEventArgs::get_Request(
        CTargetFileRequestedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::ITargetFileRequest **a2)
{
  struct Windows::Storage::Pickers::Provider::ITargetFileRequest **v2; // rbx

  v2 = (struct Windows::Storage::Pickers::Provider::ITargetFileRequest **)((char *)this + 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 4);
  *a2 = *v2;
  return 0LL;
}
