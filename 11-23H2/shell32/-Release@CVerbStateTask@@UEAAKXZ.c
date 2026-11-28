/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x18030ED20
 * Callers:
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x18016D5A0 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CEnumThread@@WBA@EAAKXZ @ 0x18016D5C0 (-Release@CEnumThread@@WBA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WBI@EAAKXZ @ 0x18016D5E0 (-Release@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x18016D600 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WEI@EAAKXZ @ 0x18016D620 (-Release@CVerbStateTask@@WEI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WFA@EAAKXZ @ 0x18017DDB0 (-Release@CEnumThread@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVerbStateTask::Release(CRunnableTask *this)
{
  return CRunnableTask::Release(this);
}
