/*
 * XREFs of HIDA_ILClone
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ
 *     FileSystem_AddPages
 *     HIDA_FillFindData
 * Callees:
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall HIDA_ILClone(HGLOBAL hMem, UINT a2)
{
  struct _ITEMIDLIST_ABSOLUTE *v4; // rbx
  const struct _IDA *v5; // rax

  v4 = 0LL;
  v5 = (const struct _IDA *)GlobalLock(hMem);
  if ( v5 )
  {
    v4 = IDA_ILClone(v5, a2);
    GlobalUnlock(hMem);
  }
  return v4;
}
