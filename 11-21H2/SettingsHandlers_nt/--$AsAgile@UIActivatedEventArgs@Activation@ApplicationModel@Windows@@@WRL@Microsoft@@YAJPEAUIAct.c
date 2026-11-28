/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180181510
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801876E0 (-Run@-$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021FD60 (-Run@-$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  unsigned int v4; // ebx
  IAgileReference *v5; // rcx

  v4 = 0;
  v5 = *ppAgileReference;
  if ( pUnk )
  {
    if ( v5 )
    {
      *ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v5->Release)(v5);
    }
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                           pUnk,
                           ppAgileReference);
  }
  else
  {
    *ppAgileReference = 0LL;
    if ( v5 )
      ((void (__fastcall *)(IAgileReference *))v5->Release)(v5);
  }
  return v4;
}
