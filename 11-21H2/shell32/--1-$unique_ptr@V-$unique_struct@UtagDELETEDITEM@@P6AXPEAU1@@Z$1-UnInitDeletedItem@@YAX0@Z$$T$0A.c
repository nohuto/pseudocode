/*
 * XREFs of ??1?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@QEAA@XZ @ 0x18038A9B4
 * Callers:
 *     _CBitBucket::GetDetailsEx_::_1_::dtor$0 @ 0x18038C479 (_CBitBucket--GetDetailsEx_--_1_--dtor$0.c)
 *     _CBitBucket::GetDisplayNameOf_::_1_::dtor$0 @ 0x18038C76C (_CBitBucket--GetDisplayNameOf_--_1_--dtor$0.c)
 *     _CBitBucket::ValidateItem_::_1_::dtor$3 @ 0x18038DB1A (_CBitBucket--ValidateItem_--_1_--dtor$3.c)
 *     _CBitBucketEnum::_BuildEnumDPA_::_1_::dtor$0 @ 0x18038E058 (_CBitBucketEnum--_BuildEnumDPA_--_1_--dtor$0.c)
 *     _CBitBucket::_FolderFromIDList_::_1_::dtor$0 @ 0x18038F02A (_CBitBucket--_FolderFromIDList_--_1_--dtor$0.c)
 *     _CBitBucket::_GetDeletedFileTime_::_1_::dtor$0 @ 0x18038F30E (_CBitBucket--_GetDeletedFileTime_--_1_--dtor$0.c)
 *     _CBitBucket::_GetDeletedSize_::_1_::dtor$0 @ 0x18038F403 (_CBitBucket--_GetDeletedSize_--_1_--dtor$0.c)
 *     _CBitBucket::_OriginalPath_::_1_::dtor$0 @ 0x18038FC9B (_CBitBucket--_OriginalPath_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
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
