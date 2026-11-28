/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1806705F0
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18066BAA0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18067F490 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180058750 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009093C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1801E01C4 (DPA_DeletePtr.c)
 *     SHGetNavigateTarget @ 0x180650654 (SHGetNavigateTarget.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180665744 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x180671020 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180672AAC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1806749DC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::OnDropDDT(
        CSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD *ID; // rax
  _DWORD *v8; // rax
  int v9; // edi
  __int64 v10; // rsi
  const struct _ITEMIDLIST_RELATIVE *v11; // rdx
  int v12; // edx
  int v13; // ecx
  unsigned int v14; // edi
  char *v15; // rsi
  int v16; // eax
  PVOID v17; // rbp
  int v18; // eax
  __int64 v19; // rax
  __int16 v21; // si
  _DWORD *v22; // rax
  void *v23; // rdi
  LPCITEMIDLIST pidl2; // [rsp+30h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_DWORD *)this + 63) == -1 && (int)DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    if ( ILIsParent(*((LPCITEMIDLIST *)this + 24), (void *)pidl, 1) )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
      if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)((char *)this - 16), ID, 0LL, (int *)&pidl2, 0LL) >= 0 )
        *((_DWORD *)this + 63) = (_DWORD)pidl2;
    }
    if ( (*((_DWORD *)this + 88) & 0x200000) != 0 )
    {
      v8 = (_DWORD *)*((_QWORD *)this + 33);
      if ( v8 )
      {
        v9 = *v8 - 1;
        if ( v9 >= 0 )
        {
          v10 = 8LL * v9;
          do
          {
            v11 = **(const struct _ITEMIDLIST_RELATIVE ***)(v10 + *(_QWORD *)(*((_QWORD *)this + 33) + 8LL));
            if ( v11
              && (int)SHGetNavigateTarget(*((IUnknown **)this + 25), v11, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2) >= 0 )
            {
              if ( ILIsEqual(pidl, pidl2) )
                *((_DWORD *)this + 63) = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 416LL))(
                                           (char *)this - 16,
                                           (unsigned int)v9);
              CoTaskMemFree((LPVOID)pidl2);
            }
            v10 -= 8LL;
            --v9;
          }
          while ( v9 >= 0 );
        }
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  v12 = *((_DWORD *)this + 63);
  if ( v12 < 0 )
  {
    if ( !(unsigned int)DataObj_GetDWORD(a3, (unsigned __int16)word_18082461C, 0)
      && (*((_DWORD *)this + 88) & 0x400000) == 0
      && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      v21 = word_18082461C;
      v22 = GlobalAlloc(0x40u, 4uLL);
      v23 = v22;
      if ( v22 )
      {
        *v22 = 4;
        if ( (int)DataObj_SetGlobalWithIndex(a3, v21, v22) < 0 )
          GlobalFree(v23);
      }
    }
    *((_DWORD *)this + 88) |= 0x200u;
    return 0LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 88) & 0x80000) != 0 )
    {
      v13 = *((_DWORD *)this + 61) + 1;
      if ( (*((_BYTE *)this + 248) & 1) == 0 )
        v13 = *((_DWORD *)this + 61);
      v14 = v13 - 1;
      if ( v13 <= v12 )
        v14 = v13;
      if ( (unsigned int)SendMessageW(*((HWND *)this + 28), 0x452u, *((int *)this + 63), (int)v14) )
      {
        v15 = (char *)this - 16;
        v16 = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 408LL))(
                (char *)this - 16,
                *((unsigned int *)this + 63));
        v17 = DPA_DeletePtr(*((HDPA *)this + 33), v16);
        if ( v17 )
        {
          v18 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v15 + 408LL))((char *)this - 16, v14);
          DPA_InsertPtr(*((HDPA *)this + 33), v18, v17);
          OrderList_Reorder(*((struct _DPA **)this + 33));
          OrderList_Destroy((struct _DPA **)this + 32);
          v19 = *(_QWORD *)v15;
          *((_DWORD *)this + 88) |= 0x10200u;
          (*(void (__fastcall **)(char *, _QWORD, __int64))(v19 + 368))((char *)this - 16, v14, 1LL);
          *((_DWORD *)this + 88) &= ~0x200u;
          CSFToolbar::_RememberOrder((CSFToolbar *)((char *)this - 16));
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v15 + 320LL))((char *)this - 16, 1LL);
        }
      }
    }
    *((_DWORD *)this + 63) = -1;
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 40LL))(this);
    return 1LL;
  }
}
