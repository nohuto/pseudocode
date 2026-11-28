/*
 * XREFs of ?GetSummaryText@COperationStatusTile@@UEAAJPEAPEAG@Z @ 0x1801B80F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::GetSummaryText(COperationStatusTile *this, char **a2)
{
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const WCHAR *ContentString; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  unsigned int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-28h]
  struct DirectUI::Value *v13; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 16);
  v4 = StrToID(L"eltSummary");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  ContentString = DirectUI::Element::GetContentString(Descendent, &v13);
  if ( ContentString )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, ContentString, v9, v12, a2);
  }
  else
  {
    v10 = -2147467259;
  }
  CValuePtr::Release(&v13);
  return v10;
}
