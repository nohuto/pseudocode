/*
 * XREFs of ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 *     PlaceTasksUnderHeader
 * Callees:
 *     ??0CUICommand@@IEAA@PEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CUIElement@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_IUICommandEx(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        struct IEnumUICommand *a3,
        int a4,
        IID *riid,
        void **ppv)
{
  CUICommand *v10; // rax
  CUICommand *v11; // rbx
  unsigned int v12; // edi

  *ppv = 0LL;
  if ( a2 )
  {
    v10 = (CUICommand *)operator new(0x58uLL);
    if ( v10 )
    {
      v11 = CUICommand::CUICommand(v10, a1, a2, a3);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      *((_DWORD *)v11 + 20) |= a4;
      v12 = QISearch(v11, &stru_1806DF9A0, riid, ppv);
      CUIElement::Release((CUICommand *)((char *)v11 + 8));
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v12;
}
