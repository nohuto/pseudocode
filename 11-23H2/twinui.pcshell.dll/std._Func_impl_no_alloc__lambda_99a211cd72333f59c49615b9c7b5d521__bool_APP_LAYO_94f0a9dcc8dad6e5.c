/*
 * XREFs of std::_Func_impl_no_alloc__lambda_99a211cd72333f59c49615b9c7b5d521__bool_APP_LAYOUT_ENUM_ITEM_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsViewMeetingWindow@PPIWin32VtcLayoutOperation@@AEAA_NPEAUIApplicationView@@@Z
 */

char __fastcall std::_Func_impl_no_alloc__lambda_99a211cd72333f59c49615b9c7b5d521__bool_APP_LAYOUT_ENUM_ITEM_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 (__fastcall ***v2)(struct IApplicationView *, GUID *, __int64 *); // rdx
  bool IsViewMeetingWindow; // al
  char v5; // cl

  v2 = *(__int64 (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))(a2 + 16);
  if ( *(__int64 (__fastcall ****)(struct IApplicationView *, GUID *, __int64 *))(a1 + 16) == v2 )
  {
    return 1;
  }
  IsViewMeetingWindow = PPIWin32VtcLayoutOperation::_IsViewMeetingWindow(*(PPIWin32VtcLayoutOperation **)(a1 + 8), v2);
  v5 = 0;
  if ( !IsViewMeetingWindow )
  {
    return 1;
  }
  **(_DWORD **)(a1 + 24) = 1;
  return v5;
}
