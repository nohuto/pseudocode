/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180016770
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180016700 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjec.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800577F0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  _QWORD *v12; // r10
  __int64 v13; // r11

  if ( *(_DWORD *)a2 == -62389853
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    return 0;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719);
    v7 = 0;
    if ( IsEqualGUID
      || InlineIsEqualGUID(v4, &GUID_000214f4_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v8, &GUID_000214e4_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v9, &GUID_000214e8_0000_0000_c000_000000000046) )
    {
      *v5 = v6;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
  }
  return v7;
}
