/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DisplayNameOfW
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        const struct _ITEMID_CHILD *a4)
{
  CMergedFolder *v7; // rcx
  int v8; // r8d
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  CMergedFolder *v12; // rcx
  ITEMIDLIST *v13; // r15
  IShellFolder *v14; // r14
  ITEMIDLIST *v15; // rsi
  CMergedFolder *v16; // rcx
  struct IBindCtx *v17; // r8
  int v18; // ebx
  struct IBindCtx *v19; // r8
  int v20; // edx
  int v21; // eax
  int v22; // eax
  CMergedFolder *v23; // rcx
  CMergedFolder *v24; // rcx
  struct IBindCtx *v25; // r8
  int v26; // ebx
  struct IBindCtx *v27; // r8
  struct CMergedFldrNamespace *v28; // r13
  int v29; // eax
  struct CMergedFldrNamespace *v30; // r12
  int v31; // eax
  int v32; // eax
  bool v33; // sf
  int v34; // eax
  struct _ITEMID_CHILD *Buf1; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *v37; // [rsp+48h] [rbp-B8h] BYREF
  struct CMergedFldrNamespace *v38; // [rsp+50h] [rbp-B0h] BYREF
  struct CMergedFldrNamespace *v39; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  __int64 v42; // [rsp+70h] [rbp-90h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v42 = a2;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || (int)CMergedFolder::_GetWhichFolderColumn(v7, a3, (char *)psz1) < 0
    || (int)CMergedFolder::_GetWhichFolderColumn(this, a4, (char *)psz2) < 0
    || ((v9 = StrCmpIW(psz1, psz2), v9 >= 0) ? (v10 = v9 > 0) : (v10 = 0xFFFF), !v10) )
  {
    v10 = CMergedFolder::_NamespaceForItem(this, a3, 4096, 4096, &psf, &Buf1, &v39, 0);
    if ( v10 >= 0 )
    {
      v11 = CMergedFolder::_NamespaceForItem(this, a4, 4096, 4096, &v37, (struct _ITEMID_CHILD **)&pv, &v38, 0);
      v13 = (ITEMIDLIST *)Buf1;
      v10 = v11;
      if ( v11 < 0 )
      {
LABEL_51:
        CoTaskMemFree(v13);
        return (unsigned int)v10;
      }
      v14 = psf;
      v15 = (ITEMIDLIST *)pv;
      if ( psf == v37 )
      {
        if ( !(unsigned int)CMergedFolder::_IsSimple(v12, a3) && !(unsigned int)CMergedFolder::_IsSimple(v16, a4) )
        {
          LODWORD(Buf1) = 0;
          _GetAttributesFromFolderAndIDList(v14, v13, v17, 0x20000000, (unsigned int *)&Buf1);
          v18 = (_DWORD)Buf1 != 0;
          LODWORD(Buf1) = 0;
          _GetAttributesFromFolderAndIDList(v37, v15, v19, 0x20000000, (unsigned int *)&Buf1);
          v20 = -v18;
          if ( (*((_DWORD *)v39 + 8) & 8) == 0 )
          {
            v20 = v18;
          }
          v21 = -((_DWORD)Buf1 != 0);
          if ( (*((_DWORD *)v38 + 8) & 8) == 0 )
          {
            v21 = (_DWORD)Buf1 != 0;
          }
          v22 = v21 - v20;
          if ( v22 >= 0 )
          {
            v10 = v22 > 0;
          }
          else
          {
            v10 = 0xFFFF;
          }
        }
        if ( !v10 )
        {
          v10 = ((__int64 (__fastcall *)(IShellFolder *, __int64, ITEMIDLIST *, ITEMIDLIST *))v14->lpVtbl->CompareIDs)(
                  v14,
                  v42,
                  v13,
                  v15);
        }
        goto LABEL_50;
      }
      v23 = (CMergedFolder *)*((unsigned int *)v39 + 8);
      if ( ((*((_BYTE *)v38 + 32) ^ *((_BYTE *)v39 + 32)) & 1) != 0 )
      {
        v10 = (unsigned __int16)(2 * ((unsigned __int8)v23 & 1) - 1);
        goto LABEL_50;
      }
      if ( (unsigned int)CMergedFolder::_IsSimple(v23, a3) || (unsigned int)CMergedFolder::_IsSimple(v24, a4) )
      {
        v30 = v38;
        v10 = 0;
        v28 = v39;
      }
      else
      {
        LODWORD(Buf1) = 0;
        _GetAttributesFromFolderAndIDList(v14, v13, v25, 0x20000000, (unsigned int *)&Buf1);
        v26 = (_DWORD)Buf1 != 0;
        LODWORD(Buf1) = 0;
        _GetAttributesFromFolderAndIDList(v37, v15, v27, 0x20000000, (unsigned int *)&Buf1);
        v28 = v39;
        v29 = (_DWORD)Buf1 != 0;
        if ( (*((_BYTE *)v39 + 32) & 8) != 0 )
        {
          v26 = -v26;
        }
        v30 = v38;
        if ( (*((_BYTE *)v38 + 32) & 8) != 0 )
        {
          v29 = -v29;
        }
        v31 = v29 - v26;
        if ( v31 >= 0 )
        {
          v10 = v31 > 0;
        }
        else
        {
          v10 = 0xFFFF;
        }
        if ( v10 )
        {
          goto LABEL_50;
        }
      }
      if ( DisplayNameOfW((__int64)v14, v13, 1LL, psz2, 0x104u) < 0
        || DisplayNameOfW((__int64)v37, v15, 1LL, psz1, 0x104u) < 0 )
      {
LABEL_50:
        CoTaskMemFree(v15);
        goto LABEL_51;
      }
      v32 = StrCmpW(psz2, psz1);
      v33 = v32 < 0;
      if ( !v32 )
      {
        if ( DisplayNameOfW((__int64)v14, v13, 32769LL, psz2, 0x104u) < 0
          || DisplayNameOfW((__int64)v37, v15, 32769LL, psz1, 0x104u) < 0 )
        {
          goto LABEL_49;
        }
        v32 = lstrcmpW(psz2, psz1);
        v33 = v32 < 0;
        if ( !v32 )
        {
          LOBYTE(v34) = CMergedFolder::_ShouldMergeNamespaces(this, v28, v30);
          if ( v34 )
          {
            goto LABEL_49;
          }
          v32 = CMergedFolder::_CompareArbitraryPidls(
                  (const struct _ITEMID_CHILD *)v13,
                  (const struct _ITEMID_CHILD *)v15);
          v33 = v32 < 0;
        }
      }
      if ( v33 )
      {
        v10 = 0xFFFF;
        goto LABEL_50;
      }
      if ( v32 > 0 )
      {
        v10 = 1;
        goto LABEL_50;
      }
LABEL_49:
      v10 = 0;
      goto LABEL_50;
    }
  }
  return (unsigned int)v10;
}
