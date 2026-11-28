/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1803D75D4
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803D4490 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x1800348D0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1803D757C (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1803D89B4 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1803D8EC4 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D8EE8 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803D9050 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1803D95A0 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        const struct _ITEMID_CHILD *a4)
{
  CMergedFolder *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  int v10; // r9d
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  CMergedFolder *v14; // rcx
  ITEMIDLIST *v15; // r13
  IShellFolder *v16; // r12
  const struct _ITEMIDLIST_RELATIVE *v17; // r15
  CMergedFolder *v18; // rcx
  struct IBindCtx *v19; // r8
  int v20; // ebx
  struct IBindCtx *v21; // r8
  int v22; // edx
  int v23; // r8d
  int v24; // eax
  int v25; // r8d
  unsigned __int16 v26; // di
  CMergedFolder *v27; // rcx
  int IsSimple; // eax
  CMergedFolder *v29; // rcx
  unsigned __int16 v30; // di
  struct IBindCtx *v31; // r8
  int v32; // ebx
  struct IBindCtx *v33; // r8
  int v34; // ecx
  int v35; // ecx
  unsigned __int16 v36; // ax
  int v37; // ebx
  IShellFolder *v39; // [rsp+40h] [rbp-C0h] BYREF
  struct CMergedFldrNamespace *v40; // [rsp+48h] [rbp-B8h] BYREF
  struct CMergedFldrNamespace *v41; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMID_CHILD *Buf1; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45; // [rsp+70h] [rbp-90h]
  struct _ITEMIDLIST_RELATIVE *v46; // [rsp+78h] [rbp-88h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v45 = a2;
  v46 = a4;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || CMergedFolder::_GetWhichFolderColumn(v7, a3, psz1, v9) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, a4, psz2, v10) < 0 )
  {
LABEL_9:
    v12 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &psf, &Buf1, &v41, 0);
    if ( v12 < 0 )
      return (unsigned int)v12;
    v13 = CMergedFolder::_NamespaceForItem(this, a4, 0x1000u, 0x1000u, &v39, (struct _ITEMID_CHILD **)&pv, &v40, 0);
    v15 = (ITEMIDLIST *)Buf1;
    v12 = v13;
    if ( v13 < 0 )
    {
LABEL_50:
      CoTaskMemFree(v15);
      return (unsigned int)v12;
    }
    v16 = psf;
    v17 = (const struct _ITEMIDLIST_RELATIVE *)pv;
    if ( psf == v39 )
    {
      if ( !(unsigned int)CMergedFolder::_IsSimple(v14, a3) && !(unsigned int)CMergedFolder::_IsSimple(v18, a4) )
      {
        v20 = SHGetAttributesWithBindCtx(v16, (const struct _ITEMIDLIST_RELATIVE *)v15, v19, 0x20000000) != 0;
        v22 = SHGetAttributesWithBindCtx(v39, v17, v21, 0x20000000) != 0;
        v23 = -v22;
        if ( (*((_DWORD *)v40 + 8) & 8) == 0 )
          v23 = v22;
        v24 = -v20;
        if ( (*((_DWORD *)v41 + 8) & 8) == 0 )
          v24 = v20;
        v25 = v23 - v24;
        if ( v25 >= 0 )
          v26 = v25 > 0;
        else
          v26 = -1;
        v12 = v26;
      }
      if ( !v12 )
        v12 = ((__int64 (__fastcall *)(IShellFolder *, __int64, ITEMIDLIST *, const struct _ITEMIDLIST_RELATIVE *))v16->lpVtbl->CompareIDs)(
                v16,
                v45,
                v15,
                v17);
      goto LABEL_49;
    }
    v27 = (CMergedFolder *)*((unsigned int *)v41 + 8);
    if ( (((unsigned __int8)v27 ^ *((_BYTE *)v40 + 32)) & 1) != 0 )
    {
      v12 = (unsigned __int16)(2 * ((unsigned __int8)v27 & 1) - 1);
      goto LABEL_49;
    }
    IsSimple = CMergedFolder::_IsSimple(v27, a3);
    v30 = -1;
    if ( IsSimple || (unsigned int)CMergedFolder::_IsSimple(v29, v46) )
    {
      v12 = 0;
    }
    else
    {
      v32 = SHGetAttributesWithBindCtx(v16, (const struct _ITEMIDLIST_RELATIVE *)v15, v31, 0x20000000) != 0;
      v34 = SHGetAttributesWithBindCtx(v39, v17, v33, 0x20000000) != 0;
      if ( (*((_BYTE *)v41 + 32) & 8) != 0 )
        v32 = -v32;
      if ( (*((_BYTE *)v40 + 32) & 8) != 0 )
        v34 = -v34;
      v35 = v34 - v32;
      if ( v35 >= 0 )
        v36 = v35 > 0;
      else
        v36 = -1;
      v12 = v36;
      if ( v36 )
        goto LABEL_49;
    }
    if ( DisplayNameOfW((__int64)v16, v15, 1LL, psz2, 0x104u) < 0
      || DisplayNameOfW((__int64)v39, (const ITEMIDLIST *)v17, 1LL, psz1, 0x104u) < 0 )
    {
LABEL_49:
      CoTaskMemFree(v17);
      goto LABEL_50;
    }
    v37 = StrCmpW(psz2, psz1);
    if ( !v37 )
    {
      if ( DisplayNameOfW((__int64)v16, v15, 32769LL, psz2, 0x104u) < 0
        || DisplayNameOfW((__int64)v39, (const ITEMIDLIST *)v17, 32769LL, psz1, 0x104u) < 0 )
      {
        goto LABEL_47;
      }
      v37 = lstrcmpW(psz2, psz1);
      if ( !v37 )
      {
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v41, v40) )
          goto LABEL_47;
        v37 = CMergedFolder::_CompareArbitraryPidls((const struct _ITEMID_CHILD *)v15, v17);
      }
    }
    if ( v37 < 0 )
    {
LABEL_48:
      v12 = v30;
      goto LABEL_49;
    }
LABEL_47:
    v30 = v37 > 0;
    goto LABEL_48;
  }
  v11 = StrCmpIW(psz1, psz2);
  if ( v11 >= 0 )
  {
    if ( v11 > 0 )
      return 1;
    goto LABEL_9;
  }
  return 0xFFFF;
}
