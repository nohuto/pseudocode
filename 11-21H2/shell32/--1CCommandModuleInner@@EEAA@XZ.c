/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ @ 0x18004D734
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x18004D850 (--_ECCommandModuleInner@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003C958 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ @ 0x18004D820 (-Destroy@-$CDPA_Base@VIdElement@@V-$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x1800EBA04 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800EC7A0 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1803D2010 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  _QWORD *v2; // rdi
  CCommandModuleSite *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  v2 = (_QWORD *)((char *)this + 240);
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy((char *)this + 240);
  if ( *((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<ITrackEvents>((char *)this + 280);
  v3 = (CCommandModuleSite *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0LL;
  if ( v3 )
    CCommandModuleSite::Release(v3);
  v4 = (struct _DPA *)*((_QWORD *)this + 31);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, _DestroyParsers, 0LL);
    *((_QWORD *)this + 31) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 336);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 312);
  v5 = (struct _DPA *)*((_QWORD *)this + 31);
  if ( v5 )
  {
    DPA_DestroyCallback(
      v5,
      CDPA_Base<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 31) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *v2 )
    CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy(v2);
  CElementWithSite::~CElementWithSite(this);
}
