/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802FC350
 * Callers:
 *     ??$MakeAndInitialize@VCAppInstanceFolder@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18004002C (--$MakeAndInitialize@VCAppInstanceFolder@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FC050 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FDC60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802FDC60.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // r10
  unsigned int v4; // r8d
  __int64 v5; // r11
  _DWORD *v6; // r9
  int v7; // eax

  v3 = a3;
  if ( *(_DWORD *)a2 != -62389853
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    v4 = 0;
    v5 = a1 + 24;
    if ( (*(_DWORD *)a2 != 449042928
       || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f.Data2
       || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f.Data4
       || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f.Data4[4])
      && !InlineIsEqualGUID((const GUID *)a2, &GUID_000214ea_0000_0000_c000_000000000046)
      && (*v6 != 268
       || v6[1] != *(_DWORD *)&GUID_0000010c_0000_0000_c000_000000000046.Data2
       || v6[2] != *(_DWORD *)GUID_0000010c_0000_0000_c000_000000000046.Data4
       || v6[3] != *(_DWORD *)&GUID_0000010c_0000_0000_c000_000000000046.Data4[4]) )
    {
      v5 += 8LL;
      if ( *v6 == -1812793716 )
      {
        if ( v6[1] != *(_DWORD *)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1.Data2
          || v6[2] != *(_DWORD *)GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1.Data4 )
        {
          return (unsigned int)-2147467262;
        }
        v7 = *(_DWORD *)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1.Data4[4];
      }
      else
      {
        if ( *v6 != 136422
          || v6[1] != *(_DWORD *)&GUID_000214e6_0000_0000_c000_000000000046.Data2
          || v6[2] != *(_DWORD *)GUID_000214e6_0000_0000_c000_000000000046.Data4 )
        {
          return (unsigned int)-2147467262;
        }
        v7 = *(_DWORD *)&GUID_000214e6_0000_0000_c000_000000000046.Data4[4];
      }
      if ( v6[3] != v7 )
        return (unsigned int)-2147467262;
    }
    *v3 = v5;
    return v4;
  }
  *a3 = a1;
  return 0;
}
