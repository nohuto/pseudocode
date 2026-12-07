/*
 * XREFs of ?_CreateButtons@CCommandModuleInner@@AEAAJXZ
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetSelectionFromSite
 */

__int64 __fastcall CCommandModuleInner::_CreateButtons(struct DirectUI::Element **this)
{
  int v2; // ebx
  IUnknown *v3; // rcx
  int SelectionFromSite; // eax
  struct DirectUI::Element *v5; // rax
  struct DirectUI::Element *v6; // rax
  int i; // ebx
  int v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+44h] [rbp-3Ch] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItemArray *v13; // [rsp+58h] [rbp-28h] BYREF
  struct IShellFolder *ppv; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)_GetCommandFolder(&ppv) >= 0 )
  {
    v3 = (IUnknown *)this[27];
    v13 = 0LL;
    SelectionFromSite = GetSelectionFromSite(v3, &v13);
    if ( ((int)(SelectionFromSite + 0x80000000) < 0 || SelectionFromSite == -2147023728)
      && !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))ppv->lpVtbl->EnumObjects)(
            ppv,
            0LL,
            96LL,
            &punk) )
    {
      v5 = this[36];
      ++*((_DWORD *)this + 68);
      v11 = 0;
      v10 = 0;
      v9 = 0;
      IUnknown_SetSite(
        punk,
        (IUnknown *)(((unsigned __int64)v5 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)));
      while ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 1LL,
                 &pv) )
      {
        CCommandModuleInner::_UpdateButton(this, (IUnknown *)ppv, (const ITEMIDLIST *)pv, v13, &v9, &v11, &v10);
        CoTaskMemFree(pv);
      }
      v6 = this[30];
      if ( v6 )
      {
        v2 = *(_DWORD *)v6;
      }
      for ( i = v2 - 1; i >= v9; --i )
      {
        CCommandModuleInner::_DestroyButton(this, i);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SafeRelease<IShellItemArray>((__int64 *)&v13);
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return 0LL;
}
