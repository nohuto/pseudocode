/*
 * XREFs of ?_IsViewMeetingWindow@PPIWin32VtcLayoutOperation@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?_QueryEvictAppFromLayout@PPIWin32VtcLayoutOperation@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?_QueryInsertAppToLayout@PPIWin32VtcLayoutOperation@@AEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@@Z
 *     ?ShouldHandleOperation@PPIWin32VtcLayoutOperation@@UEAAJPEAUIApplicationView@@W4LAYOUT_OPERATION_TYPE@@PEAH@Z
 *     std::_Func_impl_no_alloc__lambda_99a211cd72333f59c49615b9c7b5d521__bool_APP_LAYOUT_ENUM_ITEM_::_Do_call
 * Callees:
 *     ?_GetViewThreadId@PPIWin32VtcLayoutOperation@@AEAAJPEAUIApplicationView@@PEAK@Z
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall PPIWin32VtcLayoutOperation::_IsViewMeetingWindow(
        PPIWin32VtcLayoutOperation *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, __int64 *))
{
  __int64 v4; // rax
  HWND v5; // rsi
  bool v6; // bl
  DWORD WindowThreadProcessId; // esi
  PPIWin32VtcLayoutOperation *v9; // rcx
  int ViewThreadId; // eax
  struct IApplicationView *v11; // rdx
  const char *v12; // r9
  bool result; // al
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v16; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(PPIWin32VtcLayoutOperation *))(*(_QWORD *)this + 216LL))(this);
  v5 = (HWND)v4;
  v6 = 0;
  if ( !a2 )
  {
    return 0;
  }
  if ( !v4 )
  {
    return 0;
  }
  if ( (*(unsigned __int8 (__fastcall **)(PPIWin32VtcLayoutOperation *, __int64 (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *)))(*(_QWORD *)this + 168LL))(
         this,
         a2) )
  {
    return 0;
  }
  try
  {
    WindowThreadProcessId = GetWindowThreadProcessId(v5, 0LL);
    ViewThreadId = PPIWin32VtcLayoutOperation::_GetViewThreadId(v9, a2, &v16);
    if ( ViewThreadId < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        842LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppiwin32vtclayoutoperation.cpp",
        (const char *)(unsigned int)ViewThreadId,
        v14);
    }
    if ( TabletModePositionerHelpers::IsOperableView(a2, v11) )
    {
      v6 = WindowThreadProcessId == v16;
    }
    result = v6;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34E,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\ppiwin32vtclayoutoperation.cpp",
      v12);
    return 0;
  }
  return result;
}
