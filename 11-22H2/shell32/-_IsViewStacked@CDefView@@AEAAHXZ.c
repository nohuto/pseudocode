/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18007A60C
 * Callers:
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x180007520 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x180007998 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180071850 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?IsViewStacked@CDefView@@UEAAHXZ @ 0x180370D50 (-IsViewStacked@CDefView@@UEAAHXZ.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180375F20 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18037B92C (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x180381060 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  unsigned int v1; // r8d

  if ( *((_DWORD *)this + 254) || !IsEqualGUID(&PKEY_Null.fmtid, (const GUID *)((char *)this + 1000)) )
    return 1;
  return v1;
}
