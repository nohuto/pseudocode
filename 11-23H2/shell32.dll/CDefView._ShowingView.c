/*
 * XREFs of ?_ShowingView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_ShowingView(IUnknown **this)
{
  unsigned int v1; // ebx
  HRESULT v2; // eax
  BOOL v3; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  if ( IUnknown_QueryService(this[77], &IID_IFrameManager, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value);
    v3 = value;
    v1 = 0;
    if ( v2 < 0 )
    {
      v3 = 0;
    }
    LOBYTE(v1) = !v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
