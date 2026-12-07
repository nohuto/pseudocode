/*
 * XREFs of PathGetClusterSize
 * Callers:
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ
 *     SHGetCompressedFileSizeW
 * Callees:
 *     ?GetClusterSize@CMountPoint@@QEAAKXZ
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall PathGetClusterSize(unsigned __int16 *a1)
{
  DWORD ClusterSize; // ebx
  size_t v3; // rax
  DWORD SectorsPerCluster[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct CMountPoint *NumberOfFreeClusters; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TotalNumberOfClusters[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( !MaxCount )
  {
    goto LABEL_5;
  }
  AcquireSRWLockShared(&stru_18082B528);
  ClusterSize = 0;
  if ( !wcsncmp(a1, word_18082B540, MaxCount) )
  {
    ClusterSize = dword_18082B538;
  }
  ReleaseSRWLockShared(&stru_18082B528);
  if ( !ClusterSize )
  {
LABEL_5:
    StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
    PathStripToRootW(pszPath);
    if ( PathIsUNCW(pszPath) )
    {
      if ( PathCchAddBackslash(pszPath, 0x104uLL) >= 0
        && GetDiskFreeSpaceW(
             pszPath,
             SectorsPerCluster,
             &SectorsPerCluster[1],
             (LPDWORD)&NumberOfFreeClusters,
             TotalNumberOfClusters) )
      {
        ClusterSize = SectorsPerCluster[1] * SectorsPerCluster[0];
        goto LABEL_11;
      }
    }
    else if ( (int)CMountPoint::GetMountPoint(a1, 1, &NumberOfFreeClusters) >= 0 )
    {
      ClusterSize = CMountPoint::GetClusterSize(NumberOfFreeClusters);
      CMountPoint::Release(NumberOfFreeClusters);
LABEL_11:
      if ( ClusterSize )
      {
        goto LABEL_13;
      }
    }
    ClusterSize = 512;
LABEL_13:
    AcquireSRWLockExclusive(&stru_18082B528);
    StringCchCopyW((char *)word_18082B540, 260LL, (char *)pszPath);
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( word_18082B540[v3] );
    MaxCount = v3;
    dword_18082B538 = ClusterSize;
    ReleaseSRWLockExclusive(&stru_18082B528);
  }
  return ClusterSize;
}
