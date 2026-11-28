/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801FFC64
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003FB90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18003FB90.c)
 *     ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FC30 (-s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E53B8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveRawInputTouc.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  const GUID *v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_00000122_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309)
      || InlineIsEqualGUID(v6, &GUID_99a79705_bfc0_4c43_be58_a929322ee203) )
    {
      *v7 = v9;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CanCastTo(
                             v9 + 8,
                             v10);
    }
    return v8;
  }
}
