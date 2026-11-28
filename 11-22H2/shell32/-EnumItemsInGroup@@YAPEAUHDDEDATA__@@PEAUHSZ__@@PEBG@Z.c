/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1805DAD70
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x1805DA3D4 (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 *     PathGetShortPath @ 0x1802D3E30 (PathGetShortPath.c)
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1805DBB4C (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1805DCE00 (-_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z.c)
 */

HDDEDATA __fastcall EnumItemsInGroup(HSZ a1, char *a2)
{
  HDDEDATA DataHandleFromUnicode; // rbx
  int v4; // esi
  BOOL v5; // edi
  BOOL v6; // r13d
  HANDLE FirstFileW; // rax
  __int64 v8; // rdx
  struct _DSA *v9; // r15
  int v10; // r14d
  ITEMIDLIST *v11; // rdi
  __int64 v12; // r14
  char *v13; // rax
  void *v14; // rdi
  _DWORD *ItemPtr; // rax
  SIZE_T v16; // rdx
  unsigned __int16 *v17; // rax
  struct IPersistFile *v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  HSZ hszItem; // [rsp+60h] [rbp-A0h]
  struct IShellLinkW *v26; // [rsp+68h] [rbp-98h] BYREF
  struct IShellFolder *ppv; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  struct IPersistFile *v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  int v32; // [rsp+98h] [rbp-68h] BYREF
  _BYTE pitem[48]; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[1040]; // [rsp+530h] [rbp+430h] BYREF

  hszItem = a1;
  DataHandleFromUnicode = 0LL;
  v4 = 0;
  if ( (int)SHGetFolderPathEx(&FOLDERID_Programs, 0LL, 0LL, pszPath, 260) < 0 )
    return DataHandleFromUnicode;
  PathCchAddBackslash(pszPath, 0x104uLL);
  if ( (int)StringCchCatW(pszPath, 260LL, a2) < 0 )
    return DataHandleFromUnicode;
  v5 = 0;
  v6 = 0;
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
  {
    if ( !SHRestricted(REST_NOCOMMONGROUPS) && SHGetSpecialFolderPathW(0LL, pszPath, 23, 0) )
    {
      PathCchAddBackslash(pszPath, 0x104uLL);
      v5 = (int)StringCchCatW(pszPath, 260LL, a2) >= 0;
    }
    v6 = v5;
    if ( !v5 )
      return DataHandleFromUnicode;
  }
  else
  {
    FindClose(FirstFileW);
  }
  v9 = DSA_Create(48, 0);
  if ( v9 )
  {
    pidl = 0LL;
    v10 = 0;
    ILCreateFromPathEx(pszPath, v8, 2u, (LPITEMIDLIST *)&pidl, 0LL);
    v11 = (ITEMIDLIST *)pidl;
    if ( pidl )
    {
      if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv) >= 0 )
      {
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))ppv->lpVtbl->EnumObjects)(
                ppv,
                0LL,
                64LL,
                &v31) )
        {
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&v26) >= 0 )
          {
            if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPersistFile **))v26->lpVtbl->QueryInterface)(
                   v26,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v30) >= 0 )
            {
              v10 = 1;
              while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v31 + 24LL))(
                         v31,
                         1LL,
                         &pv,
                         &v32)
                   && v32 == 1 )
              {
                if ( (unsigned int)GroupItem_GetLinkInfo(
                                     pszPath,
                                     (struct GROUPITEM *)pitem,
                                     (const struct _ITEMID_CHILD *)pv,
                                     ppv,
                                     v26,
                                     v30) )
                  DSA_InsertItem(v9, v4++, pitem);
                CoTaskMemFree(pv);
              }
              ((void (__fastcall *)(struct IPersistFile *))v30->lpVtbl->Release)(v30);
            }
            ((void (__fastcall *)(struct IShellLinkW *))v26->lpVtbl->Release)(v26);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
      CoTaskMemFree(v11);
      if ( v10 )
      {
        PathGetShortPath(pszPath);
        LODWORD(v19) = v4;
        if ( (int)StringCchPrintfW(String, 1040LL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v19, 1, v6) >= 0 )
        {
          v12 = (unsigned int)(lstrlenW(String) + 1);
          v13 = (char *)LocalAlloc(0x40u, 2 * v12);
          v14 = v13;
          if ( v13 )
          {
            StringCchCopyW(v13, (unsigned int)v12, (char *)String);
            while ( --v4 >= 0 )
            {
              ItemPtr = DSA_GetItemPtr(v9, v4);
              LODWORD(v24) = ItemPtr[9];
              LODWORD(v23) = *((unsigned __int16 *)ItemPtr + 20);
              LODWORD(v22) = ItemPtr[8];
              LODWORD(v21) = ((v4 / 7) << 6) + 32;
              LODWORD(v20) = ((v4 % 7) << 6) + 32;
              if ( (int)StringCchPrintfW(
                          String,
                          1040LL,
                          L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                          *(_QWORD *)ItemPtr,
                          *((_QWORD *)ItemPtr + 1),
                          *((_QWORD *)ItemPtr + 2),
                          *((_QWORD *)ItemPtr + 3),
                          v20,
                          v21,
                          v22,
                          v23,
                          v24,
                          hszItem) < 0 )
                goto LABEL_38;
              v12 = (unsigned int)(lstrlenW(String) + 1 + v12);
              v16 = 2 * v12;
              v17 = (unsigned __int16 *)(v14 ? LocalReAlloc(v14, v16, 0x42u) : LocalAlloc(0x40u, v16));
              if ( !v17 )
                goto LABEL_38;
              v14 = v17;
              StringCchCatW(v17, (unsigned int)v12, (char *)String);
            }
            DataHandleFromUnicode = _DdeCreateDataHandleFromUnicode((LPCWCH)v14, hszItem);
LABEL_38:
            LocalFree(v14);
          }
        }
      }
    }
    DSA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DSA_DestroyGroupCallback, 0LL);
  }
  return DataHandleFromUnicode;
}
