/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18046C3EC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046DDD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18046DDD0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7) )
    {
      v10 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_0c30eaaa_3f0e_498c_a945_eaf953341f8d) )
        return (unsigned int)-2147467262;
      v10 = v11 + 8;
      v9 = v11 + 8;
    }
    *v8 = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    return v3;
  }
  *v5 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return 0LL;
}
