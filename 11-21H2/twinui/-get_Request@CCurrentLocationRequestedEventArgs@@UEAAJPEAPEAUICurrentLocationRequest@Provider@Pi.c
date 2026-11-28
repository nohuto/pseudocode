/*
 * XREFs of ?get_Request@CCurrentLocationRequestedEventArgs@@UEAAJPEAPEAUICurrentLocationRequest@Provider@Pickers@Storage@Windows@@@Z @ 0x18031B240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CCurrentLocationRequestedEventArgs::get_Request(
        CCurrentLocationRequestedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **a2)
{
  struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **v2; // rbx

  v2 = (struct Windows::Storage::Pickers::Provider::ICurrentLocationRequest **)((char *)this + 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 4);
  *a2 = *v2;
  return 0LL;
}
