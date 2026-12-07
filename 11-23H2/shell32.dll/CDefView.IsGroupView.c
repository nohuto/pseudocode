/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?IsViewSorted@CDefView@@UEAAHXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::IsGroupView(CDefView *this)
{
  BOOL IsGrouped; // ebx
  __int64 v2; // rcx
  struct IResultShape *v4; // [rsp+20h] [rbp-18h] BYREF

  IsGrouped = 0;
  v4 = 0LL;
  v2 = *((_QWORD *)this + 110);
  if ( v2
    && (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v2 + 24LL))(
         v2,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v4) >= 0 )
  {
    IsGrouped = IResultShape_IsGrouped(v4);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  return IsGrouped;
}
