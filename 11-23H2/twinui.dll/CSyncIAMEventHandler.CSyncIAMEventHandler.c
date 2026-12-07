/*
 * XREFs of ??0CSyncIAMEventHandler@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@WRL@Microsoft@@QEAA@XZ
 *     ??0CGITRegistrationList@@QEAA@XZ
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::CSyncIAMEventHandler(CSyncIAMEventHandler *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>((__int64)this);
  *((_DWORD *)this + 28) = 0;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::`vftable';
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 3) = &CSyncIAMEventHandler::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CSyncIAMEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CSyncIAMEventHandler::`vftable'{for `ISyncIAMEventHandler'};
  *((_QWORD *)this + 12) = &CSyncIAMEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IActiveZBandNotificationForMonitorService>'};
  CGITRegistrationList::CGITRegistrationList((CSyncIAMEventHandler *)((char *)this + 128));
  return this;
}
