/*
 * XREFs of ?SendSnapBarUsageForSuggestions@CShellSnapComponent@@AEAAXW4tagINPUT_MESSAGE_DEVICE_TYPE@@UtagRECT@@AEBV?$vector@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@V?$allocator@USuggestedWindowPosition@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@Z
 * Callers:
 *     ?OnWindowArrangementEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DragToSnapBar@CSnapComponentTelemetry@@QEAA@XZ
 *     ?IsSuggestionSnapped@DragToSnapBar@CSnapComponentTelemetry@@QEAAX_N@Z
 *     ?SnapRegion@DragToSnapBar@CSnapComponentTelemetry@@QEAAXUtagRECT@@@Z
 *     ?StartActivity@DragToSnapBar@CSnapComponentTelemetry@@QEAAXKUtagRECT@@I@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CShellSnapComponent::SendSnapBarUsageForSuggestions(__int64 a1, int a2, struct tagRECT *a3, _QWORD *a4)
{
  __int64 v7; // rbx
  _QWORD *v8; // rdi
  _QWORD *i; // rbx
  float *v10; // rax
  float v11; // xmm0_4
  float v12; // xmm1_4
  LONG v13; // ecx
  int v14; // edx
  struct tagRECT v15; // [rsp+20h] [rbp-E0h] BYREF
  struct tagRECT v16; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+40h] [rbp-C0h] BYREF

  v7 = (__int64)(a4[1] - *a4) >> 3;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::DragToSnapBar::`vftable';
  v15 = *a3;
  CSnapComponentTelemetry::DragToSnapBar::StartActivity((CSnapComponentTelemetry::DragToSnapBar *)v17, a2, &v15, v7);
  v8 = (_QWORD *)a4[1];
  for ( i = (_QWORD *)*a4; i != v8; ++i )
  {
    v10 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
                     i,
                     &v16);
    v11 = v10[1] + v10[3];
    v12 = *v10 + v10[2];
    v13 = (int)v10[1];
    v15.left = (int)*v10;
    v15.top = v13;
    v15.right = (int)v12;
    v15.bottom = (int)v11;
    CSnapComponentTelemetry::DragToSnapBar::SnapRegion((CSnapComponentTelemetry::DragToSnapBar *)v17, &v15);
  }
  CSnapComponentTelemetry::DragToSnapBar::IsSuggestionSnapped((CSnapComponentTelemetry::DragToSnapBar *)v17, 1);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,4,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v17,
    v14);
  CSnapComponentTelemetry::DragToSnapBar::~DragToSnapBar(v17);
}
