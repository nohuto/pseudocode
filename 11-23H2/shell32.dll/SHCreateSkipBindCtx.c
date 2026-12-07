/*
 * XREFs of ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 * Callees:
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z
 */

HRESULT __fastcall SHCreateSkipBindCtx(struct IUnknown *a1, struct IBindCtx **a2)
{
  HRESULT result; // eax

  result = CreateBindCtx(0, a2);
  if ( result >= 0 )
  {
    return SHAddSkipBindCtx(*a2, 0LL);
  }
  return result;
}
