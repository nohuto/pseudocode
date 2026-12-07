/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEFBU_ITEMIDLIST@@PEAG@Z
 *     ?IsExpiredTombstone@@YA_NPEFBU_ITEMIDLIST@@@Z
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST **p, char *pData)
{
  const ITEMIDLIST *v2; // rbp
  const struct _ITEMIDLIST *v4; // rcx
  CPinList *v6; // rcx
  unsigned int v8; // edi
  LPITEMIDLIST *v9; // rsi
  LPITEMIDLIST v10; // rcx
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
    v9 = (LPITEMIDLIST *)(pData + 32);
    while ( 1 )
    {
      if ( *v9 )
      {
        v10 = ILFindChild(*v9, *p);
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
    v2 = v10;
    pv[0] = byte_1808B7BE0[4 * v8];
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
