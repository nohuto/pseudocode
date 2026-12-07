/*
 * XREFs of _CBitBucketIncrementalEnum::Next_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@QEAA@XZ
 */

void __fastcall CBitBucketIncrementalEnum::Next_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>::~unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>((LPVOID *)(a2 + 48));
}
