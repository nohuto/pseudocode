/*
 * XREFs of ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180334204
 * Callers:
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x18032CD70 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x180333E04 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180020BB0 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800216A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180023018 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CFillIDLTreeWalkCB@@UEAAKXZ @ 0x1801A5130 (-Release@CFillIDLTreeWalkCB@@UEAAKXZ.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18032C5E8 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1803322F0 (-WalkComplete@CExplorerBrowser@@UEAAJJ@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_PopulateWithWalkResults(
        struct CIDLTree **this,
        enum EXPLORER_BROWSER_FILL_FLAGS a2,
        struct IUnknown *a3)
{
  HRESULT Instance; // edi
  struct _IDA *v6; // rsi
  int v7; // r12d
  const struct _ITEMIDLIST_RELATIVE *v8; // r15
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  IShellFolder *v10; // r11
  const void *v11; // rcx
  struct IBindCtx *v12; // r8
  const struct _ITEMIDLIST_RELATIVE *v13; // rdx
  const ITEMIDLIST *v14; // rax
  HRESULT v15; // eax
  _QWORD *v16; // rsi
  struct CIDLTree *v17; // rcx
  IShellFolder *psf; // [rsp+48h] [rbp-11h] BYREF
  struct _IDA *v20; // [rsp+50h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-1h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp+7h] BYREF
  struct IDataObject *v23; // [rsp+68h] [rbp+Fh] BYREF
  struct tagSTGMEDIUM v24; // [rsp+70h] [rbp+17h] BYREF

  if ( (a2 & 0x100) != 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a3->lpVtbl->QueryInterface)(
                 a3,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v23);
    if ( Instance >= 0 )
    {
      if ( SHGetItemArrayFromDataObj(v23, &v24, &v20) < 0 )
      {
        Instance = -2147467259;
        goto LABEL_37;
      }
      v6 = v20;
      ppidlLast = 0LL;
      psf = 0LL;
      v7 = 1;
      v8 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v20 + v20->aoffset[0]);
      if ( (unsigned int)ILIsEmpty(v8) )
      {
        v9 = 0LL;
        if ( v6->cidl )
          v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6[1].cidl);
        if ( !(unsigned int)ILIsChild(v9) )
          goto LABEL_21;
      }
      if ( v6->cidl == 1 )
      {
        Instance = SHBindToObject(
                     0LL,
                     (LPCITEMIDLIST)v8,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&psf);
        if ( Instance < 0 )
          goto LABEL_19;
        v13 = 0LL;
        if ( v6->cidl )
          v13 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6[1].cidl);
        LODWORD(ppv) = 0;
        _GetAttributesFromFolderAndIDList(psf, v13, v12, 0x20000000, (unsigned int *)&ppv);
        if ( (_DWORD)ppv )
        {
          v14 = 0LL;
          if ( v6->cidl )
            v14 = (const ITEMIDLIST *)((char *)v6 + v6[1].cidl);
          ppidlLast = v14;
LABEL_20:
          v10 = psf;
LABEL_21:
          if ( !v10 )
          {
            v20 = (struct _IDA *)v23;
            ((void (__fastcall *)(struct IDataObject *))v23->lpVtbl->AddRef)(v23);
LABEL_25:
            Instance = CoCreateInstance(
                         &CLSID_NamespaceWalker,
                         0LL,
                         1u,
                         &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                         &ppv);
            if ( Instance < 0 )
            {
LABEL_33:
              (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v20 + 16LL))(v20);
              goto LABEL_34;
            }
            if ( v7 )
              goto LABEL_30;
            Instance = CIDLTree::Create(this + 78);
            if ( Instance >= 0 )
            {
              v16 = operator new(0x18uLL);
              if ( !v16 )
              {
                Instance = -2147024882;
                goto LABEL_31;
              }
              v17 = this[78];
              *v16 = &CFillIDLTreeWalkCB::`vftable';
              v16[2] = v17;
              *((_DWORD *)v16 + 2) = 1;
              Instance = (*(__int64 (__fastcall **)(LPVOID, struct IDataObject *, __int64, _QWORD, _QWORD *))(*(_QWORD *)ppv + 24LL))(
                           ppv,
                           v23,
                           12LL,
                           0LL,
                           v16);
              CFillIDLTreeWalkCB::Release((CFillIDLTreeWalkCB *)v16);
              if ( Instance >= 0 )
              {
LABEL_30:
                Instance = (*(__int64 (__fastcall **)(LPVOID, struct _IDA *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
                             ppv,
                             v20,
                             524LL,
                             0LL,
                             (unsigned __int64)(this + 28) & -(__int64)(this != 0LL));
                if ( Instance >= 0 )
                {
LABEL_32:
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                  goto LABEL_33;
                }
              }
            }
LABEL_31:
            CExplorerBrowser::WalkComplete((CExplorerBrowser *)(this + 28));
            goto LABEL_32;
          }
          Instance = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct _IDA **))v10->lpVtbl->GetUIObjectOf)(
                       v10,
                       0LL,
                       1LL,
                       &ppidlLast,
                       &GUID_0000010e_0000_0000_c000_000000000046,
                       0LL,
                       &v20);
          ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
          if ( Instance >= 0 )
            goto LABEL_25;
LABEL_34:
          ReleaseStgMediumHGLOBAL(v11, &v24);
LABEL_37:
          ((void (__fastcall *)(struct IDataObject *))v23->lpVtbl->Release)(v23);
          return (unsigned int)Instance;
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        v15 = SHBindToFolderIDListParentEx(
                0LL,
                (LPCITEMIDLIST)v8,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&psf,
                &ppidlLast);
      }
      else
      {
        v15 = SHBindToFolderIDListParentEx(
                0LL,
                (LPCITEMIDLIST)v8,
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&psf,
                &ppidlLast);
        v7 = 0;
      }
      Instance = v15;
LABEL_19:
      if ( Instance < 0 )
        goto LABEL_34;
      goto LABEL_20;
    }
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_NamespaceWalker,
                 0LL,
                 1u,
                 &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                 (LPVOID *)&v20);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(struct _IDA *, struct IUnknown *, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   a3,
                   524LL,
                   0LL,
                   (unsigned __int64)(this + 28) & -(__int64)(this != 0LL));
      (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  return (unsigned int)Instance;
}
