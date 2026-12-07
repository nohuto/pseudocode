/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z
 *     ??1CElementWithSite@@MEAA@XZ
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Destroy@?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ
 *     ?Release@CCommandModuleSite@@UEAAKXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  struct _DPA **v2; // rdi
  CCommandModuleSite *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  v2 = (struct _DPA **)((char *)this + 240);
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy((struct _DPA **)this + 30);
  if ( *((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<ITrackEvents>((__int64 *)this + 35);
  v3 = (CCommandModuleSite *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0LL;
  if ( v3 )
  {
    CCommandModuleSite::Release(v3);
  }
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
  {
    CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy(v2);
  }
  CElementWithSite::~CElementWithSite(this);
}
