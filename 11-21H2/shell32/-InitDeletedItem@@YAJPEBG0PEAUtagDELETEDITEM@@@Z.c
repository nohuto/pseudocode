/*
 * XREFs of ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x18016449E
 * Callers:
 *     ??$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA?AV?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@XZ @ 0x18016CB62 (--$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA-AV-$unique_ptr@UHIDDENRECYCLEBINDAT.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x18038B5A8 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18038D950 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18051B040 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall InitDeletedItem(const unsigned __int16 *a1, const unsigned __int16 *a2, struct tagDELETEDITEM *a3)
{
  unsigned __int64 v3; // rdi
  char **v4; // r14
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v4 = (char **)((char *)a3 + 24);
  *((_QWORD *)a3 + 3) = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v8, v10, (char **)a3 + 2);
    if ( v7 < 0 )
      goto LABEL_8;
  }
  if ( a2 )
  {
    do
      ++v3;
    while ( a2[v3] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2, v3, v10, v4);
    if ( v7 < 0 )
LABEL_8:
      UnInitDeletedItem(a3);
  }
  return (unsigned int)v7;
}
