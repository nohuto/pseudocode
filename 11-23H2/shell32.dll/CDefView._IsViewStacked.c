/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     ?CanSortView@CDefView@@UEAAHXZ
 *     ?IsViewStacked@CDefView@@UEAAHXZ
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  unsigned int v1; // r8d

  if ( *((_DWORD *)this + 254) || !IsEqualGUID(&PKEY_Null, (_QWORD *)this + 125) )
  {
    return 1;
  }
  return v1;
}
