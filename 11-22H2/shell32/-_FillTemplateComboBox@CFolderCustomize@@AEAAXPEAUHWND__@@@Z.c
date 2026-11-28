/*
 * XREFs of ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329A84
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18032A120 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     GetFolderType @ 0x180296DF0 (GetFolderType.c)
 *     ShouldUseStorageProviderViews @ 0x1802976E8 (ShouldUseStorageProviderViews.c)
 *     ILIsParentByPath @ 0x180326A14 (ILIsParentByPath.c)
 *     ILIsEqualByPath @ 0x180644380 (ILIsEqualByPath.c)
 */

void __fastcall CFolderCustomize::_FillTemplateComboBox(LPCITEMIDLIST *this, HWND a2)
{
  char v4; // bl
  __int64 v5; // rdx
  GUID *FolderType; // rax
  GUID **v7; // rdi
  const GUID **v8; // r9
  int v9; // r8d
  __int64 v10; // r9
  int v11; // r10d
  int v12; // r14d
  unsigned int v13; // esi
  __int64 v14; // r12
  char v15; // bl
  int v16; // eax
  int v17; // ebx
  char v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+24h] [rbp-DCh]
  GUID v20; // [rsp+28h] [rbp-D8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  GUID rguid2; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+120h] [rbp+20h] BYREF

  SendMessageW(a2, 0xBu, 0LL, 0LL);
  v4 = 0;
  v18 = 0;
  if ( SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2) )
  {
    v4 = ShouldUseStorageProviderViews((Windows::Internal::SyncRootHelpers *)pszPath);
    v18 = v4;
  }
  FolderType = GetFolderType(&v20, v5, pszPath, this[3]);
  v7 = &off_180709B38;
  v8 = (const GUID **)&off_180709B38;
  rguid2 = *FolderType;
  while ( !IsEqualGUID(*v8, &rguid2) )
  {
    v8 = (const GUID **)(v10 + 24);
    if ( (unsigned int)(v9 + 1) >= 0xB )
      goto LABEL_8;
  }
  v11 = v9;
LABEL_8:
  v12 = 0;
  v13 = 0;
  *(_QWORD *)&rguid2.Data1 = v11;
  v14 = 0LL;
  do
  {
    v19 = v12;
    if ( *((_BYTE *)v7 + 8) == v4 )
    {
      v15 = 1;
      if ( IsEqualGUID(*v7, &FOLDERTYPEID_Contacts) )
      {
        v15 = 0;
        if ( SHGetKnownFolderIDList(&FOLDERID_Contacts, 0, 0LL, &ppidl) >= 0 )
        {
          if ( (unsigned int)ILIsEqualByPath(ppidl, this[3])
            || (unsigned int)ILIsParentByPath(ppidl, this[3], 1u)
            || (unsigned int)ILIsParentByPath(ppidl, this[3], 0) )
          {
            v15 = 1;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    else
    {
      v15 = 0;
    }
    if ( v15 )
    {
      LoadStringW(g_hinst, *((_DWORD *)v7 - 2), Buffer, 100);
      v16 = SendMessageW(a2, 0x143u, 0LL, (LPARAM)Buffer);
      v17 = v16;
      if ( v16 != -1 )
      {
        SendMessageW(a2, 0x151u, v16, (int)v13);
        v12 = v17;
        if ( v14 != *(_QWORD *)&rguid2.Data1 )
          v12 = v19;
      }
    }
    v4 = v18;
    ++v13;
    ++v14;
    v7 += 3;
  }
  while ( v13 < 0xB );
  SendMessageW(a2, 0x14Eu, v12, 0LL);
  SendMessageW(a2, 0xBu, 1uLL, 0LL);
  InvalidateRect(a2, 0LL, 1);
}
