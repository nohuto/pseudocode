/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ecx
  BOOL IsEqualGUID; // eax
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  __int64 v7; // r10

  if ( *a2 == -62389853
    && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    return 0;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((GUID *)a2, &GUID_dec04b18_357e_41d8_9b71_b991243bea34);
    v3 = 0;
    if ( IsEqualGUID )
    {
      *v5 = v7;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation,IRudeWindowManagerEvents>::CanCastTo(
                             v7 + 8,
                             v6);
    }
  }
  return v3;
}
