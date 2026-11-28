/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x180457AA4
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180454BE0 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1801C4F88 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1801C516E (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x180457A4C (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180458C58 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180459018 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18045910C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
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
  ITEMIDLIST *v15; // r15
  IShellFolder *v16; // r14
  const struct _ITEMIDLIST_RELATIVE *v17; // rsi
  CMergedFolder *v18; // rcx
  struct IBindCtx *v19; // r8
  int v20; // ebx
  struct IBindCtx *v21; // r8
  int v22; // edx
  int v23; // eax
  int v24; // eax
  CMergedFolder *v25; // rcx
  CMergedFolder *v26; // rcx
  struct IBindCtx *v27; // r8
  int v28; // ebx
  struct IBindCtx *v29; // r8
  struct CMergedFldrNamespace *v30; // r13
  int v31; // eax
  struct CMergedFldrNamespace *v32; // r12
  int v33; // eax
  int v34; // eax
  bool v35; // sf
  int v36; // eax
  struct _ITEMID_CHILD *Buf1; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *v39; // [rsp+48h] [rbp-B8h] BYREF
  struct CMergedFldrNamespace *v40; // [rsp+50h] [rbp-B0h] BYREF
  struct CMergedFldrNamespace *v41; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v44 = a2;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || CMergedFolder::_GetWhichFolderColumn(v7, a3, psz1, v9) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, a4, psz2, v10) < 0
    || ((v11 = StrCmpIW(psz1, psz2), v11 >= 0) ? (v12 = v11 > 0) : (v12 = 0xFFFF), !v12) )
  {
    v12 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &psf, &Buf1, &v41, 0);
    if ( v12 >= 0 )
    {
      v13 = CMergedFolder::_NamespaceForItem(this, a4, 0x1000u, 0x1000u, &v39, (struct _ITEMID_CHILD **)&pv, &v40, 0);
      v15 = (ITEMIDLIST *)Buf1;
      v12 = v13;
      if ( v13 < 0 )
      {
LABEL_51:
        CoTaskMemFree(v15);
        return (unsigned int)v12;
      }
      v16 = psf;
      v17 = (const struct _ITEMIDLIST_RELATIVE *)pv;
      if ( psf == v39 )
      {
        if ( !(unsigned int)CMergedFolder::_IsSimple(v14, a3) && !(unsigned int)CMergedFolder::_IsSimple(v18, a4) )
        {
          LODWORD(Buf1) = 0;
          _GetAttributesFromFolderAndIDList(
            v16,
            (const struct _ITEMIDLIST_RELATIVE *)v15,
            v19,
            0x20000000,
            (unsigned int *)&Buf1);
          v20 = (_DWORD)Buf1 != 0;
          LODWORD(Buf1) = 0;
          _GetAttributesFromFolderAndIDList(v39, v17, v21, 0x20000000, (unsigned int *)&Buf1);
          v22 = -v20;
          if ( (*((_DWORD *)v41 + 8) & 8) == 0 )
            v22 = v20;
          v23 = -((_DWORD)Buf1 != 0);
          if ( (*((_DWORD *)v40 + 8) & 8) == 0 )
            v23 = (_DWORD)Buf1 != 0;
          v24 = v23 - v22;
          if ( v24 >= 0 )
            v12 = v24 > 0;
          else
            v12 = 0xFFFF;
        }
        if ( !v12 )
          v12 = ((__int64 (__fastcall *)(IShellFolder *, __int64, ITEMIDLIST *, const struct _ITEMIDLIST_RELATIVE *))v16->lpVtbl->CompareIDs)(
                  v16,
                  v44,
                  v15,
                  v17);
        goto LABEL_50;
      }
      v25 = (CMergedFolder *)*((unsigned int *)v41 + 8);
      if ( ((*((_BYTE *)v40 + 32) ^ *((_BYTE *)v41 + 32)) & 1) != 0 )
      {
        v12 = (unsigned __int16)(2 * ((unsigned __int8)v25 & 1) - 1);
        goto LABEL_50;
      }
      if ( (unsigned int)CMergedFolder::_IsSimple(v25, a3) || (unsigned int)CMergedFolder::_IsSimple(v26, a4) )
      {
        v32 = v40;
        v12 = 0;
        v30 = v41;
      }
      else
      {
        LODWORD(Buf1) = 0;
        _GetAttributesFromFolderAndIDList(
          v16,
          (const struct _ITEMIDLIST_RELATIVE *)v15,
          v27,
          0x20000000,
          (unsigned int *)&Buf1);
        v28 = (_DWORD)Buf1 != 0;
        LODWORD(Buf1) = 0;
        _GetAttributesFromFolderAndIDList(v39, v17, v29, 0x20000000, (unsigned int *)&Buf1);
        v30 = v41;
        v31 = (_DWORD)Buf1 != 0;
        if ( (*((_BYTE *)v41 + 32) & 8) != 0 )
          v28 = -v28;
        v32 = v40;
        if ( (*((_BYTE *)v40 + 32) & 8) != 0 )
          v31 = -v31;
        v33 = v31 - v28;
        if ( v33 >= 0 )
          v12 = v33 > 0;
        else
          v12 = 0xFFFF;
        if ( v12 )
          goto LABEL_50;
      }
      if ( DisplayNameOfW((__int64)v16, v15, 1LL, psz2, 0x104u) < 0
        || DisplayNameOfW((__int64)v39, (const ITEMIDLIST *)v17, 1LL, psz1, 0x104u) < 0 )
      {
LABEL_50:
        CoTaskMemFree(v17);
        goto LABEL_51;
      }
      v34 = StrCmpW(psz2, psz1);
      v35 = v34 < 0;
      if ( !v34 )
      {
        if ( DisplayNameOfW((__int64)v16, v15, 32769LL, psz2, 0x104u) < 0
          || DisplayNameOfW((__int64)v39, (const ITEMIDLIST *)v17, 32769LL, psz1, 0x104u) < 0 )
        {
          goto LABEL_49;
        }
        v34 = lstrcmpW(psz2, psz1);
        v35 = v34 < 0;
        if ( !v34 )
        {
          LOBYTE(v36) = CMergedFolder::_ShouldMergeNamespaces(this, v30, v32);
          if ( v36 )
            goto LABEL_49;
          v34 = CMergedFolder::_CompareArbitraryPidls((const struct _ITEMID_CHILD *)v15, v17);
          v35 = v34 < 0;
        }
      }
      if ( v35 )
      {
        v12 = 0xFFFF;
        goto LABEL_50;
      }
      if ( v34 > 0 )
      {
        v12 = 1;
        goto LABEL_50;
      }
LABEL_49:
      v12 = 0;
      goto LABEL_50;
    }
  }
  return (unsigned int)v12;
}
