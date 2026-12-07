/*
 * XREFs of ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z
 * Callers:
 *     ??$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA?AV?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@XZ
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z
 */

__int64 __fastcall InitDeletedItem(const unsigned __int16 *a1, const unsigned __int16 *a2, struct tagDELETEDITEM *a3)
{
  unsigned __int64 v3; // rdi
  char **v4; // r14
  int v7; // ebx
  unsigned __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v4 = (char **)((char *)a3 + 24);
  *((_QWORD *)a3 + 3) = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a1[v8] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v8, v10, (char **)a3 + 2);
    if ( v7 < 0 )
    {
      goto LABEL_8;
    }
  }
  if ( a2 )
  {
    do
    {
      ++v3;
    }
    while ( a2[v3] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2, v3, v10, v4);
    if ( v7 < 0 )
    {
LABEL_8:
      UnInitDeletedItem((LPVOID *)a3);
    }
  }
  return (unsigned int)v7;
}
