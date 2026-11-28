/*
 * XREFs of ??1?$ComPtr@VCEdgeUiInput@@@WRL@Microsoft@@QEAA@XZ @ 0x18021B11C
 * Callers:
 *     _CEdgeUiManager::_InitializeComponent_::_1_::dtor$2 @ 0x1800F79C1 (_CEdgeUiManager--_InitializeComponent_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006FCA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_18006FCA0.c)
 */

volatile signed __int32 *__fastcall Microsoft::WRL::ComPtr<CEdgeUiInput>::~ComPtr<CEdgeUiInput>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int32 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::Release(result);
  }
  return result;
}
