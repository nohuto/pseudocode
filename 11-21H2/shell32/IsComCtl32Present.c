/*
 * XREFs of IsComCtl32Present @ 0x1801146D0
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18004B8A4 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18004B994 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18004BA90 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x18036CCC4 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??0CheckboxContentElement@@QEAA@XZ @ 0x1804E8EAC (--0CheckboxContentElement@@QEAA@XZ.c)
 *     ??0CheckboxElement@@QEAA@XZ @ 0x1804E8F1C (--0CheckboxElement@@QEAA@XZ.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1804ECBD0 (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010C9A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al

  if ( dword_180756808 == 1 )
    return 1;
  if ( dword_180756808 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180756808 = 2;
  return result;
}
