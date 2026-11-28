/*
 * XREFs of ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1806714A0
 * Callers:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x180680030 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x180680134 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1806801E0 (-_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1806711E0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x180672BFC (-_GetCommandID@CSFToolbar@@IEAAHXZ.c)
 */

struct IBDATA *__fastcall CSFToolbar::_AddOrderItemTB(
        CSFToolbar *this,
        const ITEMIDLIST **a2,
        int a3,
        struct _TBBUTTON *a4)
{
  WPARAM v4; // r13
  const ITEMIDLIST *v7; // r15
  const ITEMIDLIST **v8; // rbx
  BOOL v9; // r14d
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdi
  struct _TBBUTTON *v12; // rbx
  int CommandID; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v17[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  BYTE v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v19[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[528]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszStr1[264]; // [rsp+290h] [rbp+190h] BYREF

  v4 = a3;
  v7 = (const ITEMIDLIST *)a2;
  if ( (unsigned __int64)a2 >= 0x10000 )
    v7 = *a2;
  v8 = 0LL;
  if ( (unsigned __int64)a2 >= 0x10000 )
    v8 = a2;
  (*(void (__fastcall **)(CSFToolbar *, const ITEMIDLIST *, _BYTE *, __int64))(*(_QWORD *)this + 296LL))(
    this,
    v7,
    v20,
    260LL);
  v9 = 0;
  CommandID = CSFToolbar::_GetCommandID(this);
  if ( !(*(unsigned int (__fastcall **)(CSFToolbar *, const ITEMIDLIST *, BYTE *, BYTE *, int *, int *))(*(_QWORD *)this + 336LL))(
          this,
          v7,
          v18,
          v17,
          &v15,
          &v16) )
    v9 = (v15 & 1) == 0;
  v10 = (*(__int64 (__fastcall **)(CSFToolbar *, const ITEMIDLIST **))(*(_QWORD *)this + 112LL))(this, v8);
  v11 = (volatile signed __int32 *)v10;
  if ( v10 )
  {
    v12 = (struct _TBBUTTON *)v19;
    *(_DWORD *)(v10 + 12) = v15;
    *(_DWORD *)(v10 + 16) = v9 | *(_DWORD *)(v10 + 16) & 0xFFFFFFFE;
    v19[0] = 0LL;
    if ( a4 )
      v12 = a4;
    v19[1] = 0LL;
    if ( v9 || v16 == -1 )
      v12->iBitmap = -1;
    else
      v12->iBitmap = v16;
    v12->idCommand = CommandID;
    v12->fsState = v17[0];
    v12->fsStyle = v18[0];
    v12->iString = (INT_PTR)v20;
    v12->dwData = v10;
    if ( !IsAppThemed()
      && (*(unsigned int (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 288LL))(this)
      && DisplayNameOfW(*((_QWORD *)this + 27), v7, 32769LL, pszStr1, 0x104u) >= 0
      && !StrCmpICW(pszStr1, L"Window Switcher.lnk") )
    {
      v12->fsState = 8;
    }
    if ( (*((_DWORD *)this + 92) & 0x5000) == 0x1000 )
      v12->fsStyle |= 0x10u;
    if ( v12->idCommand != -1 )
    {
      if ( SendMessageW(*((HWND *)this + 30), 0x443u, v4, (LPARAM)v12) )
      {
        _InterlockedIncrement(v11 + 2);
      }
      else
      {
        IBDATA::Release((IBDATA *)v11);
        return 0LL;
      }
    }
  }
  return (struct IBDATA *)v11;
}
