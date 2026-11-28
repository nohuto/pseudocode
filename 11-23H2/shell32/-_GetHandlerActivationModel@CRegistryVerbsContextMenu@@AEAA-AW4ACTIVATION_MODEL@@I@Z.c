/*
 * XREFs of ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x1803F1760
 * Callers:
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F23C0 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180075F80 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011DD1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     wcscmp_0 @ 0x180169094 (wcscmp_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetHandlerActivationModel(__int64 a1, __int64 a2)
{
  HDSA *v2; // rsi
  unsigned int v3; // edi
  unsigned int v4; // ebx
  bool v5; // zf
  unsigned int v7; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-34h] BYREF
  wchar_t String1[12]; // [rsp+48h] [rbp-30h] BYREF

  v7 = 20;
  v2 = (HDSA *)(a1 + 136);
  v3 = a2;
  v4 = 1;
  if ( CRegistryVerbArray::GetValue((HDSA *)(a1 + 136), a2, 0LL, L"ActivationModel", &v8, String1, &v7) >= 0 && v8 == 1 )
  {
    v5 = wcscmp_0(String1, L"COM") == 0;
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
      1u);
    if ( CRegistryVerbArray::GetValue(v2, v3, L"command", L"DelegateExecute", 0LL, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, v3, L"DropTarget", L"Clsid", 0LL, 0LL, 0LL) >= 0
      || CRegistryVerbArray::GetValue(v2, v3, 0LL, L"ExplorerCommandHandler", 0LL, 0LL, 0LL) >= 0 )
    {
      return v4;
    }
    v5 = *((_QWORD *)DSA_GetItemPtr(*v2, v3) + 1) == 0LL;
  }
  if ( !v5 )
    return 0;
  return v4;
}
