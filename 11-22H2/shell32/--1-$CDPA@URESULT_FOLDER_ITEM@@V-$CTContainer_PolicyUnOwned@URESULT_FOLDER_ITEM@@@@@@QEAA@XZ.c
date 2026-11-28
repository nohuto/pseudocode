/*
 * XREFs of ??1?$CDPA@URESULT_FOLDER_ITEM@@V?$CTContainer_PolicyUnOwned@URESULT_FOLDER_ITEM@@@@@@QEAA@XZ @ 0x1804BCEA0
 * Callers:
 *     _CResultsFolder::CResultsFolder_::_1_::dtor$1 @ 0x1804BCD1A (_CResultsFolder--CResultsFolder_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@URESULT_FOLDER_ITEM@@V?$CTContainer_PolicyUnOwned@URESULT_FOLDER_ITEM@@@@@@QEAAHXZ @ 0x1804BDDFC (-Destroy@-$CDPA_Base@URESULT_FOLDER_ITEM@@V-$CTContainer_PolicyUnOwned@URESULT_FOLDER_ITEM@@@@@@.c)
 */

__int64 __fastcall CDPA<RESULT_FOLDER_ITEM,CTContainer_PolicyUnOwned<RESULT_FOLDER_ITEM>>::~CDPA<RESULT_FOLDER_ITEM,CTContainer_PolicyUnOwned<RESULT_FOLDER_ITEM>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<RESULT_FOLDER_ITEM,CTContainer_PolicyUnOwned<RESULT_FOLDER_ITEM>>::Destroy();
  return result;
}
