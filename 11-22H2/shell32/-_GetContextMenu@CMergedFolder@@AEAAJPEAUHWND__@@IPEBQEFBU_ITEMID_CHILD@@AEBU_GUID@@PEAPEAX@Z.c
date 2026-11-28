/*
 * XREFs of ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804584C8
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801C38C0 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006A9D0 (SHCreateDefaultContextMenu.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x180074120 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1801C4F0C (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x18045484C (-CMergedFldrContextMenu_CreateInstance@@YAJPEAUHWND__@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180458B58 (-_GetTargetUIObjectOf@CMergedFolder@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18045910C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 */

__int64 __fastcall CMergedFolder::_GetContextMenu(
        LPCITEMIDLIST *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *riid,
        void **ppv)
{
  const struct _ITEMID_CHILD **v6; // r12
  unsigned __int64 v8; // r15
  unsigned int v10; // ebx
  CMergedFolder *v11; // rcx
  const struct _ITEMID_CHILD **v12; // r13
  struct IShellFolder *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  const struct _ITEMID_CHILD **v16; // rbx
  HWND v17; // rbx
  int IsFolder; // eax
  struct IContextMenu *v19; // rcx
  unsigned int Instance; // eax
  struct IContextMenuVtbl *lpVtbl; // rax
  LPVOID *v22; // rdi
  LPVOID *v23; // rdi
  __int64 v24; // rsi
  struct _GUID *v26; // [rsp+28h] [rbp-D8h]
  LPVOID lpMem; // [rsp+40h] [rbp-C0h]
  struct _GUID v28; // [rsp+48h] [rbp-B8h] BYREF
  void **v29; // [rsp+58h] [rbp-A8h]
  IID *v30; // [rsp+60h] [rbp-A0h]
  struct IShellFolder *v31; // [rsp+68h] [rbp-98h]
  HWND v32; // [rsp+70h] [rbp-90h]
  struct IShellFolder *v33; // [rsp+78h] [rbp-88h]
  const struct _ITEMID_CHILD **v34; // [rsp+80h] [rbp-80h]
  DEFCONTEXTMENU pdcm; // [rsp+90h] [rbp-70h] BYREF
  struct IContextMenu *v36; // [rsp+E0h] [rbp-20h] BYREF
  struct IContextMenu *v37; // [rsp+E8h] [rbp-18h] BYREF

  v6 = a4;
  v34 = a4;
  v8 = a3;
  *ppv = 0LL;
  v32 = a2;
  v30 = riid;
  v29 = ppv;
  if ( a3 != 1 || !(unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) || !*((_DWORD *)this + 40) )
  {
    v10 = -2147024882;
    lpMem = operator new(saturated_mul(v8, 8uLL));
    if ( !lpMem )
      return v10;
    v12 = (const struct _ITEMID_CHILD **)operator new(saturated_mul(v8, 8uLL));
    if ( !v12 )
    {
LABEL_37:
      CZeroInitNew::operator delete(lpMem);
      return v10;
    }
    v13 = 0LL;
    v14 = 0LL;
    v33 = 0LL;
    v15 = 0LL;
    v31 = 0LL;
    if ( (_DWORD)v8 )
    {
      v16 = v6;
      do
      {
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v16,
                    4u,
                    4u,
                    (struct IShellFolder **)v28.Data4,
                    (struct _ITEMID_CHILD **)&v28,
                    0LL,
                    1) >= 0 )
        {
          *((_QWORD *)lpMem + v14) = *(_QWORD *)&v28.Data1;
          v14 = (unsigned int)(v14 + 1);
          v31 = *(struct IShellFolder **)v28.Data4;
        }
        if ( (int)CMergedFolder::_NamespaceForItem(
                    (CMergedFolder *)this,
                    *v16,
                    4u,
                    0,
                    (struct IShellFolder **)v28.Data4,
                    (struct _ITEMID_CHILD **)&v28,
                    0LL,
                    1) >= 0 )
        {
          v12[v15] = *(const struct _ITEMID_CHILD **)&v28.Data1;
          v15 = (unsigned int)(v15 + 1);
          v33 = *(struct IShellFolder **)v28.Data4;
        }
        ++v16;
        --v8;
      }
      while ( v8 );
      v6 = v34;
      v13 = v31;
    }
    v36 = 0LL;
    v17 = v32;
    if ( (_DWORD)v14 )
      CMergedFolder::_GetTargetUIObjectOf(
        (CMergedFolder *)&v36,
        v13,
        v32,
        v14,
        (const struct _ITEMID_CHILD *const *)lpMem,
        v26,
        (void **)&v36);
    v37 = 0LL;
    if ( (_DWORD)v15 )
      CMergedFolder::_GetTargetUIObjectOf(v11, v33, v17, v15, v12, v26, (void **)&v37);
    IsFolder = CMergedFolder::_IsFolder((CMergedFolder *)this, *v6);
    v19 = v36;
    if ( IsFolder && v36 )
    {
      if ( v37 )
      {
        Instance = CMergedFldrContextMenu_CreateInstance(v17, v36, v37, v30, v29);
LABEL_28:
        v10 = Instance;
LABEL_30:
        if ( (_DWORD)v14 )
        {
          v22 = (LPVOID *)lpMem;
          do
          {
            CoTaskMemFree(*v22++);
            --v14;
          }
          while ( v14 );
        }
        if ( (_DWORD)v15 )
        {
          v23 = (LPVOID *)v12;
          v24 = (unsigned int)v15;
          do
          {
            CoTaskMemFree(*v23++);
            --v24;
          }
          while ( v24 );
        }
        SafeRelease<IContextMenu>((__int64 *)&v36);
        SafeRelease<IContextMenu>((__int64 *)&v37);
        CZeroInitNew::operator delete(v12);
        goto LABEL_37;
      }
    }
    else if ( v37 )
    {
      lpVtbl = v37->lpVtbl;
      v19 = v37;
LABEL_27:
      Instance = ((__int64 (__fastcall *)(struct IContextMenu *, IID *, void **))lpVtbl->QueryInterface)(v19, v30, v29);
      goto LABEL_28;
    }
    if ( !v36 )
    {
      v10 = -2147467259;
      goto LABEL_30;
    }
    lpVtbl = v36->lpVtbl;
    goto LABEL_27;
  }
  pdcm.pidlFolder = this[11];
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.psf = (IShellFolder *)this;
  pdcm.cidl = 1;
  pdcm.apidl = (LPCITEMIDLIST *)v6;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
