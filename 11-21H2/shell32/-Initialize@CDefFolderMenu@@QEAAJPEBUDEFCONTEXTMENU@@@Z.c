/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18009C430
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     SHELL32_SHCreateDefaultContextMenu @ 0x18009C340 (SHELL32_SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x1802785D0 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHGetUIObjectOfItem @ 0x1800BAA24 (SHGetUIObjectOfItem.c)
 *     CloneIDListArray @ 0x1800D6D1C (CloneIDListArray.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDataObject @ 0x18027C850 (SHCreateDataObject.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // rcx
  IContextMenuCB *pcmcb; // rcx
  IUnknown *v6; // rax
  IUnknown *punkAssociationInfo; // rcx
  LPCITEMIDLIST **v8; // r15
  UINT *v9; // r14
  signed int v10; // ebx
  const ITEMIDLIST *pidlFolder; // rcx
  LPITEMIDLIST v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  HDSA v15; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v17; // rax
  HANDLE v18; // rax
  _DWORD *v19; // rax
  __int64 v21; // rcx
  IUnknown *v22; // rcx
  UINT cKeys; // eax
  __int64 v24; // r14
  __int64 v25; // rbp
  HKEY v26; // rcx
  LSTATUS v27; // eax

  *((_QWORD *)this + 20) = a2->hwnd;
  psf = a2->psf;
  *((_QWORD *)this + 19) = psf;
  if ( psf )
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
  pcmcb = a2->pcmcb;
  *((_QWORD *)this + 15) = pcmcb;
  if ( a2->pcmcb )
  {
    ((void (__fastcall *)(IContextMenuCB *))pcmcb->lpVtbl->AddRef)(pcmcb);
    v6 = (IUnknown *)*((_QWORD *)this + 15);
  }
  else
  {
    v6 = (IUnknown *)operator new(0x10uLL);
    if ( v6 )
    {
      LODWORD(v6[1].lpVtbl) = 1;
      v6->lpVtbl = (struct IUnknownVtbl *)&CDefFolderMenuCallback::`vftable';
    }
    *((_QWORD *)this + 15) = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  IUnknown_SetSite(v6, *((IUnknown **)this + 32));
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
    v21 = *((_QWORD *)this + 19);
    if ( v21 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(
          v21,
          *a2->apidl,
          0,
          (unsigned int)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          (__int64)this + 248);
    }
  }
  v8 = (LPCITEMIDLIST **)((char *)this + 232);
  v9 = (UINT *)((char *)this + 240);
  v10 = CloneIDListArray(a2->cidl, a2->apidl, (char *)this + 240, (char *)this + 232);
  if ( v10 >= 0 )
  {
    pidlFolder = a2->pidlFolder;
    if ( pidlFolder )
    {
      v12 = ILClone(pidlFolder);
      *((_QWORD *)this + 28) = v12;
      v10 = v12 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v22 = (IUnknown *)*((_QWORD *)this + 19);
      if ( !v22 )
      {
LABEL_11:
        v13 = *v9;
        if ( !(_DWORD)v13 )
          goto LABEL_16;
        v14 = *((_QWORD *)this + 19);
        if ( !v14 )
          goto LABEL_16;
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, char *))(*(_QWORD *)v14 + 80LL))(
                v14,
                *((_QWORD *)this + 20),
                v13,
                *v8,
                &GUID_0000010e_0000_0000_c000_000000000046,
                0LL,
                (char *)this + 128);
        if ( (unsigned int)(v10 + 2147467263) <= 1 )
          v10 = SHCreateDataObject(
                  *((LPCITEMIDLIST *)this + 28),
                  *v9,
                  *v8,
                  0LL,
                  &GUID_0000010e_0000_0000_c000_000000000046,
                  (void **)this + 16);
        if ( v10 >= 0 )
        {
LABEL_16:
          v15 = DSA_Create(40, 4);
          *((_QWORD *)this + 25) = v15;
          if ( !v15 )
            return (unsigned int)-2147024882;
          ProcessHeap = GetProcessHeap();
          v17 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
          if ( v17 )
          {
            v17[5] = 16;
            v17[6] = 4;
          }
          *((_QWORD *)this + 26) = v17;
          if ( !v17 )
            return (unsigned int)-2147024882;
          v18 = GetProcessHeap();
          v19 = HeapAlloc(v18, 8u, 0x20uLL);
          if ( v19 )
          {
            v19[5] = 16;
            v19[6] = 4;
          }
          *((_QWORD *)this + 27) = v19;
          if ( v19 )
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
                return (unsigned int)v10;
              }
              v24 = 0LL;
              v25 = cKeys;
              do
              {
                v26 = a2->aKeys[v24];
                if ( v26 )
                {
                  v27 = RegOpenKeyExW(v26, 0LL, 0, 0x20019u, (PHKEY)this + *((unsigned int *)this + 66) + 34);
                  v10 = v27;
                  if ( v27 > 0 )
                    v10 = (unsigned __int16)v27 | 0x80070000;
                  if ( v10 >= 0 )
                    ++*((_DWORD *)this + 66);
                }
                ++v24;
                --v25;
              }
              while ( v25 );
            }
          }
          else
          {
            return (unsigned int)-2147024882;
          }
        }
        return (unsigned int)v10;
      }
      v10 = SHGetIDListFromObject(v22, (LPITEMIDLIST *)this + 28);
    }
    if ( v10 < 0 )
      return (unsigned int)v10;
    goto LABEL_11;
  }
  return (unsigned int)v10;
}
