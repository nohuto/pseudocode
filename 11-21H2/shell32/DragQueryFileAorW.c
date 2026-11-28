/*
 * XREFs of DragQueryFileAorW @ 0x1801EAC00
 * Callers:
 *     DragQueryFileA @ 0x1801EABD0 (DragQueryFileA.c)
 *     DragQueryFileW @ 0x1801EAED0 (DragQueryFileW.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180274530 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x1802C4AB0 (-_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z.c)
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180301720 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18031D534 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803CE6C8 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803E664C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     DataObj_GoAsyncForCompat @ 0x1804B31F4 (DataObj_GoAsyncForCompat.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B3E38 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     StringCchCopyW @ 0x180048A64 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     StringCchCopyA @ 0x1801E677C (StringCchCopyA.c)
 */

__int64 __fastcall DragQueryFileAorW(HGLOBAL hMem, int a2, CHAR *a3, unsigned int a4, int a5, int a6)
{
  size_t v6; // r14
  unsigned int *v10; // rax
  int v11; // ecx
  WCHAR *v12; // rdi
  unsigned int v13; // ebx
  unsigned int v15; // eax
  unsigned int v16; // esi
  char v17; // al
  unsigned int v18; // eax
  WCHAR szShortPath[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = a4;
  v10 = (unsigned int *)GlobalLock(hMem);
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_52;
  }
  if ( *(_WORD *)v10 != 20 || (v11 = 1, !v10[4]) )
    v11 = 0;
  v12 = (WCHAR *)((char *)v10 + *v10);
  v13 = 0;
  if ( v11 )
  {
    while ( a2 == -1 || v13 != a2 )
    {
      if ( !*v12 )
      {
        if ( a2 == -1 )
          goto LABEL_52;
        break;
      }
      while ( *v12++ )
        ;
      ++v13;
    }
    v15 = lstrlenW(v12);
    v13 = v15;
    if ( a6 && v15 < 0x104 && GetShortPathNameW(v12, szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v12 = szShortPath;
      v13 = lstrlenW(szShortPath);
    }
    if ( a5 )
    {
      v13 = WideCharToMultiByte(0, 0, v12, -1, 0LL, 0, 0LL, 0LL);
      if ( !v13 )
      {
        v16 = 0;
LABEL_20:
        if ( !v13 || !(_DWORD)v6 || !a3 )
          goto LABEL_52;
        if ( a5 )
          SHUnicodeToAnsi(v12, a3, v6);
        else
          StringCchCopyW((STRSAFE_LPWSTR)a3, v6, v12);
        goto LABEL_48;
      }
      --v13;
    }
    v16 = v13;
    goto LABEL_20;
  }
  while ( a2 == -1 || v13 != a2 )
  {
    if ( !*(_BYTE *)v12 )
    {
      if ( a2 == -1 )
        goto LABEL_52;
      break;
    }
    do
    {
      v17 = *(_BYTE *)v12;
      v12 = (WCHAR *)((char *)v12 + 1);
    }
    while ( v17 );
    ++v13;
  }
  v18 = lstrlenA((LPCSTR)v12);
  v13 = v18;
  if ( a6 && v18 < 0x104 && GetShortPathNameA((LPCSTR)v12, (LPSTR)szShortPath, 0x104u) - 1 <= 0x102 )
  {
    v12 = szShortPath;
    v13 = lstrlenA((LPCSTR)szShortPath);
  }
  if ( a5 )
    goto LABEL_40;
  v13 = MultiByteToWideChar(0, 0, (LPCCH)v12, -1, 0LL, 0);
  if ( v13 )
  {
    --v13;
LABEL_40:
    v16 = v13;
    goto LABEL_41;
  }
  v16 = 0;
LABEL_41:
  if ( !v13 || !(_DWORD)v6 || !a3 )
    goto LABEL_52;
  if ( a5 )
    StringCchCopyA(a3, v6, (STRSAFE_LPCSTR)v12);
  else
    SHAnsiToUnicode((PCSTR)v12, (PWSTR)a3, v6);
LABEL_48:
  v13 = v16;
  if ( v16 >= (int)v6 - 1 )
    v13 = v6 - 1;
LABEL_52:
  GlobalUnlock(hMem);
  return v13;
}
