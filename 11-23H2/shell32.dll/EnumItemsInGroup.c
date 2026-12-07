/*
 * XREFs of ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z
 * Callees:
 *     ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_Create
 *     DSA_DestroyCallback
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     ILCreateFromPathEx
 *     PathGetShortPath
 *     SHBindToObject
 *     SHRestricted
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
  void **ppv; // [rsp+20h] [rbp-E0h]
  struct IPersistFile *v20; // [rsp+28h] [rbp-D8h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  HSZ hszItem; // [rsp+60h] [rbp-A0h]
  struct IShellLinkW *v27; // [rsp+68h] [rbp-98h] BYREF
  struct IShellFolder *v28; // [rsp+70h] [rbp-90h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  struct IPersistFile *v31; // [rsp+88h] [rbp-78h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  int v33; // [rsp+98h] [rbp-68h] BYREF
  _BYTE pitem[48]; // [rsp+A0h] [rbp-60h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszPath[264]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR String[1040]; // [rsp+530h] [rbp+430h] BYREF

  hszItem = a1;
  DataHandleFromUnicode = 0LL;
  LODWORD(ppv) = 260;
  v4 = 0;
  if ( (int)SHGetFolderPathEx((__int64)&FOLDERID_Programs, 0LL, 0LL, (__int64)pszPath, (__int64)ppv) < 0 )
  {
    return DataHandleFromUnicode;
  }
  PathCchAddBackslash(pszPath, 0x104uLL);
  if ( (int)StringCchCatW(pszPath, 260LL, a2) < 0 )
  {
    return DataHandleFromUnicode;
  }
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
    {
      return DataHandleFromUnicode;
    }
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
    ILCreateFromPathEx(pszPath, v8, 2, (LPITEMIDLIST *)&pidl, 0LL);
    v11 = (ITEMIDLIST *)pidl;
    if ( pidl )
    {
      if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v28) >= 0 )
      {
        if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))v28->lpVtbl->EnumObjects)(
                v28,
                0LL,
                64LL,
                &v32) )
        {
          if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&v27) >= 0 )
          {
            if ( ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IPersistFile **))v27->lpVtbl->QueryInterface)(
                   v27,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v31) >= 0 )
            {
              v10 = 1;
              while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v32 + 24LL))(
                         v32,
                         1LL,
                         &pv,
                         &v33)
                   && v33 == 1 )
              {
                if ( (unsigned int)GroupItem_GetLinkInfo(
                                     pszPath,
                                     (struct GROUPITEM *)pitem,
                                     (ITEMIDLIST *)pv,
                                     v28,
                                     v27,
                                     v31) )
                {
                  DSA_InsertItem(v9, v4++, pitem);
                }
                CoTaskMemFree(pv);
              }
              ((void (__fastcall *)(struct IPersistFile *))v31->lpVtbl->Release)(v31);
            }
            ((void (__fastcall *)(struct IShellLinkW *))v27->lpVtbl->Release)(v27);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        ((void (__fastcall *)(struct IShellFolder *))v28->lpVtbl->Release)(v28);
      }
      CoTaskMemFree(v11);
      if ( v10 )
      {
        PathGetShortPath(pszPath);
        LODWORD(v20) = v4;
        if ( (int)StringCchPrintfW(String, 1040LL, L"\"%s\",%s,%d,%d,%d\r\n", a2, pszPath, v20, 1, v6) >= 0 )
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
              LODWORD(v25) = ItemPtr[9];
              LODWORD(v24) = *((unsigned __int16 *)ItemPtr + 20);
              LODWORD(v23) = ItemPtr[8];
              LODWORD(v22) = ((v4 / 7) << 6) + 32;
              LODWORD(v21) = ((v4 % 7) << 6) + 32;
              if ( (int)StringCchPrintfW(
                          String,
                          1040LL,
                          L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                          *(_QWORD *)ItemPtr,
                          *((_QWORD *)ItemPtr + 1),
                          *((_QWORD *)ItemPtr + 2),
                          *((_QWORD *)ItemPtr + 3),
                          v21,
                          v22,
                          v23,
                          v24,
                          v25,
                          hszItem) < 0 )
              {
                goto LABEL_38;
              }
              v12 = (unsigned int)(lstrlenW(String) + 1 + v12);
              v16 = 2 * v12;
              v17 = (unsigned __int16 *)(v14 ? LocalReAlloc(v14, v16, 0x42u) : LocalAlloc(0x40u, v16));
              if ( !v17 )
              {
                goto LABEL_38;
              }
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
    DSA_DestroyCallback(v9, DSA_DestroyGroupCallback, 0LL);
  }
  return DataHandleFromUnicode;
}
