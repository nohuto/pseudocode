/*
 * XREFs of ?QueryInterface@RadialControllerMenuItemInvokedArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802829B0
 * Callers:
 *     ?QueryInterface@RadialControllerMenuItemInvokedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD1D0 (-QueryInterface@RadialControllerMenuItemInvokedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@RadialControllerMenuItemInvokedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD1F0 (-QueryInterface@RadialControllerMenuItemInvokedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall RadialControllerMenuItemInvokedArgs::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>>(
           this,
           a2,
           a3);
}
