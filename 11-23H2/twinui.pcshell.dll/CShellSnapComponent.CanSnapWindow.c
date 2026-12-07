/*
 * XREFs of ?CanSnapWindow@CShellSnapComponent@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 *     ?OnHitTestPartNotifyEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 */

char __fastcall CShellSnapComponent::CanSnapWindow(CShellSnapComponent *this, ApplicationViewHelpers *a2)
{
  char v3; // di
  bool v4; // bl
  HWND v5; // rdx
  bool CanResizeWindow; // bp
  HWND v7; // rdx
  bool CanMaximizeWindow; // al
  int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]

  v11 = HIDWORD(this);
  v3 = 0;
  v10 = 0;
  if ( !SystemParametersInfoW(0x82u, 0, &v10, 0) || !v10 )
  {
    return 0;
  }
  v4 = IsWindowEnabled((HWND)a2);
  CanResizeWindow = ApplicationViewHelpers::CanResizeWindow(a2, v5);
  CanMaximizeWindow = ApplicationViewHelpers::CanMaximizeWindow(a2, v7);
  if ( v4 && CanResizeWindow )
  {
    return CanMaximizeWindow;
  }
  return v3;
}
