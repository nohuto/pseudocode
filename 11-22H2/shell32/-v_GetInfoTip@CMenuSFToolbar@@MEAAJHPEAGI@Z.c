/*
 * XREFs of ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x180684190
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1801DF81E (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?GetInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180648C70 (-GetInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180671C20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067E738 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetInfoTip(CMenuSFToolbar *this, unsigned int a2, char *a3, unsigned int a4)
{
  __int64 v5; // r14
  unsigned int v7; // ebx
  CMenuSFToolbar *v8; // rbp
  struct IBDATA *v9; // rax
  IBDATA *v10; // rdi
  const struct _ITEMID_CHILD **v11; // rax
  const struct _ITEMID_CHILD *v12; // rdx
  struct IBindCtx *v13; // r8
  _QWORD *v14; // rax
  const struct _ITEMIDLIST_RELATIVE *v15; // rdx
  IShellFolder *v16; // rcx
  __int64 v17; // rdx
  const struct _ITEMID_CHILD **v18; // rax
  const struct _ITEMID_CHILD *v19; // r8
  unsigned int v21; // [rsp+60h] [rbp+8h] BYREF

  v5 = a4;
  v7 = -2147467259;
  if ( (*((_BYTE *)this + 120) & 8) == 0 )
  {
    v8 = (CMenuSFToolbar *)((char *)this - 376);
    v9 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
    v10 = v9;
    if ( v9 )
    {
      v11 = (const struct _ITEMID_CHILD **)*((_QWORD *)v9 + 3);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0LL;
      v7 = CMenuSFToolbar::CallCB(v8, v12, 0xCu, (__int64)a3, v5);
      if ( v7 == 1 )
      {
        v14 = (_QWORD *)*((_QWORD *)v10 + 3);
        v7 = -2147467259;
        v15 = v14 ? (const struct _ITEMIDLIST_RELATIVE *)*v14 : 0LL;
        v16 = (IShellFolder *)*((_QWORD *)this - 20);
        v21 = 0;
        _GetAttributesFromFolderAndIDList(v16, v15, v13, 0x20000000, &v21);
        if ( !v21 )
        {
          v18 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
          if ( v18 )
            v19 = *v18;
          else
            v19 = 0LL;
          if ( (unsigned int)GetInfoTipEx(*((struct IShellFolder **)this - 20), v17, v19, a3, v5) )
            v7 = 0;
        }
      }
      IBDATA::Release(v10);
    }
  }
  return v7;
}
