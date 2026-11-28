/*
 * XREFs of ??1?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1803151B4
 * Callers:
 *     _wil::make_unique_nothrow_HIDDENRECYCLEBINDATAV21__::_1_::dtor$2 @ 0x18016CBE2 (_wil--make_unique_nothrow_HIDDENRECYCLEBINDATAV21__--_1_--dtor$2.c)
 *     __GetOneRecycleItem_::_1_::dtor$1 @ 0x1803153A4 (__GetOneRecycleItem_--_1_--dtor$1.c)
 *     _CBitBucket::PathToIDList_::_1_::dtor$0 @ 0x18038D33D (_CBitBucket--PathToIDList_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>::~unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>(
        LPVOID *a1)
{
  UnInitDeletedItem(a1);
}
