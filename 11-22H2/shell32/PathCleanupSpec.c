/*
 * XREFs of PathCleanupSpec @ 0x18005D41C
 * Callers:
 *     PathCleanupSpecStub @ 0x18005D410 (PathCleanupSpecStub.c)
 *     PathCleanupSpecEx @ 0x1802D3B78 (PathCleanupSpecEx.c)
 *     ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1803535D0 (-GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18055E688 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18055E8B0 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180592B9C (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180592E74 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1805C3820 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall PathCleanupSpec(PCWSTR pszDir, PWSTR pszSpec)
{
  WCHAR v2; // ax
  int v3; // esi
  PWSTR v6; // rbx
  PWSTR v7; // rdi
  bool v8; // zf
  WCHAR v9; // ax
  LPWSTR v11; // rax
  int v12; // ebp
  __int64 v13; // rdx
  __int64 v14; // rcx

  v2 = *pszSpec;
  v3 = 0;
  v6 = pszSpec;
  v7 = pszSpec;
  while ( v2 )
  {
    v8 = (PathGetCharTypeW(v2) & 1) == 0;
    v9 = *v6;
    if ( v8 )
    {
      if ( v9 == 32 || v9 == 47 )
      {
        *v7 = 45;
        v7 = CharNextW(v7);
        v12 = 1;
      }
      else
      {
        v12 = 2;
      }
      v6 = CharNextW(v6);
      v3 |= v12;
    }
    else
    {
      *v7 = v9;
      if ( IsDBCSLeadByte(*(_BYTE *)v6) )
      {
        v11 = CharNextW(v6);
        v7[1] = v6[1];
        v6 = v11;
      }
      else
      {
        v6 = CharNextW(v6);
      }
      v7 = CharNextW(v7);
    }
    v2 = *v6;
  }
  *v7 = 0;
  if ( pszDir )
  {
    if ( !RtlAreLongPathsEnabled() )
    {
      v13 = -1LL;
      v14 = -1LL;
      do
        ++v14;
      while ( pszDir[v14] );
      do
        ++v13;
      while ( pszSpec[v13] );
      if ( (unsigned __int64)(v13 + v14) > 0x103 )
        return v3 | 0x80000008;
    }
  }
  return v3;
}
