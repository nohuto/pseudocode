/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleString(IUnknown **this, struct _GUID *a2)
{
  int NullSelectTitleStringFromFolder; // ebx
  __int64 Parent; // rax
  __int64 Value; // rsi
  const WCHAR *String; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-18h]

  NullSelectTitleStringFromFolder = CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(this, a2);
  if ( NullSelectTitleStringFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent((__int64)this);
    Value = DirectUI::Element::GetValue(Parent, (__int64)CPreviewTitleArea::NullSelectTitlePropertyStringProp, 2LL, 0LL);
    String = (const WCHAR *)DirectUI::Value::GetString(Value);
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( String[v10] );
    NullSelectTitleStringFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, String, v10, v12, (char **)a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectTitleStringFromFolder;
}
