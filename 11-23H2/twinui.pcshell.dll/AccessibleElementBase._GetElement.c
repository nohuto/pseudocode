/*
 * XREFs of ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetGridItemCoordinates@AccessibleElementBase@@IEAAJPEAH0@Z
 *     ?_GetParentGrid@AccessibleElementBase@@IEAAJPEAPEAUISwitchItemGrid@@@Z
 *     ?_GetParentScrollViewer@AccessibleElementBase@@IEAAJPEAPEAUIScrollViewer@@@Z
 *     ?ElementProviderFromPoint@AccessibleElementBase@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z
 *     ?get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_FragmentRoot@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z
 *     ?get_HorizontallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?get_HorizontalViewSize@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?get_HostRawElementProvider@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z
 *     ?get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_RowCount@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_SelectionContainer@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z
 *     ?get_VerticallyScrollable@AccessibleElementBase@@UEAAJPEAH@Z
 *     ?get_VerticalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?get_VerticalViewSize@AccessibleElementBase@@UEAAJPEAN@Z
 *     ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z
 *     ?GetItem@AccessibleElementBase@@UEAAJHHPEAPEAUIRawElementProviderSimple@@@Z
 *     ?GetPropertyValue@AccessibleElementBase@@UEAAJHPEAUtagVARIANT@@@Z
 *     ?GetRuntimeId@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z
 *     ?GetSelection@AccessibleElementBase@@UEAAJPEAPEAUtagSAFEARRAY@@@Z
 *     ?Invoke@AccessibleElementBase@@UEAAJXZ
 *     ?Navigate@AccessibleElementBase@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z
 *     ?Scroll@AccessibleElementBase@@UEAAJW4ScrollAmount@@0@Z
 *     ?ScrollIntoView@AccessibleElementBase@@UEAAJXZ
 *     ?Select@AccessibleElementBase@@UEAAJXZ
 *     ?SetFocus@AccessibleElementBase@@UEAAJXZ
 *     ?SetScrollPercent@AccessibleElementBase@@UEAAJNN@Z
 *     ?ShowContextMenu@AccessibleElementBase@@UEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AccessibleElementBase::_GetElement(AccessibleElementBase *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 14) + 24LL))(
         *((_QWORD *)this + 14),
         a2) < 0 )
  {
    return (unsigned int)-2147220991;
  }
  return v3;
}
