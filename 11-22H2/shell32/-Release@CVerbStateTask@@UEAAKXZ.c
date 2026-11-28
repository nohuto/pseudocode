/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x18030F510
 * Callers:
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x18016D050 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CEnumThread@@WBA@EAAKXZ @ 0x18016D070 (-Release@CEnumThread@@WBA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WBI@EAAKXZ @ 0x18016D090 (-Release@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x18016D0B0 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WEI@EAAKXZ @ 0x18016D0D0 (-Release@CVerbStateTask@@WEI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WFA@EAAKXZ @ 0x18017D860 (-Release@CEnumThread@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVerbStateTask::Release(CRunnableTask *this)
{
  return CRunnableTask::Release(this);
}
