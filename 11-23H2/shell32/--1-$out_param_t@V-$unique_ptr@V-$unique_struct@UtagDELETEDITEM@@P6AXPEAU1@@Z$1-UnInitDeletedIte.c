/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18040B8DC
 * Callers:
 *     _CBitBucket::GetDisplayNameOf_::_1_::dtor$1 @ 0x1801BFBB4 (_CBitBucket--GetDisplayNameOf_--_1_--dtor$1.c)
 *     _CBitBucket::_FolderFromIDList_::_1_::dtor$1 @ 0x1801C0434 (_CBitBucket--_FolderFromIDList_--_1_--dtor$1.c)
 *     _CBitBucket::_OriginalPath_::_1_::dtor$1 @ 0x1801C070D (_CBitBucket--_OriginalPath_--_1_--dtor$1.c)
 *     _CBitBucket::GetDetailsEx_::_1_::dtor$1 @ 0x18040D0AD (_CBitBucket--GetDetailsEx_--_1_--dtor$1.c)
 *     _CBitBucket::_GetDeletedFileTime_::_1_::dtor$1 @ 0x18040F3B3 (_CBitBucket--_GetDeletedFileTime_--_1_--dtor$1.c)
 *     _CBitBucket::_GetDeletedSize_::_1_::dtor$1 @ 0x18040F499 (_CBitBucket--_GetDeletedSize_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A2E54 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>>::~out_param_t<wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>>(
        __int64 a1)
{
  LPVOID *v1; // rbx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(LPVOID ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      UnInitDeletedItem(v1);
      operator delete(v1);
    }
  }
}
