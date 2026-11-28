/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x1805DF424
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805E05B0 (-Run@-$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)ppAgileReference);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                           pUnk,
                           ppAgileReference);
  }
  else
  {
    v7 = 0LL;
    v6 = (__int64)*ppAgileReference;
    *ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v6);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v7);
  }
  return v4;
}
