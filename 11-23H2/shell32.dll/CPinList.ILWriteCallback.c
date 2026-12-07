/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z
 *     __security_check_cookie
 *     _ILIsParent
 *     memset_0
 *     SHRemoveLocalizedName
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(ITEMIDLIST **p, char *pData)
{
  const ITEMIDLIST *v2; // rbp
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
  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)*p;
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
        {
          break;
        }
      }
      ++v8;
      ++v9;
      if ( v8 >= 0x14 )
      {
        goto LABEL_11;
      }
    }
    v2 = (const ITEMIDLIST *)v10;
    pv[0] = byte_18078E070[4 * v8];
LABEL_11:
    v11 = IStream_Write(*(IStream **)pData, pv, 1u);
    *((_DWORD *)pData + 6) = v11;
    if ( v11 >= 0 )
    {
      v12 = IStream_WritePidl(*(IStream **)pData, v2);
      *((_DWORD *)pData + 6) = v12;
      if ( v12 >= 0 )
      {
        *((_DWORD *)pData + 6) = CPinList::SaveShellLink(
                                   *((CPinList **)pData + 2),
                                   (struct PINENTRY *)p,
                                   *((struct IStream **)pData + 1));
      }
    }
    return *((_DWORD *)pData + 6) >= 0;
  }
}
