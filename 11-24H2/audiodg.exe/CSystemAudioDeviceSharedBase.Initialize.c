/*
 * XREFs of ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Add@CSystemAudioDeviceCollection@@SAHPEBGPEAVCSystemAudioDeviceBase@@@Z
 *     ?AEWMILOG_PERFORMANCE@@YAXKPEAXEE_K1@Z
 *     ?ApplyFxStateSettings@CSystemAudioDeviceBase@@IEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@H@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::Initialize(
        CSystemAudioDeviceSharedBase *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        struct IUnknown *a3,
        int a4)
{
  GUID v4; // xmm0
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  void *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  HRESULT Instance; // ebx
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  void *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  _RTL_CRITICAL_SECTION *v22; // [rsp+30h] [rbp-158h] BYREF
  GUID v23; // [rsp+38h] [rbp-150h]
  GUID ActivityId; // [rsp+48h] [rbp-140h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-128h] BYREF

  v4 = *(GUID *)((char *)a2 + 148);
  *(GUID *)((char *)this + 104) = v4;
  v23 = v4;
  ActivityId = v4;
  EtwEventActivityIdControl(4u, &ActivityId);
  v10 = AudioDgTelemetryProvider::Provider(v9);
  CPerfTracker::CPerfTracker(&PerformanceCount, v10, "SaDevice_Initialize", 0LL);
  AEWMILOG_PERFORMANCE(v12, v11, v13, 9);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v22 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  if ( !a3 )
  {
    Instance = -2147024809;
    goto LABEL_12;
  }
  Instance = CoCreateInstance(
               &GUID_add18bf7_ab60_4283_a580_d7544dd255d2,
               0LL,
               0x17u,
               &GUID_fe4e568f_9ad2_4ead_a0f0_e216fd02b1e7,
               (LPVOID *)this + 23);
  if ( Instance < 0 )
  {
    goto LABEL_12;
  }
  *((_DWORD *)this + 20) = a4;
  if ( *((struct IUnknown **)this + 22) != a3 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 22, a3);
  }
  v15 = *((_QWORD *)this + 23);
  v16 = *((unsigned int *)this + 20);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 34);
  Instance = (*(__int64 (__fastcall **)(__int64, struct AUDIO_DEVICE_PIPE_DESCRIPTOR *, char *, __int64))(*(_QWORD *)v15 + 24LL))(
               v15,
               a2,
               (char *)this + 8,
               v16);
  if ( Instance < 0 )
  {
    goto LABEL_12;
  }
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 52) = *((_DWORD *)a2 + 25);
  v17 = CSystemAudioDeviceCollection::Add(*((unsigned __int16 **)a2 + 7), this);
  *((_DWORD *)this + 49) = v17;
  if ( !v17 )
  {
    Instance = -2147024882;
LABEL_12:
    (*(void (__fastcall **)(CSystemAudioDeviceSharedBase *))(*(_QWORD *)this + 184LL))(this);
    goto LABEL_13;
  }
  Instance = CSystemAudioDeviceBase::ApplyFxStateSettings(this, a2, 1);
  if ( Instance < 0 )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 52) == 1 )
  {
    CSystemAudioDeviceSharedBase::SetGraphState((unsigned __int64)this, 3);
  }
LABEL_13:
  AEWMILOG_PERFORMANCE(v19, v18, v20, 10);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_14fbdab4759831348651410bb2c6c307_Traceguids,
        Instance);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::Initialize", 191, Instance);
  }
  PublishDeviceGraphWnfState();
  CSAutoLock<1>::~CSAutoLock<1>(&v22);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)Instance;
}
