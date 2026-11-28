/*
 * XREFs of __GetOneRecycleItem_::_1_::dtor$1 @ 0x18038B18A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _GetOneRecycleItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>::~unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>((LPVOID *)(a2 + 48));
}
