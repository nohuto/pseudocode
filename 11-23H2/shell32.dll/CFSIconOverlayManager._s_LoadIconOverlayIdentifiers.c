/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(HDSA *a1, HDSA *a2, __int64 a3, int *a4)
{
  int *v6; // r9
  int IconOverlayIdentifiers; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+2Ch] [rbp-4Ch]
  unsigned int v12[2]; // [rsp+30h] [rbp-48h] BYREF
  const char *v13; // [rsp+38h] [rbp-40h]
  const char *v14; // [rsp+40h] [rbp-38h]
  __int16 v15; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\shell32\\ovrlaymn.cpp";
  v14 = "Centennial:LoadDesktopIconOverlayHandlers";
  v15 = 493;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
  IconOverlayIdentifiers = CFSIconOverlayManager::LoadIconOverlayIdentifiers(a1, a2);
  v8 = IconOverlayIdentifiers;
  if ( IconOverlayIdentifiers >= 0 )
  {
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      493LL,
      (__int64)"shell\\shell32\\ovrlaymn.cpp",
      (const char *)(unsigned int)IconOverlayIdentifiers);
    wil::details::ReportFeatureError(
      (wil::details *)v8,
      (__int64)v10,
      (struct wil::ThreadErrorContext *)0xB6E0F0,
      (__int64)v12);
  }
  if ( *(_QWORD *)v10 )
  {
    *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
  }
  if ( (v8 & 0x80000000) == 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 493LL, (__int64)"shell\\shell32\\ovrlaymn.cpp", (const char *)v8);
  return v8;
}
