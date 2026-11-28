/*
 * XREFs of ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1805DBB4C
 * Callers:
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1805DAD70 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x1802D3E30 (PathGetShortPath.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1805D9864 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 */

__int64 __fastcall GroupItem_GetLinkInfo(
        PCWSTR pszPathIn,
        struct GROUPITEM *a2,
        const struct _ITEMID_CHILD *a3,
        struct IShellFolder *a4,
        struct IShellLinkW *a5,
        struct IPersistFile *a6)
{
  unsigned int v9; // r14d
  __int64 v11; // rdx
  WCHAR *v12; // rax
  __int64 v13; // r9
  WCHAR *v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // rcx
  WCHAR v19; // r9
  WCHAR *v20; // rax
  struct IShellLinkWVtbl *lpVtbl; // rax
  struct IShellLinkWVtbl *v22; // rax
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // r8
  WCHAR *v26; // rcx
  __int64 v27; // rdx
  char *v28; // rax
  WCHAR v29; // r8
  WCHAR *v30; // rax
  struct IShellLinkWVtbl *v31; // rax
  struct IShellLinkWVtbl *v32; // rax
  char *v33; // rdx
  unsigned int v35[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v37[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v38[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszSrch[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR szShortPath[264]; // [rsp+880h] [rbp+780h] BYREF

  *(_OWORD *)a2 = 0LL;
  *((_OWORD *)a2 + 1) = 0LL;
  v9 = 0;
  v35[0] = 0;
  *((_OWORD *)a2 + 2) = 0LL;
  _GetAttributesFromFolderAndIDList(a4, a3, (struct IBindCtx *)a3, 0x10000, v35);
  if ( v35[0] && DisplayNameOfW((__int64)a4, (const ITEMIDLIST *)a3, 0LL, pszSrch, 0x104u) >= 0 )
  {
    *(_QWORD *)a2 = StrDupW(pszSrch);
    PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszSrch);
    v11 = 260LL;
    v12 = pszPathOut;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    v13 = (260 - v11) & -(__int64)(v11 != 0);
    if ( v11 )
    {
      v14 = &pszPathOut[v13];
      v15 = 2147483646LL;
      v16 = 260 - v13;
      if ( v13 != 260 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L".lnk" - (char *)v14);
        do
        {
          if ( !v17 )
            break;
          v19 = *(WCHAR *)((char *)v14 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v14 = v19;
          --v17;
          ++v14;
          --v16;
        }
        while ( v16 );
      }
      v20 = v14 - 1;
      if ( v16 )
        v20 = v14;
      *v20 = 0;
      if ( v16 )
      {
        ((void (__fastcall *)(struct IPersistFile *, WCHAR *, _QWORD))a6->lpVtbl[1].Release)(a6, pszPathOut, 0LL);
        lpVtbl = a5->lpVtbl;
        v37[0] = 0;
        if ( ((int (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64, _QWORD, int))lpVtbl->GetPath)(
               a5,
               v37,
               260LL,
               0LL,
               1) >= 0 )
        {
          if ( v37[0] )
          {
            v22 = a5->lpVtbl;
            v38[0] = 0;
            ((void (__fastcall *)(struct IShellLinkW *, unsigned __int16 *, __int64))v22->GetArguments)(a5, v38, 260LL);
            if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v37) >= 0 )
            {
              v9 = 1;
              if ( v38[0] )
              {
                v23 = 260LL;
                v24 = pszPathOut;
                do
                {
                  if ( !*v24 )
                    break;
                  ++v24;
                  --v23;
                }
                while ( v23 );
                v25 = (260 - v23) & -(__int64)(v23 != 0);
                if ( !v23 )
                  return 0;
                v26 = &pszPathOut[v25];
                v27 = 260 - v25;
                if ( v25 != 260 )
                {
                  v28 = (char *)((char *)L" " - (char *)v26);
                  do
                  {
                    if ( !v15 )
                      break;
                    v29 = *(WCHAR *)((char *)v26 + (_QWORD)v28);
                    if ( !v29 )
                      break;
                    *v26 = v29;
                    --v15;
                    ++v26;
                    --v27;
                  }
                  while ( v27 );
                }
                v30 = v26 - 1;
                if ( v27 )
                  v30 = v26;
                *v30 = 0;
                if ( !v27 || (int)StringCchCatW(pszPathOut, 260LL, (char *)v38) < 0 )
                  return 0;
              }
              *((_QWORD *)a2 + 1) = StrDupW(pszPathOut);
              v31 = a5->lpVtbl;
              pszPathOut[0] = 0;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64))v31->GetWorkingDirectory)(
                a5,
                pszPathOut,
                260LL);
              if ( pszPathOut[0] )
              {
                if ( GetShortPathNameW(pszPathOut, szShortPath, 0x104u)
                  && (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)szShortPath) < 0 )
                {
                  return 0;
                }
              }
              *((_QWORD *)a2 + 2) = StrDupW(pszPathOut);
              ((void (__fastcall *)(struct IShellLinkW *, unsigned int *))a5->lpVtbl->GetShowCmd)(a5, v35);
              *((_DWORD *)a2 + 9) = v35[0] == 7;
              *((_DWORD *)a2 + 8) = 0;
              v32 = a5->lpVtbl;
              pszPathOut[0] = 0;
              ((void (__fastcall *)(struct IShellLinkW *, WCHAR *, __int64, char *))v32->GetIconLocation)(
                a5,
                pszPathOut,
                260LL,
                (char *)a2 + 32);
              if ( *((int *)a2 + 8) < 0 )
                *((_DWORD *)a2 + 8) = 0;
              if ( pszPathOut[0] )
              {
                PathGetShortPath(pszPathOut);
              }
              else
              {
                v33 = (char *)*((_QWORD *)a2 + 1);
                if ( !v33 )
                {
LABEL_44:
                  *((_WORD *)a2 + 20) = 0;
                  ((void (__fastcall *)(struct IShellLinkW *))a5->lpVtbl->GetHotkey)(a5);
                  return v9;
                }
                ConstructIconPath(pszPathOut, v33, *((LPCWSTR *)a2 + 2));
              }
              if ( pszPathOut[0] )
                *((_QWORD *)a2 + 3) = StrDupW(pszPathOut);
              goto LABEL_44;
            }
          }
        }
      }
    }
  }
  return v9;
}
