/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180072CC8
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     SHELL32_SHCreateDefaultContextMenu @ 0x180078AE0 (SHELL32_SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x1802BC8E0 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     SHGetUIObjectOfItem @ 0x1800127E4 (SHGetUIObjectOfItem.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 *     FreeIDListArray @ 0x180385CB4 (FreeIDListArray.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  __int64 v3; // r13
  IShellFolder *psf; // rcx
  IContextMenuCB *pcmcb; // rcx
  IUnknown *punkAssociationInfo; // rcx
  unsigned __int64 cidl; // r15
  unsigned int v9; // r12d
  LPCITEMIDLIST *apidl; // r8
  char *v11; // r14
  size_t v12; // rbx
  signed int v13; // ebx
  UINT v14; // eax
  LPCITEMIDLIST v15; // rbx
  _WORD *p_cb; // rcx
  unsigned int v17; // edx
  void *v18; // r12
  LPCITEMIDLIST pidlFolder; // r14
  LPCITEMIDLIST v20; // rcx
  size_t v21; // r15
  void *v22; // rbx
  size_t v23; // r12
  __int64 v24; // r8
  __int64 v25; // rcx
  HDSA v26; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v28; // rax
  HANDLE v29; // rax
  _DWORD *v30; // rax
  __int64 *v32; // rcx
  _DWORD *v33; // rax
  IUnknown *v34; // rcx
  UINT cKeys; // eax
  __int64 v36; // r14
  __int64 v37; // rbp
  HKEY v38; // rcx
  LSTATUS v39; // eax
  UINT cItems; // [rsp+40h] [rbp-78h]
  LPCITEMIDLIST *v41; // [rsp+48h] [rbp-70h]
  size_t v42; // [rsp+50h] [rbp-68h]
  size_t Size; // [rsp+58h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-58h] BYREF
  LPMALLOC v45; // [rsp+68h] [rbp-50h] BYREF

  *((_QWORD *)this + 20) = a2->hwnd;
  v3 = 0LL;
  psf = a2->psf;
  *((_QWORD *)this + 19) = psf;
  if ( psf )
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
  pcmcb = a2->pcmcb;
  *((_QWORD *)this + 15) = pcmcb;
  if ( a2->pcmcb )
  {
    ((void (__fastcall *)(IContextMenuCB *))pcmcb->lpVtbl->AddRef)(pcmcb);
  }
  else
  {
    v33 = operator new(0x10uLL);
    if ( !v33 )
    {
      *((_QWORD *)this + 15) = 0LL;
      return (unsigned int)-2147024882;
    }
    v33[2] = 1;
    *(_QWORD *)v33 = &CDefFolderMenuCallback::`vftable';
    *((_QWORD *)this + 15) = v33;
  }
  IUnknown_SetSite(*((IUnknown **)this + 15), *((IUnknown **)this + 32));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
    *((_QWORD *)this + 15),
    *((_QWORD *)this + 19),
    *((_QWORD *)this + 20),
    0LL,
    3,
    0LL,
    0LL);
  punkAssociationInfo = a2->punkAssociationInfo;
  if ( punkAssociationInfo )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punkAssociationInfo->lpVtbl->QueryInterface)(
      punkAssociationInfo,
      &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
      (char *)this + 248);
  }
  else if ( !a2->cKeys )
  {
    v32 = (__int64 *)*((_QWORD *)this + 19);
    if ( v32 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(
          v32,
          (__int64)*a2->apidl,
          0LL,
          &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          (__int64)this + 248);
    }
  }
  cidl = a2->cidl;
  v9 = 2;
  if ( (_DWORD)cidl && (apidl = a2->apidl, (v41 = apidl) != 0LL) )
  {
    v11 = 0LL;
    if ( is_mul_ok(cidl, 8uLL) )
    {
      v11 = (char *)CoTaskMemAlloc(8 * cidl);
      if ( v11 )
      {
        v12 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v11);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v11, 0, v12);
        v13 = 0;
      }
      else
      {
        v13 = -2147024882;
      }
      apidl = v41;
    }
    else
    {
      v13 = -2147024362;
    }
    v14 = 0;
    cItems = 0;
    do
    {
      if ( v13 < 0 )
        break;
      v15 = apidl[v3];
      if ( v15 )
      {
        p_cb = &apidl[v3]->mkid.cb;
        v17 = 2;
        do
        {
          if ( !*p_cb )
            break;
          v17 += (unsigned __int16)*p_cb;
          p_cb = (_WORD *)((char *)p_cb + (unsigned __int16)*p_cb);
        }
        while ( p_cb );
        v42 = v17;
        v18 = CoTaskMemAlloc(v17);
        if ( v18 )
        {
          Size = 0LL;
          if ( CoGetMalloc(1u, &v45) >= 0 )
          {
            Size = ((__int64 (__fastcall *)(LPMALLOC, void *))v45->lpVtbl[2].QueryInterface)(v45, v18);
            ((void (__fastcall *)(LPMALLOC))v45->lpVtbl->Release)(v45);
          }
          memset_0(v18, 0, Size);
          memcpy_0(v18, v15, v42);
        }
        v14 = cItems;
        v13 = v18 == 0LL ? 0x8007000E : 0;
      }
      else
      {
        v13 = -2147024809;
        v18 = 0LL;
      }
      *(_QWORD *)&v11[v3 * 8] = v18;
      if ( v13 < 0 )
      {
        FreeIDListArray((LPITEMIDLIST *)v11, v14);
        v14 = cItems;
        v11 = 0LL;
      }
      apidl = v41;
      ++v14;
      ++v3;
      cItems = v14;
      v9 = 2;
    }
    while ( v14 < (unsigned int)cidl );
  }
  else
  {
    v11 = 0LL;
    v13 = 1;
  }
  *((_QWORD *)this + 29) = v11;
  if ( v13 < 0 )
    LODWORD(cidl) = 0;
  *((_DWORD *)this + 60) = cidl;
  if ( v13 < 0 )
    return (unsigned int)v13;
  pidlFolder = a2->pidlFolder;
  if ( pidlFolder )
  {
    v20 = a2->pidlFolder;
    do
    {
      if ( !v20->mkid.cb )
        break;
      v9 += v20->mkid.cb;
      v20 = (LPCITEMIDLIST)((char *)v20 + v20->mkid.cb);
    }
    while ( v20 );
    v21 = v9;
    v22 = CoTaskMemAlloc(v9);
    if ( v22 )
    {
      v23 = 0LL;
      if ( CoGetMalloc(1u, (LPMALLOC *)&Size) >= 0 )
      {
        v23 = (*(__int64 (__fastcall **)(size_t, void *))(*(_QWORD *)Size + 48LL))(Size, v22);
        (*(void (__fastcall **)(size_t))(*(_QWORD *)Size + 16LL))(Size);
      }
      memset_0(v22, 0, v23);
      memcpy_0(v22, pidlFolder, v21);
    }
    *((_QWORD *)this + 28) = v22;
    v13 = v22 == 0LL ? 0x8007000E : 0;
LABEL_40:
    if ( v13 < 0 )
      return (unsigned int)v13;
    goto LABEL_41;
  }
  v34 = (IUnknown *)*((_QWORD *)this + 19);
  if ( v34 )
  {
    v13 = SHGetIDListFromObject(v34, (LPITEMIDLIST *)this + 28);
    goto LABEL_40;
  }
LABEL_41:
  v24 = *((unsigned int *)this + 60);
  if ( !(_DWORD)v24 )
    goto LABEL_46;
  v25 = *((_QWORD *)this + 19);
  if ( !v25 )
    goto LABEL_46;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, _QWORD, char *))(*(_QWORD *)v25 + 80LL))(
          v25,
          *((_QWORD *)this + 20),
          v24,
          *((_QWORD *)this + 29),
          &GUID_0000010e_0000_0000_c000_000000000046,
          0LL,
          (char *)this + 128);
  if ( (unsigned int)(v13 + 2147467263) <= 1 )
    v13 = SHCreateDataObject(
            *((LPCITEMIDLIST *)this + 28),
            *((_DWORD *)this + 60),
            *((LPCITEMIDLIST **)this + 29),
            0LL,
            &GUID_0000010e_0000_0000_c000_000000000046,
            (void **)this + 16);
  if ( v13 >= 0 )
  {
LABEL_46:
    v26 = DSA_Create(40, 4);
    *((_QWORD *)this + 25) = v26;
    if ( !v26 )
      return (unsigned int)-2147024882;
    ProcessHeap = GetProcessHeap();
    v28 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    if ( v28 )
    {
      v28[5] = 16;
      v28[6] = 4;
    }
    else
    {
      v28 = 0LL;
    }
    *((_QWORD *)this + 26) = v28;
    if ( v28
      && ((v29 = GetProcessHeap(), (v30 = HeapAlloc(v29, 8u, 0x20uLL)) == 0LL)
        ? (v30 = 0LL)
        : (_DWORD *)(v30[5] = 16, v30[6] = 4),
          (*((_QWORD *)this + 27) = v30) != 0LL) )
    {
      if ( a2->aKeys )
      {
        cKeys = a2->cKeys;
        if ( cKeys >= 0x40 )
        {
          cKeys = 64;
        }
        else if ( !cKeys )
        {
          return (unsigned int)v13;
        }
        v36 = 0LL;
        v37 = cKeys;
        do
        {
          v38 = a2->aKeys[v36];
          if ( v38 )
          {
            v39 = RegOpenKeyExW(v38, 0LL, 0, 0x20019u, (PHKEY)this + *((unsigned int *)this + 66) + 34);
            v13 = v39;
            if ( v39 > 0 )
              v13 = (unsigned __int16)v39 | 0x80070000;
            if ( v13 >= 0 )
              ++*((_DWORD *)this + 66);
          }
          ++v36;
          --v37;
        }
        while ( v37 );
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v13;
}
