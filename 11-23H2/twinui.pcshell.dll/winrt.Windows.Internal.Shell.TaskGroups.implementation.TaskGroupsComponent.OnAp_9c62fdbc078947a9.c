/*
 * XREFs of ?OnApplicationViewChanged@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RUTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UWindowStateChangedEventArgs@23456@@?$event@U?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowStateChangedEventArgs@23456@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBUTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@1@AEBUWindowStateChangedEventArgs@45671@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3)
{
  HWND WindowForView; // rax
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
  LODWORD(v12) = (_DWORD)WindowForView;
  if ( !a3 )
  {
    goto LABEL_12;
  }
  v6 = a3 - 1;
  if ( !v6 )
  {
    goto LABEL_9;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    goto LABEL_9;
  }
  v8 = v7 - 5;
  if ( !v8 )
  {
    HIDWORD(v12) = 3;
    goto LABEL_10;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
LABEL_12:
    if ( !IsWindowArranged(WindowForView) )
    {
      return 0LL;
    }
    HIDWORD(v12) = 0;
    goto LABEL_10;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
LABEL_9:
    HIDWORD(v12) = 1;
LABEL_10:
    winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::WindowStateChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::Windows::Internal::Shell::TaskGroups::WindowStateChangedEventArgs>(
      a1 + 62,
      (__int64)a1,
      &v12);
    return 0LL;
  }
  if ( v10 == 2 && IsWindowArranged(WindowForView) )
  {
    HIDWORD(v12) = 4;
    goto LABEL_10;
  }
  return 0LL;
}
