/*
 * XREFs of ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800057C0
 * Callers:
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x180026E80 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18004E470 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1802373E4 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023D790 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18023E0B0 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18023F124 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18023F1D8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x180064620 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IsGroupView(CDefView *this)
{
  __int64 v1; // r9
  unsigned int IsGrouped; // ebx
  struct IResultShape *v3; // rcx
  int v4; // eax
  struct IResultShape *v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 107);
  IsGrouped = 0;
  v3 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v1 + 24LL))(
           v1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v6);
    v3 = v6;
    if ( v4 >= 0 )
    {
      IsGrouped = IResultShape_IsGrouped(v6);
      v3 = v6;
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v3 + 16LL))(v3);
  return IsGrouped;
}
