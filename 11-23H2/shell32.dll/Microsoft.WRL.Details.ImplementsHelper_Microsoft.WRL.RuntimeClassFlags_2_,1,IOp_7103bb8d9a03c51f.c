/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIOperationInterrupt@@U?$ChainInterfaces@U?$MixIn@VCByValueOperationInterrupt@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCByValueOperationInterrupt@@@Details@23@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCByValueOperationInterrupt@@@Details@23@UIConflictInterrupt@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r10
  _DWORD *v4; // r11
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  unsigned int v9; // r9d
  _QWORD *v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797, a1) )
  {
    *v3 = v2;
    return 0LL;
  }
  else
  {
    v6 = (v2 - 16) & ((unsigned __int128)-(__int128)(unsigned __int64)(v2 + 8) >> 64);
    v7 = v6 + 40;
    if ( !v6 )
    {
      v7 = 0LL;
    }
    if ( InlineIsEqualGUID(v4, &GUID_00000003_0000_0000_c000_000000000046, v7, 0LL) )
    {
      *v10 = v8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v9;
  }
}
