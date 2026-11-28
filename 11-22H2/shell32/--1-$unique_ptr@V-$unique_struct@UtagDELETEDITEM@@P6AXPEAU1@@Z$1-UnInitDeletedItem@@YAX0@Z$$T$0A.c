/*
 * XREFs of ??1?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x18040C178
 * Callers:
 *     _CBitBucket::GetDisplayNameOf_::_1_::dtor$0 @ 0x1801BF738 (_CBitBucket--GetDisplayNameOf_--_1_--dtor$0.c)
 *     _CBitBucket::ValidateItem_::_1_::dtor$3 @ 0x1801BFCD9 (_CBitBucket--ValidateItem_--_1_--dtor$3.c)
 *     _CBitBucket::_FolderFromIDList_::_1_::dtor$0 @ 0x1801BFFB8 (_CBitBucket--_FolderFromIDList_--_1_--dtor$0.c)
 *     _CBitBucket::_OriginalPath_::_1_::dtor$0 @ 0x1801C0291 (_CBitBucket--_OriginalPath_--_1_--dtor$0.c)
 *     _CBitBucket::GetDetailsEx_::_1_::dtor$0 @ 0x18040D8C1 (_CBitBucket--GetDetailsEx_--_1_--dtor$0.c)
 *     _CBitBucket::_GetDeletedFileTime_::_1_::dtor$0 @ 0x18040FBC7 (_CBitBucket--_GetDeletedFileTime_--_1_--dtor$0.c)
 *     _CBitBucket::_GetDeletedSize_::_1_::dtor$0 @ 0x18040FCAD (_CBitBucket--_GetDeletedSize_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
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
