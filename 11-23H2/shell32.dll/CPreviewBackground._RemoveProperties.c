/*
 * XREFs of ?_RemoveProperties@CPreviewBackground@@AEAAXXZ
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 * Callees:
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPreviewBackground::_RemoveProperties(CPreviewBackground *this)
{
  HWND v2; // [rsp+30h] [rbp-28h] BYREF
  __int64 v3; // [rsp+38h] [rbp-20h] BYREF
  struct IShellItemArray *v4; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)DUI_GetElementRootHWND(this, &v2) >= 0
    && (int)CPreviewBackground::_GetSelection((IUnknown **)this, &v4) >= 0 )
  {
    if ( (int)SHGetContextMenuOfSelection(*((struct IUnknown **)this + 27), v4, 0, &v3) >= 0 )
    {
      SHInvokeCommandOnContextMenu((__int64)v2, *((_QWORD *)this + 27), v3, 0LL, (__int64)"removeproperties");
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    ((void (__fastcall *)(struct IShellItemArray *))v4->lpVtbl->Release)(v4);
  }
}
