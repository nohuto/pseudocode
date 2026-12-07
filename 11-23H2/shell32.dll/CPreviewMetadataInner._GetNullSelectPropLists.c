/*
 * XREFs of ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z
 */

__int64 __fastcall CPreviewMetadataInner::_GetNullSelectPropLists(IUnknown **this, struct _GUID *a2, LPVOID *a3)
{
  int NullSelectPropListsFromFolder; // ebx
  __int64 Parent; // rax
  __int64 Value; // r15
  const WCHAR *String; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rbp
  const WCHAR *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v20; // [rsp+20h] [rbp-28h]
  int v21; // [rsp+20h] [rbp-28h]

  NullSelectPropListsFromFolder = CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(this, a2, a3);
  if ( NullSelectPropListsFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent((__int64)this);
    Value = DirectUI::Element::GetValue(Parent, (__int64)CPreviewMetadata::NullSelectPropertyStringProp, 2LL, 0LL);
    String = (const WCHAR *)DirectUI::Value::GetString(Value);
    v12 = -1LL;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( String[v13] );
    NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, String, v13, v20, (char **)a3);
    if ( NullSelectPropListsFromFolder >= 0 )
    {
      v14 = DirectUI::Element::GetParent((__int64)this);
      v15 = DirectUI::Element::GetValue(v14, (__int64)CPreviewMetadata::NullSelectTitlePropertyStringProp, 2LL, 0LL);
      v16 = (const WCHAR *)DirectUI::Value::GetString(v15);
      do
      {
        ++v12;
      }
      while ( v16[v12] );
      NullSelectPropListsFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v16, v12, v21, (char **)a2);
      if ( NullSelectPropListsFromFolder < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
      DirectUI::Value::Release(v15);
    }
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectPropListsFromFolder;
}
