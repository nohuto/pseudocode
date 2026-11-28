/*
 * XREFs of IsComCtl32Present @ 0x1800FA2BC
 * Callers:
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18003A978 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18003AC6C (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18003B050 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1803F3D84 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??0CheckboxContentElement@@QEAA@XZ @ 0x18058368C (--0CheckboxContentElement@@QEAA@XZ.c)
 *     ??0CheckboxElement@@QEAA@XZ @ 0x1805836FC (--0CheckboxElement@@QEAA@XZ.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1805866C4 (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F2250 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al

  if ( dword_180825840 == 1 )
    return 1;
  if ( dword_180825840 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180825840 = 2;
  return result;
}
