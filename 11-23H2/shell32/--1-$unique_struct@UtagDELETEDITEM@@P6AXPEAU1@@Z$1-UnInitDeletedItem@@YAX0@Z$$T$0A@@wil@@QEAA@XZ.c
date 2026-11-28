/*
 * XREFs of ??1?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x18038A854
 * Callers:
 *     _wil::make_unique_nothrow_HIDDENRECYCLEBINDATAV21__::_1_::dtor$2 @ 0x1801BF4D6 (_wil--make_unique_nothrow_HIDDENRECYCLEBINDATAV21__--_1_--dtor$2.c)
 *     __GetOneRecycleItem_::_1_::dtor$1 @ 0x18038A96A (__GetOneRecycleItem_--_1_--dtor$1.c)
 *     _CBitBucketIncrementalEnum::Next_::_1_::dtor$0 @ 0x18040DAF2 (_CBitBucketIncrementalEnum--Next_--_1_--dtor$0.c)
 *     _CBitBucket::PathToIDList_::_1_::dtor$0 @ 0x18040DC89 (_CBitBucket--PathToIDList_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A2E54 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>::~unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>(
        LPVOID *a1)
{
  UnInitDeletedItem(a1);
}
