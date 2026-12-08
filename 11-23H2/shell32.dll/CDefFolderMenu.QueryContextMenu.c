/*
 * XREFs of ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ
 *     ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z
 *     ?_SetMenuDefault@CDefFolderMenu@@AEAAXPEAUHMENU__@@II@Z
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 *     ?SHCleanupSeparators@@YAXPEAUHMENU__@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Def_InitEditCommands
 *     DSA_Create
 *     DSA_Destroy
 *     DSA_GetItemPtr
 *     memset_0
 *     Shell_MergeMenus
 *     SHPrepareMenuForDefcm
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CDefFolderMenu::QueryContextMenu(
        CDefFolderMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  UINT v7; // r13d
  CDefFolderMenu *v9; // r12
  int (__fastcall ***v10)(_QWORD, GUID *, void **); // rcx
  IUnknown *v11; // rcx
  HCURSOR CursorW; // rax
  void *v13; // rcx
  unsigned int v14; // r15d
  unsigned int v15; // ebx
  CDefFolderMenu *v16; // rbx
  int v17; // r14d
  UINT idCmdFirst; // r12d
  UINT indexMenu; // r15d
  int MenuPosFromID; // r13d
  HMENU MenuW; // rax
  HMENU v22; // rdi
  HMENU SubMenu; // r15
  HMENU v24; // rax
  HMENU v25; // rdi
  HMENU v26; // r15
  UINT v27; // edi
  UINT v28; // r15d
  int v29; // eax
  int v30; // r14d
  BOOL v31; // r12d
  UINT v32; // edi
  UINT v33; // esi
  UINT v34; // edx
  HMENU v35; // rbx
  int v36; // eax
  __int64 v37; // r15
  int v38; // eax
  UINT v39; // eax
  CDefFolderMenu *v40; // r14
  char v41; // di
  struct _DSA *v42; // rbx
  __int64 v43; // rbx
  void *v44; // rdi
  struct _DSA **v45; // r14
  __int64 v46; // rbx
  void *v47; // rdi
  CDefFolderMenu *v48; // r13
  unsigned int v49; // r8d
  __int64 v50; // rdi
  struct _DSA **v51; // rsi
  int v52; // r15d
  void *v53; // r15
  struct _DSA *v54; // rdi
  IUnknown *v55; // rsi
  PVOID v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rcx
  signed int v59; // r13d
  char *v60; // rsi
  signed int v61; // r15d
  UINT v62; // ebx
  UINT v63; // ecx
  CDefFolderMenu *v64; // rdi
  __int64 v65; // r8
  WCHAR *v66; // r9
  WCHAR v67; // ax
  __int64 v68; // rsi
  int v69; // ebx
  __int64 v70; // rdx
  WCHAR *v71; // rcx
  WCHAR v72; // ax
  bool v73; // zf
  int m; // edi
  UINT v75; // ecx
  CDefFolderMenu *v76; // rsi
  __int64 v77; // r8
  WCHAR *v78; // r9
  WCHAR v79; // ax
  __int64 v80; // r14
  int v81; // ebx
  __int64 v82; // rdx
  WCHAR *v83; // rax
  WCHAR v84; // cx
  bool v85; // zf
  unsigned int v86; // ebx
  HCURSOR v87; // rdi
  char inited; // al
  __int64 j; // rbx
  __int64 i; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v93; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v95; // rsi
  HANDLE v96; // rax
  struct _DSA *v97; // [rsp+58h] [rbp-A8h]
  signed int k; // [rsp+60h] [rbp-A0h]
  UINT v101; // [rsp+70h] [rbp-90h]
  HDSA hdsa; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v105; // [rsp+90h] [rbp-70h]
  HCURSOR v106; // [rsp+98h] [rbp-68h] BYREF
  HCURSOR hCursor; // [rsp+A0h] [rbp-60h]
  struct _QCMINFO hmDst; // [rsp+A8h] [rbp-58h] BYREF
  IUnknown *punk; // [rsp+C8h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v111; // [rsp+D8h] [rbp-28h] BYREF
  tagMENUITEMINFOW mii; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR psz2[64]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR psz1[64]; // [rsp+1B0h] [rbp+B0h] BYREF
  CHAR pszSrc[272]; // [rsp+230h] [rbp+130h] BYREF
  __int16 v116; // [rsp+340h] [rbp+240h]
  unsigned int v117; // [rsp+5D8h] [rbp+4D8h]

  v7 = a3;
  v9 = this;
  hmDst.hmenu = a2;
  hmDst.indexMenu = a3;
  hmDst.idCmdFirst = a4;
  hmDst.idCmdLast = a5;
  hmDst.pIdMap = 0LL;
  v10 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 29);
  if ( v10 && !*((_DWORD *)v9 + 62) )
  {
    punk = 0LL;
    ppvOut = 0LL;
    if ( (**v10)(v10, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *((IUnknown **)v9 - 1));
    }
    CDefFolderMenu::_GetAssocElementsAndKeys((CDefFolderMenu *)((char *)v9 - 16));
    v11 = punk;
    if ( punk )
    {
      IUnknown_SetSite(punk, 0LL);
      v11 = punk;
    }
    if ( ppvOut )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      v11 = punk;
    }
    if ( v11 )
    {
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
  }
  v106 = 0LL;
  hCursor = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)v9 - 1),
         &IID_IWaitCursorManager,
         &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
         &ppvOut) < 0
    || (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 0LL) < 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=((__int64 *)&v106, (__int64 *)&ppvOut);
  }
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = a6;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(**((_QWORD **)v9 + 13) + 24LL))(
         *((_QWORD *)v9 + 13),
         *((_QWORD *)v9 + 17),
         *((_QWORD *)v9 + 18),
         *((_QWORD *)v9 + 14),
         18,
         a6,
         &v111) >= 0 )
  {
    v14 = v111;
    a6 = v111;
  }
  if ( (*((_DWORD *)v9 + 335) & 0x400) != 0 )
  {
    v14 |= 0x4000u;
    a6 = v14;
  }
  *((_DWORD *)v9 + 38) = a4;
  *((_DWORD *)v9 + 39) = a5;
  *((_QWORD *)v9 + 160) = a2;
  *((_DWORD *)v9 + 322) = v14;
  LODWORD(punk) = SHPrepareMenuForDefcm(a2, v7, v14, a4, a5);
  v105 = a5 - 5;
  if ( a5 - 5 > a4 )
  {
    *((_DWORD *)v9 + 330) = 2;
    *((_DWORD *)v9 + 331) = a5 - 1;
    *((_DWORD *)v9 + 332) = 0;
    *((_DWORD *)v9 + 333) = a5 - 2;
    *((_DWORD *)v9 + 334) = 1;
    hmDst.pIdMap = (const QCMINFO_IDMAP *)((char *)v9 + 1320);
    hmDst.idCmdLast = a5 - 5;
  }
  v15 = a5 - 1;
  if ( *((_QWORD *)v9 + 14) && (v14 & 0x10002) == 0 && (*((_BYTE *)v9 + 1340) & 0x20) == 0 )
  {
    v16 = (CDefFolderMenu *)((char *)v9 - 16);
    hdsa = (CDefFolderMenu *)((char *)v9 - 16);
    if ( *((_QWORD *)v9 + 170) == 1LL )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= 8 )
        {
          v15 = a5 - 1;
          goto LABEL_44;
        }
        if ( !StrCmpICW(**((LPCWSTR **)v9 + 169), (&off_1806BF270)[3 * i]) )
        {
          break;
        }
      }
      v16 = hdsa;
    }
    v17 = v14 & 1;
    if ( (v14 & 1) == 0 )
    {
      SafeRelease<IDropTarget>((__int64 *)v9 + 12);
      CDefFolderMenu::_InitDropTarget(v16);
    }
    idCmdFirst = hmDst.idCmdFirst;
    indexMenu = hmDst.indexMenu;
    v101 = hmDst.indexMenu;
    v15 = a5 - 1;
    MenuPosFromID = GetMenuPosFromID(a2, a5 - 1);
    if ( MenuPosFromID != -1 )
    {
      hmDst.indexMenu = MenuPosFromID + 1;
    }
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD3);
    v22 = MenuW;
    if ( MenuW )
    {
      SubMenu = GetSubMenu(MenuW, 0);
      RemoveMenu(v22, 0, 0x400u);
      DestroyMenu(v22);
      if ( SubMenu )
      {
        Shell_MergeMenus(hmDst.hmenu, SubMenu, hmDst.indexMenu, hmDst.idCmdFirst, hmDst.idCmdLast, 7u);
        DestroyMenu(SubMenu);
      }
      indexMenu = v101;
    }
    hmDst.idCmdFirst = idCmdFirst;
    if ( MenuPosFromID != -1 )
    {
      hmDst.indexMenu = MenuPosFromID - 1;
    }
    v24 = LoadMenuW(g_hinst, (LPCWSTR)0xD2);
    v25 = v24;
    if ( v24 )
    {
      v26 = GetSubMenu(v24, 0);
      RemoveMenu(v25, 0, 0x400u);
      DestroyMenu(v25);
      v27 = idCmdFirst;
      if ( v26 )
      {
        v27 = Shell_MergeMenus(hmDst.hmenu, v26, hmDst.indexMenu, hmDst.idCmdFirst, hmDst.idCmdLast, 7u);
        DestroyMenu(v26);
      }
      hmDst.idCmdFirst = v27;
      hmDst.indexMenu = v101;
      if ( idCmdFirst > v27 )
      {
        hmDst.idCmdFirst = idCmdFirst;
      }
    }
    else
    {
      hmDst.indexMenu = indexMenu;
    }
    if ( v17 )
    {
      v9 = this;
    }
    else
    {
      inited = CDefFolderMenu::_InitFileCommands(hdsa, a2, a4, a6);
      v9 = this;
      Def_InitEditCommands(inited, a2, a4, *((struct IDropTarget **)this + 12), 2u, *((struct IUnknown **)this - 1));
    }
    v7 = a3;
  }
LABEL_44:
  v28 = hmDst.idCmdFirst;
  *((_DWORD *)v9 + 40) = hmDst.idCmdFirst - a4;
  v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, struct _QCMINFO *))(**((_QWORD **)v9 + 13)
                                                                                                  + 24LL))(
          *((_QWORD *)v9 + 13),
          *((_QWORD *)v9 + 17),
          *((_QWORD *)v9 + 18),
          *((_QWORD *)v9 + 14),
          1,
          a6,
          &hmDst);
  if ( v29 == 1 )
  {
    v30 = 1;
    goto LABEL_166;
  }
  v30 = 0;
  if ( v29 )
  {
LABEL_166:
    v31 = 0;
    v15 = a5 - 1;
    goto LABEL_47;
  }
  v31 = 1;
LABEL_47:
  v32 = hmDst.idCmdFirst;
  hmDst.idCmdFirst = v28;
  v33 = hmDst.indexMenu;
  v34 = v15;
  v35 = a2;
  v36 = GetMenuPosFromID(a2, v34);
  if ( v36 != -1 )
  {
    hmDst.indexMenu = v36 + 1;
  }
  v37 = a6;
  v38 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, struct _QCMINFO *))(**((_QWORD **)this + 13)
                                                                                                  + 24LL))(
          *((_QWORD *)this + 13),
          *((_QWORD *)this + 17),
          *((_QWORD *)this + 18),
          *((_QWORD *)this + 14),
          17,
          a6,
          &hmDst);
  if ( !v30 && !v31 )
  {
    v31 = v38 == 0;
  }
  v39 = hmDst.idCmdFirst;
  if ( v32 > hmDst.idCmdFirst )
  {
    v39 = v32;
    hmDst.idCmdFirst = v32;
  }
  hmDst.indexMenu = v33;
  v40 = this;
  *((_DWORD *)this + 41) = v39 - a4;
  v41 = a6;
  if ( *((char *)this + 1340) < 0
    || (a6 & 8) != 0 && (*((_QWORD *)this + 14) || *((_QWORD *)this + 17) || !*((_DWORD *)this + 62)) )
  {
    goto LABEL_155;
  }
  if ( *((_QWORD *)this + 170) == 1LL )
  {
    for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
    {
      if ( !StrCmpICW(**((LPCWSTR **)this + 169), (&off_1806BF270)[3 * j]) )
      {
        goto LABEL_155;
      }
    }
    v35 = a2;
  }
  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 16;
  if ( GetMenuItemInfoW(v35, v7, 1, &mii) && (mii.fType & 0x800) == 0 )
  {
    InsertMenuW(v35, v7, 0xC00u, 0xFFFFFFFFuLL, 0LL);
  }
  v42 = DSA_Create(4, 5);
  hdsa = v42;
  if ( !v42 )
  {
LABEL_155:
    v59 = a4;
  }
  else
  {
    if ( (*((_DWORD *)this + 335) & 0x100) != 0 )
    {
      v45 = (struct _DSA **)((char *)this + 200);
      v48 = this;
    }
    else
    {
      v43 = *((_QWORD *)this + 24);
      v44 = *(void **)(v43 + 8);
      if ( !v44 || (ProcessHeap = GetProcessHeap(), (int)CCv6s_HeapFree(ProcessHeap, v44) >= 0) )
      {
        *(_QWORD *)(v43 + 8) = 0LL;
        *(_DWORD *)(v43 + 16) = 0;
        *(_DWORD *)v43 = 0;
      }
      v45 = (struct _DSA **)((char *)this + 200);
      v46 = *((_QWORD *)this + 25);
      v47 = *(void **)(v46 + 8);
      if ( !v47 || (v93 = GetProcessHeap(), (int)CCv6s_HeapFree(v93, v47) >= 0) )
      {
        *(_QWORD *)(v46 + 8) = 0LL;
        *(_DWORD *)(v46 + 16) = 0;
        *(_DWORD *)v46 = 0;
      }
      v48 = this;
      v49 = v31 && (*((_BYTE *)this + 1340) & 8) == 0;
      CDefFolderMenu::_AddHandlersToDCA((__int64)this - 16, &hdsa, v49);
      v42 = hdsa;
    }
    v50 = *((_QWORD *)v48 + 23);
    v51 = v45;
    if ( v50 )
    {
      v52 = 0;
      if ( *(int *)v50 > 0 )
      {
        do
        {
          ItemPtr = DSA_GetItemPtr((HDSA)v50, v52);
          v95 = ItemPtr;
          if ( *ItemPtr )
          {
            if ( *((char *)ItemPtr + 16) >= 0 )
            {
              IUnknown_SetSite((IUnknown *)*ItemPtr, 0LL);
            }
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v95 + 16LL))(*v95);
          }
          ++v52;
        }
        while ( v52 < *(_DWORD *)v50 );
        v51 = (struct _DSA **)((char *)v48 + 200);
      }
      v53 = *(void **)(v50 + 8);
      if ( !v53 || (v96 = GetProcessHeap(), (int)CCv6s_HeapFree(v96, v53) >= 0) )
      {
        *(_QWORD *)(v50 + 8) = 0LL;
        *(_DWORD *)(v50 + 16) = 0;
        *(_DWORD *)v50 = 0;
        v51 = v45;
      }
      v37 = a6;
    }
    v54 = *v51;
    v40 = this;
    v55 = (IUnknown *)*((_QWORD *)this + 30);
    v56 = DSA_GetItemPtr(v42, 0);
    v57 = *((_QWORD *)this + 14);
    if ( v57 )
    {
      v58 = 0LL;
    }
    else
    {
      v58 = *((_QWORD *)this + 26);
    }
    v97 = v54;
    v41 = a6;
    hmDst.idCmdFirst = HDXA_QueryContextMenu(
                         *((struct _DSA **)this + 23),
                         v57,
                         *((_DWORD *)this + 62),
                         (__int64)this + 256,
                         (__int64)this + 768,
                         v58,
                         &hmDst,
                         a6,
                         *((int **)this + 24),
                         (__int64)v56,
                         v55,
                         v97);
    v59 = a4;
    *((_DWORD *)this + 42) = hmDst.idCmdFirst - a4;
    if ( v42 )
    {
      DSA_Destroy(v42);
    }
  }
  if ( *((_QWORD *)v40 + 14) && (v41 & 0x20) == 0 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    if ( (v41 & 1) != 0 )
    {
      CDefFolderMenu::_InitFileCommands((CDefFolderMenu *)((char *)v40 - 16), a2, v59, v41);
    }
    CDefFolderMenu::_SetMenuDefault((CDefFolderMenu *)((char *)v40 - 16), a2, v59, hmDst.idCmdFirst);
  }
  *((_DWORD *)v40 + 44) = GetMenuDefaultItem(a2, 0, 0) - v59;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, __int64, struct _QCMINFO *))(**((_QWORD **)v40 + 13)
                                                                                          + 24LL))(
    *((_QWORD *)v40 + 13),
    *((_QWORD *)v40 + 17),
    *((_QWORD *)v40 + 18),
    *((_QWORD *)v40 + 14),
    10,
    v37,
    &hmDst);
  *((_DWORD *)v40 + 43) = hmDst.idCmdFirst - v59;
  v117 = v41 & 1;
  if ( (v41 & 1) == 0 && v105 > v59 && (_DWORD)punk == 1 )
  {
    while ( DeleteMenu(a2, a5 - 4, 0) )
    {
      ;
    }
  }
  SHCleanupSeparators(a2, a5);
  v60 = (char *)v40 - 16;
  v61 = hmDst.idCmdFirst;
  LODWORD(punk) = GetMenuDefaultItem(a2, 0x400u, 0);
  v62 = 0;
  for ( k = 0; k < GetMenuItemCount(a2); v62 = k )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset(&mii.fMask, 0, 76);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v62, 1, &mii) && (int)mii.wID >= v59 && (int)mii.wID < v61 && (mii.fType & 0x800) == 0 )
    {
      v63 = mii.wID - v59;
      v64 = 0LL;
      if ( v60 )
      {
        v64 = v40;
      }
      v65 = 64LL;
      v66 = psz2;
      while ( v65 != -2147483582 )
      {
        v67 = *(WCHAR *)((char *)v66 + (char *)&pszStart - (char *)psz2);
        if ( !v67 )
        {
          break;
        }
        *v66++ = v67;
        if ( !--v65 )
        {
          --v66;
          break;
        }
      }
      *v66 = 0;
      v116 = 0;
      v68 = v63;
      v69 = (*(__int64 (__fastcall **)(CDefFolderMenu *, _QWORD, __int64))(*(_QWORD *)v64 + 40LL))(v64, v63, 4LL);
      if ( v69 >= 0 )
      {
        v70 = 64LL;
        v71 = psz2;
        v69 = 0;
        while ( v70 != -2147483582 )
        {
          v72 = v71[264];
          if ( !v72 )
          {
            break;
          }
          *v71++ = v72;
          if ( !--v70 )
          {
            --v71;
            v69 = -2147024774;
            break;
          }
        }
        *v71 = 0;
      }
      v73 = v69 == 0;
      if ( v69 < 0 )
      {
        if ( v69 != -2147024774 )
        {
          pszSrc[0] = 0;
          v69 = (*(__int64 (__fastcall **)(CDefFolderMenu *, __int64, _QWORD, _QWORD, CHAR *, int))(*(_QWORD *)v64 + 40LL))(
                  v64,
                  v68,
                  0LL,
                  0LL,
                  pszSrc,
                  65);
          if ( v69 >= 0 )
          {
            SHAnsiToUnicode(pszSrc, psz2, 64);
          }
        }
        v73 = v69 == 0;
      }
      if ( v73 )
      {
        if ( psz2[0] )
        {
          for ( m = k + 1; m < GetMenuItemCount(a2); ++m )
          {
            psz1[0] = 0;
            mii.cbSize = 80;
            memset(&mii.fMask, 0, 76);
            mii.fMask = 18;
            if ( GetMenuItemInfoW(a2, m, 1, &mii)
              && (int)mii.wID >= v59
              && (int)mii.wID < v61
              && (mii.fType & 0x800) == 0 )
            {
              v75 = mii.wID - v59;
              v76 = 0LL;
              if ( v40 != (CDefFolderMenu *)16 )
              {
                v76 = v40;
              }
              v77 = 64LL;
              v78 = psz1;
              while ( v77 != -2147483582 )
              {
                v79 = *(WCHAR *)((char *)v78 + (char *)&pszStart - (char *)psz1);
                if ( !v79 )
                {
                  break;
                }
                *v78++ = v79;
                if ( !--v77 )
                {
                  --v78;
                  break;
                }
              }
              *v78 = 0;
              v116 = 0;
              v80 = v75;
              v81 = (*(__int64 (__fastcall **)(CDefFolderMenu *, _QWORD, __int64))(*(_QWORD *)v76 + 40LL))(
                      v76,
                      v75,
                      4LL);
              if ( v81 >= 0 )
              {
                v82 = 64LL;
                v83 = psz1;
                v81 = 0;
                while ( v82 != -2147483582 )
                {
                  v84 = v83[200];
                  if ( !v84 )
                  {
                    break;
                  }
                  *v83++ = v84;
                  if ( !--v82 )
                  {
                    --v83;
                    v81 = -2147024774;
                    break;
                  }
                }
                *v83 = 0;
              }
              v85 = v81 == 0;
              if ( v81 < 0 )
              {
                if ( v81 != -2147024774 )
                {
                  pszSrc[0] = 0;
                  v81 = (*(__int64 (__fastcall **)(CDefFolderMenu *, __int64, _QWORD, _QWORD, CHAR *, int))(*(_QWORD *)v76 + 40LL))(
                          v76,
                          v80,
                          0LL,
                          0LL,
                          pszSrc,
                          65);
                  if ( v81 >= 0 )
                  {
                    SHAnsiToUnicode(pszSrc, psz1, 64);
                  }
                }
                v85 = v81 == 0;
              }
              if ( v85 && psz1[0] && !StrCmpIW(psz1, psz2) && m != (_DWORD)punk )
              {
                DeleteMenu(a2, m--, 0x400u);
              }
              v40 = this;
            }
          }
        }
      }
      v60 = (char *)v40 - 16;
    }
    ++k;
  }
  if ( v117 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    CAutoWaitCursor::~CAutoWaitCursor(&v106);
    return 2147943555LL;
  }
  else
  {
    v86 = *((unsigned __int16 *)v40 + 86);
    v87 = v106;
    if ( v106 )
    {
      (*(void (__fastcall **)(HCURSOR, _QWORD))(*(_QWORD *)v106 + 40LL))(v106, 0LL);
    }
    else
    {
      SetCursor(hCursor);
    }
    if ( v87 )
    {
      (*(void (__fastcall **)(HCURSOR))(*(_QWORD *)v87 + 16LL))(v87);
    }
    return v86;
  }
}
