/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x180002C44 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z @ 0x180002DC4 (-_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z.c)
 *     Def_InitEditCommands @ 0x180002F50 (Def_InitEditCommands.c)
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z @ 0x180053900 (--$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180071DD0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x1800885E8 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x180089620 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     Shell_MergeMenus @ 0x18009F320 (Shell_MergeMenus.c)
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z @ 0x18009F684 (-SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18009FBC0 (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18009FFCC (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     SHPrepareMenuForDefcm @ 0x1800A07C0 (SHPrepareMenuForDefcm.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800A0990 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z @ 0x18027AA58 (-_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // r12d
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  IUnknown *v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // r13d
  CDefFolderMenu *v14; // rbx
  UINT v15; // esi
  int MenuPosFromID; // eax
  int v17; // ebx
  HMENU MenuW; // rax
  HMENU v19; // r15
  HMENU v20; // r15
  HMENU v21; // rax
  HMENU v22; // rbx
  HMENU SubMenu; // r15
  UINT v24; // ebx
  int v25; // eax
  int v26; // r15d
  BOOL v27; // esi
  UINT v28; // ebx
  int v29; // eax
  int v30; // eax
  UINT v31; // eax
  struct _DSA *v32; // rbx
  __int64 v33; // rbx
  void *v34; // r15
  __int64 v35; // rbx
  void *v36; // r15
  _BOOL8 v37; // r8
  __int64 v38; // rsi
  int v39; // r15d
  void *v40; // r15
  struct _DSA *v41; // rsi
  IUnknown *v42; // r15
  PVOID v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // r13d
  unsigned int v47; // ebx
  __int64 v48; // rcx
  char inited; // al
  __int64 j; // rbx
  __int64 i; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v54; // rax
  IUnknown **ItemPtr; // rax
  IUnknown **v56; // r12
  IUnknown *v57; // rcx
  HANDLE v58; // rax
  UINT v59; // [rsp+60h] [rbp-A0h]
  UINT item[2]; // [rsp+68h] [rbp-98h] BYREF
  UINT v61; // [rsp+70h] [rbp-90h]
  UINT v62; // [rsp+74h] [rbp-8Ch]
  __int64 v63; // [rsp+78h] [rbp-88h] BYREF
  HCURSOR hCursor; // [rsp+80h] [rbp-80h]
  HMENU hmSrc; // [rsp+88h] [rbp-78h]
  HMENU hmDst; // [rsp+90h] [rbp-70h] BYREF
  UINT uInsert; // [rsp+98h] [rbp-68h]
  UINT uIDAdjust; // [rsp+9Ch] [rbp-64h]
  UINT uIDAdjustMax; // [rsp+A0h] [rbp-60h]
  char *v70; // [rsp+A8h] [rbp-58h]
  IUnknown *punk; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v73[4]; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW mii; // [rsp+D0h] [rbp-30h] BYREF

  v6 = a4;
  v62 = a4;
  item[0] = a3;
  hmDst = a2;
  uInsert = a3;
  uIDAdjust = a4;
  uIDAdjustMax = a5;
  v70 = 0LL;
  v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 29);
  if ( v10 && !*((_DWORD *)this + 62) )
  {
    punk = 0LL;
    v72 = 0LL;
    if ( (**v10)(v10, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v72) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v72 + 32LL))(v72, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)this - 16));
    v11 = punk;
    if ( punk )
    {
      IUnknown_SetSite(punk, 0LL);
      v11 = punk;
    }
    if ( v72 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
      v11 = punk;
    }
    if ( v11 )
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
  }
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)&v63, *((struct IUnknown **)this - 1));
  v12 = a6;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(**((_QWORD **)this + 13)
                                                                                          + 24LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 17),
         *((_QWORD *)this + 18),
         *((_QWORD *)this + 14),
         18,
         a6,
         v73) >= 0 )
    v12 = v73[0];
  v13 = v12 | 0x4000;
  if ( (*((_DWORD *)this + 335) & 0x400) == 0 )
    v13 = v12;
  *((_DWORD *)this + 38) = v6;
  *((_DWORD *)this + 39) = a5;
  *((_QWORD *)this + 160) = a2;
  *((_DWORD *)this + 322) = v13;
  LODWORD(punk) = SHPrepareMenuForDefcm(a2, a3, a5);
  LODWORD(v72) = a5 - 5;
  if ( a5 - 5 > v6 )
  {
    *((_DWORD *)this + 330) = 2;
    *((_DWORD *)this + 331) = a5 - 1;
    *((_DWORD *)this + 332) = 0;
    *((_DWORD *)this + 333) = a5 - 2;
    *((_DWORD *)this + 334) = 1;
    v70 = (char *)this + 1320;
    uIDAdjustMax = a5 - 5;
  }
  if ( !*((_QWORD *)this + 14) || (v13 & 0x10002) != 0 || (*((_BYTE *)this + 1340) & 0x20) != 0 )
    goto LABEL_84;
  v14 = (CDefFolderMenu *)((char *)this - 16);
  if ( *((_QWORD *)this + 170) == 1LL )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( !StrCmpICW(**((LPCWSTR **)this + 169), (&off_180618FF0)[3 * i]) )
      {
        v14 = (CDefFolderMenu *)((char *)this - 16);
        goto LABEL_22;
      }
    }
    goto LABEL_84;
  }
LABEL_22:
  if ( (v13 & 1) == 0 )
  {
    SafeRelease<IDropTarget>((__int64 *)this + 12);
    CDefFolderMenu::_InitDropTarget(v14);
  }
  v15 = uIDAdjust;
  v61 = uInsert;
  MenuPosFromID = GetMenuPosFromID(a2, a5 - 1);
  v17 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    uInsert = MenuPosFromID + 1;
  MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD3);
  v19 = MenuW;
  if ( MenuW )
  {
    hmSrc = GetSubMenu(MenuW, 0);
    RemoveMenu(v19, 0, 0x400u);
    DestroyMenu(v19);
    v20 = hmSrc;
    if ( hmSrc )
    {
      Shell_MergeMenus(hmDst, hmSrc, uInsert, uIDAdjust, uIDAdjustMax, 7u);
      DestroyMenu(v20);
    }
  }
  uIDAdjust = v15;
  if ( v17 != -1 )
    uInsert = v17 - 1;
  v21 = LoadMenuW(g_hinst, (LPCWSTR)0xD2);
  v22 = v21;
  if ( v21 )
  {
    SubMenu = GetSubMenu(v21, 0);
    RemoveMenu(v22, 0, 0x400u);
    DestroyMenu(v22);
    v24 = v15;
    if ( SubMenu )
    {
      v24 = Shell_MergeMenus(hmDst, SubMenu, uInsert, uIDAdjust, uIDAdjustMax, 7u);
      DestroyMenu(SubMenu);
    }
  }
  else
  {
    v24 = v15;
  }
  uInsert = v61;
  if ( v15 > v24 )
    v24 = v15;
  uIDAdjust = v24;
  if ( (v13 & 1) == 0 )
  {
    inited = CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), a2, v6, v13);
    Def_InitEditCommands(inited, a2, v6, *((_QWORD *)this + 12), 2u, *((_QWORD *)this - 1));
LABEL_84:
    v24 = uIDAdjust;
  }
  *((_DWORD *)this + 40) = v24 - v6;
  v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          1,
          v13,
          &hmDst);
  if ( v25 == 1 )
  {
    v26 = 1;
  }
  else
  {
    v26 = 0;
    if ( !v25 )
    {
      v27 = 1;
      goto LABEL_40;
    }
  }
  v27 = 0;
LABEL_40:
  v59 = uIDAdjust;
  uIDAdjust = v24;
  v28 = uInsert;
  v29 = GetMenuPosFromID(a2, a5 - 1);
  if ( v29 != -1 )
    uInsert = v29 + 1;
  v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          17,
          v13,
          &hmDst);
  if ( !v26 && !v27 )
    v27 = v30 == 0;
  v31 = uIDAdjust;
  if ( v59 > uIDAdjust )
    v31 = v59;
  uIDAdjust = v31;
  uInsert = v28;
  *((_DWORD *)this + 41) = v31 - v6;
  if ( *((char *)this + 1340) < 0 )
    goto LABEL_71;
  if ( (v13 & 8) == 0 )
  {
LABEL_49:
    if ( *((_QWORD *)this + 170) == 1LL )
    {
      for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
      {
        if ( !StrCmpICW(**((LPCWSTR **)this + 169), (&off_180618FF0)[3 * j]) )
          goto LABEL_71;
      }
    }
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 16;
    if ( GetMenuItemInfoW(a2, item[0], 1, &mii) && (mii.fType & 0x800) == 0 )
      InsertMenuW(a2, item[0], 0xC00u, 0xFFFFFFFFuLL, 0LL);
    v32 = DSA_Create(4, 5);
    *(_QWORD *)item = v32;
    if ( v32 )
    {
      if ( (*((_DWORD *)this + 335) & 0x100) == 0 )
      {
        v33 = *((_QWORD *)this + 24);
        v34 = *(void **)(v33 + 8);
        if ( !v34 || (ProcessHeap = GetProcessHeap(), (int)CCv6s_HeapFree(ProcessHeap, v34) >= 0) )
        {
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_DWORD *)(v33 + 16) = 0;
          *(_DWORD *)v33 = 0;
        }
        v35 = *((_QWORD *)this + 25);
        v36 = *(void **)(v35 + 8);
        if ( !v36 || (v54 = GetProcessHeap(), (int)CCv6s_HeapFree(v54, v36) >= 0) )
        {
          *(_QWORD *)(v35 + 8) = 0LL;
          *(_DWORD *)(v35 + 16) = 0;
          *(_DWORD *)v35 = 0;
        }
        v37 = v27 && (*((_BYTE *)this + 1340) & 8) == 0;
        CDefFolderMenu::_AddHandlersToDCA((char *)this - 16, item, v37);
        v32 = *(struct _DSA **)item;
      }
      v38 = *((_QWORD *)this + 23);
      if ( v38 )
      {
        v39 = 0;
        if ( *(int *)v38 > 0 )
        {
          do
          {
            ItemPtr = (IUnknown **)DSA_GetItemPtr((HDSA)v38, v39);
            v56 = ItemPtr;
            v57 = *ItemPtr;
            if ( *ItemPtr )
            {
              if ( *((char *)ItemPtr + 16) >= 0 )
              {
                IUnknown_SetSite(v57, 0LL);
                v57 = *v56;
              }
              ((void (__fastcall *)(IUnknown *))v57->lpVtbl->Release)(v57);
            }
            ++v39;
          }
          while ( v39 < *(_DWORD *)v38 );
          v6 = v62;
        }
        v40 = *(void **)(v38 + 8);
        if ( !v40 || (v58 = GetProcessHeap(), (int)CCv6s_HeapFree(v58, v40) >= 0) )
        {
          *(_QWORD *)(v38 + 8) = 0LL;
          *(_DWORD *)(v38 + 16) = 0;
          *(_DWORD *)v38 = 0;
        }
      }
      v41 = (struct _DSA *)*((_QWORD *)this + 25);
      v42 = (IUnknown *)*((_QWORD *)this + 30);
      v43 = DSA_GetItemPtr(v32, 0);
      v44 = *((_QWORD *)this + 14);
      if ( v44 )
        v45 = 0LL;
      else
        v45 = *((_QWORD *)this + 26);
      uIDAdjust = HDXA_QueryContextMenu(
                    *((struct _DSA **)this + 23),
                    v44,
                    *((_DWORD *)this + 62),
                    (__int64)this + 256,
                    (__int64)this + 768,
                    v45,
                    (__int64)&hmDst,
                    v13,
                    *((_QWORD *)this + 24),
                    (__int64)v43,
                    v42,
                    v41);
      *((_DWORD *)this + 42) = uIDAdjust - v6;
      if ( v32 )
        DSA_Destroy(v32);
    }
LABEL_71:
    if ( !*((_QWORD *)this + 14) )
      goto LABEL_74;
    goto LABEL_72;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    if ( *((_QWORD *)this + 17) || !*((_DWORD *)this + 62) )
      goto LABEL_71;
    goto LABEL_49;
  }
LABEL_72:
  if ( (v13 & 0x20) == 0 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    if ( (v13 & 1) != 0 )
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)this - 16), a2, v6, v13);
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)this - 16), a2, v6, uIDAdjust);
  }
LABEL_74:
  *((_DWORD *)this + 44) = GetMenuDefaultItem(a2, 0, 0) - v6;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**((_QWORD **)this + 13) + 24LL))(
    *((_QWORD *)this + 13),
    *((_QWORD *)this + 17),
    *((_QWORD *)this + 18),
    *((_QWORD *)this + 14),
    10,
    v13,
    &hmDst);
  *((_DWORD *)this + 43) = uIDAdjust - v6;
  v46 = v13 & 1;
  if ( !v46 && (unsigned int)v72 > v6 && (_DWORD)punk == 1 )
  {
    while ( DeleteMenu(a2, a5 - 4, 0) )
      ;
  }
  SHCleanupSeparators(a2, a5);
  CDefFolderMenu::_UnduplicateVerbs((CDefFolderMenu *)((char *)this - 16), a2, v6, uIDAdjust);
  if ( !v46 || (v47 = -2147023741, GetMenuDefaultItem(a2, 0x400u, 0) != -1) )
    v47 = *((unsigned __int16 *)this + 86);
  if ( v63 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v63 + 40LL))(v63, 0LL);
  }
  else
  {
    SetCursor(hCursor);
    hCursor = 0LL;
  }
  v48 = v63;
  if ( v63 )
  {
    v63 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  return v47;
}
