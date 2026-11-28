/*
 * XREFs of ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800A4774
 * Callers:
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x18004E020 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18004E470 (-_GetArrangeMode@CDefView@@AEAA-AW4VIEW_ARRANGEMENT_MODE@@XZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18007E1C0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?IsViewStacked@CDefView@@UEAAHXZ @ 0x18022B670 (-IsViewStacked@CDefView@@UEAAHXZ.c)
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180232210 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180239370 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x18023F750 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_IsViewStacked(CDefView *this)
{
  unsigned int v1; // edx
  __int64 v2; // rax

  v1 = 0;
  if ( *((_DWORD *)this + 240) )
    return 1;
  v2 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *((_QWORD *)this + 118);
  if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *((_QWORD *)this + 118) )
    v2 = *(_QWORD *)PKEY_Null.fmtid.Data4 - *((_QWORD *)this + 119);
  if ( v2 )
    return 1;
  return v1;
}
