/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x18000DAC8
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18000E044 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     SHAddIconsToCache @ 0x18000D31C (SHAddIconsToCache.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x18000D454 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     LookupBackIconIndex @ 0x18000D98C (LookupBackIconIndex.c)
 *     SHDefExtractIconW @ 0x18000F160 (SHDefExtractIconW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18000F9BC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     AddToBackIconTable @ 0x18000FEEC (AddToBackIconTable.c)
 *     IconCache_AboutToExtractIcons @ 0x18005AE2C (IconCache_AboutToExtractIcons.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1800631C8 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     IconCache_DoneExtractingIcons @ 0x1800633FC (IconCache_DoneExtractingIcons.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x18006B35C (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1802B8C48 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _GetILIndexGivenPXIcon(struct PXICONPARAMS *a1, int *a2)
{
  __int64 v3; // rcx
  int FallbackIcon; // edi
  __int64 result; // rax
  UINT v7; // r8d
  unsigned int v8; // r14d
  __int16 lpVtbl; // dx
  int v10; // ebx
  int v11; // eax
  int v12; // edx
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // rax
  HRESULT IconW; // eax
  int v21; // eax
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  struct IBindCtx pszIconFile[66]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v26[264]; // [rsp+260h] [rbp+160h] BYREF

  iIndex = -1;
  v3 = *(_QWORD *)a1;
  uFlags = 0;
  FallbackIcon = -1;
  LOWORD(pszIconFile[0].lpVtbl) = 0;
  LODWORD(result) = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IBindCtx *, __int64, int *, UINT *))(*(_QWORD *)v3 + 24LL))(
                      v3,
                      *((unsigned int *)a1 + 9),
                      pszIconFile,
                      260LL,
                      &iIndex,
                      &uFlags);
  v7 = uFlags;
  v8 = -2147483638;
  lpVtbl = (__int16)pszIconFile[0].lpVtbl;
  v10 = result;
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -2147483638 )
    {
      if ( (*((_BYTE *)a1 + 36) & 0x20) == 0 )
      {
        v10 = -2147467259;
        goto LABEL_31;
      }
LABEL_5:
      if ( !LOWORD(pszIconFile[0].lpVtbl) )
      {
        v7 = uFlags | 8;
        uFlags |= 8u;
      }
      *((_DWORD *)a1 + 10) = v7;
      *((_QWORD *)a1 + 3) = pszIconFile;
      v11 = iIndex;
      *((_DWORD *)a1 + 8) = iIndex;
      if ( !v10 )
      {
        if ( (v7 & 0x10) != 0 || !lpVtbl )
        {
LABEL_12:
          v12 = *((_DWORD *)a1 + 9);
          if ( (v12 & 0x20) != 0 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, int *, UINT *))(**(_QWORD **)a1 + 24LL))(
                   *(_QWORD *)a1,
                   v12 | 0x40u,
                   v26,
                   260LL,
                   &iIndex,
                   &uFlags)
              || (FallbackIcon = LookupBackIconIndex(v26, iIndex, uFlags), FallbackIcon == -1) )
            {
              FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
            }
            goto LABEL_23;
          }
          *((_QWORD *)a1 + 2) = 0LL;
          *((_QWORD *)a1 + 1) = 0LL;
          IconCache_AboutToExtractIcons();
          v13 = Global_WindowsStorage_Untyped_rgshil();
          v14 = Global_WindowsStorage_Untyped_rgshil();
          v15 = IExtractIcon_Extract(
                  *(struct IExtractIconW **)a1,
                  (const unsigned __int16 *)pszIconFile,
                  iIndex,
                  (HICON *)a1 + 1,
                  (HICON *)a1 + 2,
                  *(unsigned __int16 *)(v13 + 48) | (*(unsigned __int16 *)(v14 + 56) << 16));
          v16 = uFlags;
          v17 = v15;
          if ( v15 == 1 && (uFlags & 8) == 0 )
          {
            v18 = Global_WindowsStorage_Untyped_rgshil();
            v19 = Global_WindowsStorage_Untyped_rgshil();
            IconW = SHDefExtractIconW(
                      (LPCWSTR)pszIconFile,
                      iIndex,
                      uFlags,
                      (HICON *)a1 + 1,
                      (HICON *)a1 + 2,
                      *(unsigned __int16 *)(v18 + 48) | (*(unsigned __int16 *)(v19 + 56) << 16));
            v16 = uFlags;
            v17 = IconW;
          }
          if ( *((_QWORD *)a1 + 1) )
          {
            if ( !v17 )
            {
              if ( (v16 & 0x3A00) != 0 )
                _StampIcons(v16, (HICON *)a1 + 1);
              FallbackIcon = SHAddIconsToCache((__int64)a1 + 8);
            }
          }
          else
          {
            v17 = -2147467259;
          }
          IconCache_DoneExtractingIcons(v16);
          _DestroyIcons((HICON *)a1 + 1, 2);
          if ( FallbackIcon == -1 )
          {
            v21 = GetFallbackIcon(a1, uFlags, pszIconFile);
            v22 = v21;
            FallbackIcon = v21;
            if ( v17 >= 0 && v21 != -1 && LOWORD(pszIconFile[0].lpVtbl) && (uFlags & 0x10) == 0 )
            {
              AddToBackIconTable((struct PXICONPARAMS *)((char *)a1 + 8), &v22);
              FallbackIcon = v22;
            }
            v10 = 1;
          }
          else
          {
            v10 = 0;
          }
LABEL_21:
          if ( FallbackIcon >= 0 )
          {
LABEL_22:
            v8 = v10;
LABEL_23:
            *a2 = FallbackIcon;
            return v8;
          }
LABEL_31:
          FallbackIcon = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
          goto LABEL_22;
        }
        FallbackIcon = LookupBackIconIndex((unsigned __int16 *)pszIconFile, v11, v7);
        if ( FallbackIcon != -1 )
          goto LABEL_21;
      }
      if ( v10 == 1 )
        goto LABEL_31;
      goto LABEL_12;
    }
LABEL_4:
    if ( (int)result < 0 )
      goto LABEL_31;
    goto LABEL_5;
  }
  if ( (uFlags & 8) == 0 || LOWORD(pszIconFile[0].lpVtbl) != 42 || WORD1(pszIconFile[0].lpVtbl) )
    goto LABEL_4;
  *a2 = iIndex;
  return (unsigned int)result;
}
