/*
 * XREFs of ??$DPA_DeleteCB@VCCategoryEntry@@@@YAHPEAVCCategoryEntry@@PEAX@Z @ 0x18034FDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCCategoryEntry@@QEAAPEAXI@Z @ 0x1803500C4 (--_GCCategoryEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CCategoryEntry>(CCategoryEntry *p, void *pData)
{
  if ( p )
    CCategoryEntry::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
