/*
 * XREFs of ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x1806739F4
 * Callers:
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x180672858 (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801A4A78 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x180674F54 (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 */

__int64 __fastcall CSFToolbar::_HandleSpecialCommand(
        IUnknown *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        unsigned int a4,
        unsigned int a5)
{
  IUnknown v9; // rax
  __int64 v10; // r8
  WCHAR pszStr1[40]; // [rsp+20h] [rbp-78h] BYREF

  if ( (int)ContextMenu_GetCommandStringVerb(a2, a5, (char *)pszStr1, 40) >= 0 )
  {
    if ( !StrCmpICW(pszStr1, L"rename") )
      return CSFToolbar::_OnRename(this, a3, a4);
    if ( !StrCmpICW(pszStr1, L"open") )
    {
      v9.lpVtbl = this->lpVtbl;
      v10 = 0LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))v9.lpVtbl[18].AddRef)(this, a4, v10);
    }
    if ( !StrCmpICW(pszStr1, L"explore") )
    {
      v9.lpVtbl = this->lpVtbl;
      v10 = 1LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))v9.lpVtbl[18].AddRef)(this, a4, v10);
    }
  }
  return 1LL;
}
