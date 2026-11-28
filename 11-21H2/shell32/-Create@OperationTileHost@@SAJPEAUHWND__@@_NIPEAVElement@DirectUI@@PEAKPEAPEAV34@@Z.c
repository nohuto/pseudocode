/*
 * XREFs of ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18036F11C
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x180379B40 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800C89D8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0OperationTileHost@@QEAA@XZ @ 0x18036D844 (--0OperationTileHost@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1804D8100 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1805935C4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall OperationTileHost::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  OperationTileHost *v7; // rax
  DirectUI::HWNDElement *v8; // rdi
  int v9; // ebx
  DirectUI::Element *v10; // rcx
  CDUIResourceManager *v11; // rcx
  struct DirectUI::Element *v12; // r9
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v15; // r8
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-18h] BYREF

  *a6 = 0LL;
  v7 = (OperationTileHost *)DirectUI::HAllocAndZero((DirectUI *)0x130);
  v8 = v7;
  if ( v7 )
  {
    OperationTileHost::OperationTileHost(v7);
    v9 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0LL, 0LL);
    v10 = v8;
    if ( v9 < 0
      || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
            0LL),
          v9 = CDUIResourceManager::CreateElement(v11, L"idTileHost", v8, v12, 0LL, &v17),
          v10 = v8,
          v9 < 0) )
    {
      DirectUI::Element::Destroy(v10, 0);
    }
    else
    {
      *a6 = v8;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
        0LL);
      v13 = StrToID(L"eltDisplayModeBtn");
      Descendent = DirectUI::Element::FindDescendent(v17, v13);
      if ( Descendent )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v15);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
