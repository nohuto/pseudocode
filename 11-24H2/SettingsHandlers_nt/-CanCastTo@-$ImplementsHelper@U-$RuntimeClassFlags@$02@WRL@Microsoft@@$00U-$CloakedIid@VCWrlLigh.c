/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@VCWrlLightweightHandlerServer@@@23@U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180263B04
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180263658 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180037560 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<CWrlLightweightHandlerServer>,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  int v7; // r9d
  __int64 v8; // r10
  int v9; // eax
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // r10
  _QWORD *v15; // r8
  __int64 v16; // r10

  if ( InlineIsEqualGUID(a2, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_00000018_0000_0000_c000_000000000046) )
  {
    *v6 = v8 + 40;
    v9 = v7;
  }
  else
  {
    v9 = -2147467262;
  }
  if ( v9 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v5, &GUID_601d51e3_801e_49c9_bbfa_fe29a662aead) )
  {
    *v12 = v14;
  }
  else if ( InlineIsEqualGUID(v11, &GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11) )
  {
    *v15 = v16 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v13;
}
