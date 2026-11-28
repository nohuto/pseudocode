/*
 * XREFs of ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1805EBC04
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18055D310 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1800AC5CC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18055B150 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805EB1FC (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z @ 0x1805EB498 (-Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z.c)
 */

__int64 __fastcall CSlideshow::SetSlideshow(CSlideshow *this, struct CFileSource *a2, unsigned __int16 *a3)
{
  CSetSlideshowState *v6; // rax
  CSetSlideshowState *v7; // rbx
  int v8; // edi
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 56) &= ~0x20u;
  v6 = (CSetSlideshowState *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    v8 = CSetSlideshowState::Init((volatile signed __int32 **)v6, a2, a3);
    if ( v8 < 0 )
    {
      CSetSlideshowState::`scalar deleting destructor'(v7);
    }
    else
    {
      v8 = CSlideshow::_Refresh(this, (struct CFileSource **)v7);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
        1u);
      Buffer = *(_QWORD *)v7 != 0LL;
      RtlPublishWnfStateData(WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, 0LL, &Buffer, 4u, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
