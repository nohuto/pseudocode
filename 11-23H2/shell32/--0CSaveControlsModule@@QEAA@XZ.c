/*
 * XREFs of ??0CSaveControlsModule@@QEAA@XZ @ 0x180530C9C
 * Callers:
 *     ??$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1805309E0 (--$FrameModule_CreateImpl@VCSaveControlsModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 * Callees:
 *     ??0CFrameModule@@QEAA@XZ @ 0x180029554 (--0CFrameModule@@QEAA@XZ.c)
 */

CSaveControlsModule *__fastcall CSaveControlsModule::CSaveControlsModule(CSaveControlsModule *this)
{
  CFrameModule::CFrameModule(this);
  *(_QWORD *)this = &CSaveControlsModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSaveControlsModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSaveControlsModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSaveControlsModule::`vftable'{for `IFrameModule'};
  *((_QWORD *)this + 29) = &CSaveControlsModule::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 30) = &CSaveControlsModule::`vftable'{for `IInputObject'};
  return this;
}
