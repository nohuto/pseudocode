/*
 * XREFs of ??0CReadingPaneModuleInner@@QEAA@XZ @ 0x18003A6F4
 * Callers:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18003A0BC (--$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18003D5E0 (--0CElementWithSite@@QEAA@XZ.c)
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::CReadingPaneModuleInner(CReadingPaneModuleInner *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CReadingPaneModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CReadingPaneModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CReadingPaneModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CReadingPaneModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 29) = &CReadingPaneModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CReadingPaneModuleInner::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 31) = &CReadingPaneModuleInner::`vftable'{for `IBrowserActivationEvent'};
  *((_QWORD *)this + 35) = 0LL;
  *((_BYTE *)this + 288) = 0;
  *((_QWORD *)this + 42) = 0LL;
  return this;
}
