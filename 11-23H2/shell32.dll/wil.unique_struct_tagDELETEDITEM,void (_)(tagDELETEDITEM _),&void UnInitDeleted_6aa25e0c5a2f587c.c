/*
 * XREFs of ??1?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@QEAA@XZ
 * Callers:
 *     __GetOneRecycleItem_::_1_::dtor$1
 *     _CBitBucket::PathToIDList_::_1_::dtor$0
 *     _CBitBucketIncrementalEnum::Next_::_1_::dtor$0
 *     _wil::make_unique_nothrow_HIDDENRECYCLEBINDATAV21__::_1_::dtor$2
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z
 */

void __fastcall wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>::~unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>(
        LPVOID *a1)
{
  UnInitDeletedItem(a1);
}
