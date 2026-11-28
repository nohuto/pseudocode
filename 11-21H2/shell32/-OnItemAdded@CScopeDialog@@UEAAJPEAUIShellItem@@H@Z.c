/*
 * XREFs of ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x18024AD90
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     DPA_Search @ 0x180101DEC (DPA_Search.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18024D1D4 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024DFA8 (-_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILIsEqualByAlias @ 0x180594BFC (ILIsEqualByAlias.c)
 */

__int64 __fastcall CScopeDialog::OnItemAdded(CScopeDialog *this, IUnknown *a2, int a3)
{
  CScopeDialog *v6; // rcx
  HRESULT TreeItem; // ebx
  unsigned int v8; // r15d
  int v9; // esi
  unsigned int v10; // r12d
  __int64 v11; // r8
  int v12; // eax
  __int64 *v13; // rcx
  __int64 v14; // r9
  HRESULT v15; // eax
  struct _DPA *v16; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-18h] BYREF

  TreeItem = SHGetIDListFromObject(a2, &ppidl);
  if ( TreeItem >= 0 )
  {
    v8 = 1;
    v9 = 1;
    if ( !a3 )
    {
      if ( *((_QWORD *)this + 18) )
      {
        v6 = (CScopeDialog *)*((_QWORD *)this + 17);
        if ( v6 )
        {
          v10 = 0;
          TreeItem = (*(__int64 (__fastcall **)(CScopeDialog *, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &v23);
          if ( !TreeItem )
          {
            while ( v9 )
            {
              if ( v10 < v23 )
              {
                TreeItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
                             *((_QWORD *)this + 17),
                             v10,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v22);
                if ( !TreeItem )
                {
                  TreeItem = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v22 + 120LL))(
                               v22,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &punk);
                  if ( TreeItem >= 0 )
                  {
                    TreeItem = SHGetIDListFromObject(punk, &v21);
                    if ( TreeItem >= 0 )
                    {
                      if ( ILIsEqual(ppidl, v21) || (unsigned int)ILIsEqualByAlias(ppidl, v21) )
                      {
                        v9 = 0;
                        TreeItem = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 32LL))(v22, &v19);
                        if ( TreeItem >= 0 )
                        {
                          v11 = 4LL;
                          if ( v19 == 1 )
                            v11 = 2LL;
                          TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**((_QWORD **)this + 7)
                                                                                            + 120LL))(
                                       *((_QWORD *)this + 7),
                                       a2,
                                       v11);
                        }
                      }
                      CoTaskMemFree(v21);
                    }
                    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                }
                ++v10;
                if ( !TreeItem )
                  continue;
              }
              goto LABEL_21;
            }
            goto LABEL_37;
          }
LABEL_21:
          if ( TreeItem < 0 )
          {
LABEL_29:
            if ( !v9 )
            {
LABEL_44:
              CoTaskMemFree(ppidl);
              return (unsigned int)TreeItem;
            }
            goto LABEL_30;
          }
          if ( !v9 )
            goto LABEL_37;
        }
      }
    }
    if ( (*((_BYTE *)this + 80) & 2) == 0
      && (CScopeDialog::_IsNetworkFolder(v6, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl)
       || (*((_BYTE *)this + 80) & 0x10) != 0 && (unsigned int)IsLibrary((struct IShellItem *)a2)) )
    {
      v9 = 0;
      TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                   *((_QWORD *)this + 7),
                   a2,
                   0LL);
      if ( TreeItem < 0 )
        goto LABEL_44;
    }
    if ( !a3 )
    {
LABEL_37:
      if ( !v9 )
        goto LABEL_44;
      v16 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v16 && *(_DWORD *)v16 && DPA_Search(v16, ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, 0) != -1 )
      {
        TreeItem = CScopeDialog::_FindTreeItem(
                     (CScopeDialog *)((char *)this - 8),
                     (struct IShellItem *)a2,
                     (struct IShellItem **)&punk);
        if ( TreeItem < 0 )
          goto LABEL_44;
        v15 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**((_QWORD **)this + 7) + 120LL))(
                *((_QWORD *)this + 7),
                punk,
                2LL);
        goto LABEL_35;
      }
LABEL_30:
      v12 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, IUnknown **))(**((_QWORD **)this + 7) + 144LL))(
              *((_QWORD *)this + 7),
              a2,
              4LL,
              &punk);
      v13 = (__int64 *)*((_QWORD *)this + 7);
      v14 = *v13;
      if ( v12 < 0 )
      {
        TreeItem = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, __int64))(v14 + 120))(v13, a2, 1LL);
        goto LABEL_44;
      }
      TreeItem = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, int *))(v14 + 112))(v13, punk, &v19);
      if ( TreeItem < 0 )
        goto LABEL_36;
      if ( v19 > 0 )
        v8 = dword_1806A9DE0[v19 - 1];
      v15 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
              *((_QWORD *)this + 7),
              a2,
              v8);
LABEL_35:
      TreeItem = v15;
LABEL_36:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_44;
    }
    goto LABEL_29;
  }
  return (unsigned int)TreeItem;
}
