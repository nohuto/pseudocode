/*
 * XREFs of ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z
 *     memset_0
 */

__int64 __fastcall CExtensionStateManager::GetExtensionState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  int ExtensionIdFromExtensionItem; // ebx
  size_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x20CuLL);
  *((_DWORD *)a3 + 131) = -1;
  string = 0LL;
  ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(a2, (struct Windows::Internal::String *)&string);
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    ExtensionIdFromExtensionItem = CExtensionStateManager::_LoadExtensionState(this, StringRawBuffer, a3);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
