/*
 * XREFs of ?QueryInterface@CCurrentLocationRequestedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180319C60
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2F80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_1800D2F80.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCurrentLocationRequestedEventArgs::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs>>(
           this,
           a2,
           a3);
}
