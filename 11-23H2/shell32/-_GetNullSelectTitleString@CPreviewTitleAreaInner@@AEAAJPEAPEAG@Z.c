/*
 * XREFs of ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x180515FC8
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180516290 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x180516078 (-_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleString(
        CPreviewTitleAreaInner *this,
        unsigned __int16 **a2)
{
  int NullSelectTitleStringFromFolder; // ebx
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rsi
  const WCHAR *String; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-18h]

  NullSelectTitleStringFromFolder = CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(this, a2);
  if ( NullSelectTitleStringFromFolder < 0 )
  {
    Parent = DirectUI::Element::GetParent(this);
    Value = DirectUI::Element::GetValue(
              Parent,
              (const struct DirectUI::PropertyInfo *(*)(void))CPreviewTitleArea::NullSelectTitlePropertyStringProp,
              2,
              0LL);
    String = DirectUI::Value::GetString(Value);
    v10 = -1LL;
    do
      ++v10;
    while ( String[v10] );
    NullSelectTitleStringFromFolder = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, String, v10, v12, (char **)a2);
    DirectUI::Value::Release(Value);
  }
  return (unsigned int)NullSelectTitleStringFromFolder;
}
