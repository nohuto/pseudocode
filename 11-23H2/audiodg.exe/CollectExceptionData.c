/*
 * XREFs of ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4APO_TYPE@@U_GUID@@PEBD@Z
 * Callers:
 *     ?AcceptInput@CSystemEffectWrapper@@UEAAXKPEBUAPO_CONNECTION_PROPERTY@@@Z
 *     ?AddAuxiliaryInput@CSystemEffectWrapper@@UEAAJKIPEAEPEAUAPO_CONNECTION_DESCRIPTOR@@@Z
 *     ?APOProcess@CSystemEffectWrapper@@UEAAXIPEAPEAUAPO_CONNECTION_PROPERTY@@I0@Z
 *     ?CalcInputFrames@CSystemEffectWrapper@@UEAAII@Z
 *     ?CalcOutputFrames@CSystemEffectWrapper@@UEAAII@Z
 *     ?CreateApoInstance@@YAJPEBGW4APO_TYPE@@U_GUID@@PEAPEAUIAudioProcessingObject@@@Z
 *     ?GetApoNotificationRegistrationInfo2@CSystemEffectWrapper@@UEAAJW4APO_NOTIFICATION_TYPE@@PEAPEAUAPO_NOTIFICATION_DESCRIPTOR@@PEAK@Z
 *     ?GetApoNotificationRegistrationInfo@CSystemEffectWrapper@@UEAAJPEAPEAUAPO_NOTIFICATION_DESCRIPTOR@@PEAK@Z
 *     ?GetEffectsList@CSystemEffectWrapper@@UEAAJPEAPEAU_GUID@@PEAIPEAX@Z
 *     ?GetHeadTracking@CSystemEffectWrapper@@UEAAJPEAH@Z
 *     ?GetInputChannelCount@CSystemEffectWrapper@@UEAAJPEAI@Z
 *     ?GetLatency@CSystemEffectWrapper@@UEAAJPEA_J@Z
 *     ?GetPreferredInputFormat@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?GetRegistrationProperties@CSystemEffectWrapper@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 *     ?HandleNotification@CSystemEffectWrapper@@UEAAXPEAUAPO_NOTIFICATION@@@Z
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4APO_TYPE@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?Initialize@CSystemEffectWrapper@@UEAAJIPEAE@Z
 *     ?IsInputFormatSupported@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?IsInputFormatSupported@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?IsOutputFormatSupported@CSystemEffectWrapper@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?LockForProcess@CSystemEffectWrapper@@UEAAJIPEAPEAUAPO_CONNECTION_DESCRIPTOR@@I0@Z
 *     ?NDRelease@CSystemEffectWrapper@@UEAAKXZ
 *     ?QIInternal@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveAuxiliaryInput@CSystemEffectWrapper@@UEAAJK@Z
 *     ?Reset@CSystemEffectWrapper@@UEAAJXZ
 *     ?SetHeadTracking@CSystemEffectWrapper@@UEAAJH@Z
 *     ?SetMetadata@CSystemEffectWrapper@@UEAAJPEBUAMBISONICS_PARAMS@@@Z
 *     ?SetRotation@CSystemEffectWrapper@@UEAAJMMMM@Z
 *     ?TryGetCapXAPO@@YAJPEBGW4APO_TYPE@@U_GUID@@PEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects3@@@Z
 *     ?UnlockForProcess@CSystemEffectWrapper@@UEAAJXZ
 * Callees:
 *     ??1Completer@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?APOTrackAndLogException@@YAXPEBU_tlgProvider_t@@PEBGW4APO_TYPE@@U_GUID@@PEBDJ@Z
 *     atexit
 */

__int64 __fastcall CollectExceptionData(__int64 a1, int a2, __int64 a3, unsigned int a4, __int128 *pcbData, __int64 a6)
{
  __int64 v10; // rdx
  void (*v11)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v12; // rcx
  HANDLE CurrentProcess; // rax
  BOOL fPending; // [rsp+40h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-18h] BYREF
  __int128 v17; // [rsp+50h] [rbp-10h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`AudioDgTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    *(_QWORD *)&v17 = &`AudioDgTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1400D06A0;
    qword_1400D06A0 = (__int64)&AudioDgTelemetryProvider::`vftable';
    qword_1400D06B8 = (__int64)&`AudioDgTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_);
    DWORD2(v17) = 0;
    wil::details::static_lazy<AudioDgTelemetryProvider>::Completer::~Completer(&v17, v10, v11);
  }
  v12 = *((_QWORD *)Context + 1);
  v17 = *pcbData;
  APOTrackAndLogException(v12, a3, a4, (__int64)&v17, a6, a2);
  LODWORD(pcbData) = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
         L"PreventAudioDGCrashOrReportOnAPOException",
         0x18u,
         (LPDWORD)&Context,
         &fPending,
         (LPDWORD)&pcbData)
    || !fPending )
  {
    RtlReportException(*(PEXCEPTION_RECORD *)a1, *(PCONTEXT *)(a1 + 8), 2u);
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, 0xC8u);
  }
  return 1LL;
}
