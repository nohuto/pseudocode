/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x180594EC0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     SHRemoveLocalizedName @ 0x1802BA220 (SHRemoveLocalizedName.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180595D58 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x1805978A8 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180599450 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST_ABSOLUTE **p, char *pData)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rcx
  CPinList *v6; // rcx
  unsigned int v8; // edi
  LPCITEMIDLIST *v9; // rsi
  unsigned __int64 v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = *p;
  v4 = *p;
  pv[0] = 0;
  if ( IsExpiredTombstone(v4) )
  {
    memset_0(pszPath, 0, 0x208uLL);
    CPinList::_GetBackupShortcutToDelete(v6, *((struct CPinnedList **)pData + 24), *p, pszPath);
    if ( pszPath[0] )
    {
      SHRemoveLocalizedName(pszPath);
      DeleteFileW(pszPath);
    }
    return 1LL;
  }
  else
  {
    v8 = 0;
    v9 = (LPCITEMIDLIST *)(pData + 32);
    while ( 1 )
    {
      if ( *v9 )
      {
        v10 = ILIsParent(*v9, *p, 0);
        if ( v10 )
          break;
      }
      ++v8;
      ++v9;
      if ( v8 >= 0x14 )
        goto LABEL_11;
    }
    v2 = (const struct _ITEMIDLIST_ABSOLUTE *)v10;
    pv[0] = byte_18078E220[4 * v8];
LABEL_11:
    v11 = IStream_Write(*(IStream **)pData, pv, 1u);
    *((_DWORD *)pData + 6) = v11;
    if ( v11 >= 0 )
    {
      v12 = IStream_WritePidl(*(IStream **)pData, (LPCITEMIDLIST)v2);
      *((_DWORD *)pData + 6) = v12;
      if ( v12 >= 0 )
        *((_DWORD *)pData + 6) = CPinList::SaveShellLink(
                                   *((CPinList **)pData + 2),
                                   (struct PINENTRY *)p,
                                   *((struct IStream **)pData + 1));
    }
    return *((_DWORD *)pData + 6) >= 0;
  }
}
