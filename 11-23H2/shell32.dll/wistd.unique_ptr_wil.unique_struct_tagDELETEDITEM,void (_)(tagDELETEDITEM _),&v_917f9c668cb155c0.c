/*
 * XREFs of ??1?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CBitBucket::_FolderFromIDList_::_1_::dtor$0
 *     _CBitBucket::_GetDeletedFileTime_::_1_::dtor$0
 *     _CBitBucket::_GetDeletedSize_::_1_::dtor$0
 *     _CBitBucket::_OriginalPath_::_1_::dtor$0
 *     _CBitBucket::GetDetailsEx_::_1_::dtor$0
 *     _CBitBucket::GetDisplayNameOf_::_1_::dtor$0
 *     _CBitBucket::ValidateItem_::_1_::dtor$3
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z
 */

void __fastcall wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>::~unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>(
        LPVOID **a1)
{
  LPVOID *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    UnInitDeletedItem(v1);
    operator delete(v1);
  }
}
