/*
 * XREFs of ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x1804906AC
 * Callers:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x180490408 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802B6FBC (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180490350 (-_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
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
      SHInvokeCommandOnContextMenu(v2, *((_QWORD *)this + 27), v3, 0LL, "removeproperties");
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    ((void (__fastcall *)(struct IShellItemArray *))v4->lpVtbl->Release)(v4);
  }
}
