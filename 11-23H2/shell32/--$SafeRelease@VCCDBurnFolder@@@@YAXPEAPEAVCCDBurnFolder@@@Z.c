/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18044C334
 * Callers:
 *     ??1CCDBurnFolderPropertyStore@@AEAA@XZ @ 0x18044C6A8 (--1CCDBurnFolderPropertyStore@@AEAA@XZ.c)
 *     ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x18044C6F0 (--1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1801C2E40 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

CMergedFolder *__fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMergedFolder *)CMergedFolder::Release(result);
  return result;
}
