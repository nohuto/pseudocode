/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     wcscmp_0
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, int a2)
{
  HDSA *v2; // rsi
  unsigned int v4; // ebx
  bool v5; // zf
  unsigned int v7; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 20;
  v2 = (HDSA *)(a1 + 136);
  v4 = 1;
  if ( CRegistryVerbArray::GetValue((HDSA *)(a1 + 136), a2, 0LL, L"ActivationModel", &v8, String1, &v7) >= 0 && v8 == 1 )
  {
    v5 = wcscmp_0(String1, L"COM") == 0;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
      1u);
    if ( CRegistryVerbArray::GetValue(v2, a2, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, a2, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, a2, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) >= 0 )
    {
      return v4;
    }
    v5 = *((_QWORD *)DSA_GetItemPtr(*v2, a2) + 1) == 0LL;
  }
  if ( !v5 )
  {
    return 0;
  }
  return v4;
}
