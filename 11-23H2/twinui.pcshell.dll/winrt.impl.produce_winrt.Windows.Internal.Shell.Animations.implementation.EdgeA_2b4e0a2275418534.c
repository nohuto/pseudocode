/*
 * XREFs of ?ReportEdgeGesture@?$produce@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@UIEdgeAnimationRelationshipManager@34567@@impl@winrt@@UEAAHHUstruct_WindowsUdk_UI_Input_GestureAnimationData@23@UPoint@Foundation@Windows@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportEdgeGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager,winrt::Windows::Internal::Shell::Animations::IEdgeAnimationRelationshipManager>::ReportEdgeGesture(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD v6[6]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (a1 - 16) & -(__int64)(a1 != 0);
  try
  {
    winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ReportEdgeGesture(
      v4,
      a2,
      a3,
      a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(v6);
  }
  return result;
}
