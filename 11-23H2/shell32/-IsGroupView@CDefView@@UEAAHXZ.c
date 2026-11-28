/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ @ 0x180016610
 * Callers:
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18001AA98 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x180051030 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801B33C4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801B392E (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B399A (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EC2C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800A62F0 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  unsigned int IsGrouped; // ebx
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
