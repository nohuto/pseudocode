/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@UIRudeWindowManagerEvents@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9

  if ( !InlineIsEqualGUID(a2, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f, a3, a1) )
  {
    return 2147500034LL;
  }
  *v3 = v4;
  return 0LL;
}
