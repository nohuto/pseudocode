/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z
 * Callees:
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AddToBackIconTable
 *     IconCache_AboutToExtractIcons
 *     IconCache_DoneExtractingIcons
 *     LookupBackIconIndex
 *     SHAddIconsToCache
 *     SHDefExtractIconW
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
  unsigned int v11; // eax
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int16 v19; // cx
  int v20; // ebx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  HRESULT IconW; // eax
  int v26; // eax
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  struct IBindCtx pszIconFile[66]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31[264]; // [rsp+260h] [rbp+160h] BYREF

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
                   v31,
                   260LL,
                   &iIndex,
                   &uFlags)
              || (FallbackIcon = LookupBackIconIndex(v31, iIndex, uFlags), FallbackIcon == -1) )
            {
              FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
            }
            goto LABEL_23;
          }
          *((_QWORD *)a1 + 2) = 0LL;
          *((_QWORD *)a1 + 1) = 0LL;
          IconCache_AboutToExtractIcons();
          Global_WindowsStorage_Untyped_rgshil(v14, v13);
          Global_WindowsStorage_Untyped_rgshil(v16, v15);
          v17 = IExtractIcon_Extract(
                  *(struct IExtractIconW **)a1,
                  (const unsigned __int16 *)pszIconFile,
                  (unsigned int)iIndex,
                  (HICON *)a1 + 1,
                  (HICON *)a1 + 2);
          v19 = uFlags;
          v20 = v17;
          if ( v17 == 1 && (uFlags & 8) == 0 )
          {
            v21 = Global_WindowsStorage_Untyped_rgshil(uFlags, v18);
            v24 = Global_WindowsStorage_Untyped_rgshil(v23, v22);
            IconW = SHDefExtractIconW(
                      (LPCWSTR)pszIconFile,
                      iIndex,
                      uFlags,
                      (HICON *)a1 + 1,
                      (HICON *)a1 + 2,
                      *(unsigned __int16 *)(v21 + 48) | (*(unsigned __int16 *)(v24 + 56) << 16));
            v19 = uFlags;
            v20 = IconW;
          }
          if ( *((_QWORD *)a1 + 1) )
          {
            if ( !v20 )
            {
              if ( (v19 & 0x3A00) != 0 )
              {
                _StampIcons(v19, (HICON *)a1 + 1);
              }
              FallbackIcon = SHAddIconsToCache((__int64)a1 + 8);
            }
          }
          else
          {
            v20 = -2147467259;
          }
          IconCache_DoneExtractingIcons();
          _DestroyIcons((HICON *)a1 + 1, 2);
          if ( FallbackIcon == -1 )
          {
            v26 = GetFallbackIcon(a1, uFlags, pszIconFile);
            v27 = v26;
            FallbackIcon = v26;
            if ( v20 >= 0 && v26 != -1 && LOWORD(pszIconFile[0].lpVtbl) && (uFlags & 0x10) == 0 )
            {
              AddToBackIconTable((__int64)a1 + 8, (__int64)&v27);
              FallbackIcon = v27;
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
          FallbackIcon = Shell_GetStockImageIndex(0);
          goto LABEL_22;
        }
        FallbackIcon = LookupBackIconIndex((unsigned __int16 *)pszIconFile, v11, v7);
        if ( FallbackIcon != -1 )
        {
          goto LABEL_21;
        }
      }
      if ( v10 == 1 )
      {
        goto LABEL_31;
      }
      goto LABEL_12;
    }
LABEL_4:
    if ( (int)result < 0 )
    {
      goto LABEL_31;
    }
    goto LABEL_5;
  }
  if ( (uFlags & 8) == 0 || LOWORD(pszIconFile[0].lpVtbl) != 42 || WORD1(pszIconFile[0].lpVtbl) )
  {
    goto LABEL_4;
  }
  *a2 = iIndex;
  return (unsigned int)result;
}
