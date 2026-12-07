/*
 * XREFs of ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ?Add@CSystemAudioDeviceCollection@@SAHPEBGPEAVCSystemAudioDeviceBase@@@Z
 *     ?AEWMILOG_PERFORMANCE@@YAXKPEAXEE_K1@Z
 *     ?ApplyFxStateSettings@CSystemAudioDeviceBase@@IEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@H@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_D
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::Initialize(
        CSystemAudioDeviceSharedBase *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        struct IUnknown *a3,
        int a4)
{
  GUID v4; // xmm0
  void *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  HRESULT Instance; // edi
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  GUID ActivityId; // [rsp+40h] [rbp-58h] BYREF

  v4 = *(GUID *)((char *)a2 + 148);
  *(GUID *)((char *)this + 248) = v4;
  ActivityId = v4;
  EtwEventActivityIdControl(4u, &ActivityId);
  AEWMILOG_PERFORMANCE(v10, v9, v11, 9);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  if ( !a3 )
  {
    Instance = -2147024809;
    goto LABEL_16;
  }
  Instance = CoCreateInstance(
               &GUID_add18bf7_ab60_4283_a580_d7544dd255d2,
               0LL,
               0x17u,
               &GUID_17cd0b2e_76a9_40ef_bcd9_cd8638d08071,
               (LPVOID *)this + 41);
  if ( Instance < 0 )
  {
    goto LABEL_16;
  }
  *((_DWORD *)this + 56) = a4;
  if ( *((struct IUnknown **)this + 40) != a3 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 40, a3);
  }
  v13 = *((_QWORD *)this + 41);
  *((_DWORD *)this + 60) = *((_DWORD *)a2 + 34);
  Instance = (*(__int64 (__fastcall **)(__int64, struct AUDIO_DEVICE_PIPE_DESCRIPTOR *, char *, _QWORD))(*(_QWORD *)v13 + 24LL))(
               v13,
               a2,
               (char *)this + 8,
               *((unsigned int *)this + 56));
  if ( Instance < 0 )
  {
    goto LABEL_16;
  }
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 88) = *((_DWORD *)a2 + 25);
  v14 = CSystemAudioDeviceCollection::Add(*((unsigned __int16 **)a2 + 7), this);
  *((_DWORD *)this + 85) = v14;
  if ( !v14 )
  {
    Instance = -2147024882;
    goto LABEL_16;
  }
  Instance = CSystemAudioDeviceBase::ApplyFxStateSettings(this, a2, 1);
  if ( Instance < 0 )
  {
LABEL_16:
    (*(void (__fastcall **)(CSystemAudioDeviceSharedBase *))(*(_QWORD *)this + 200LL))(this);
    goto LABEL_10;
  }
  if ( *((_DWORD *)this + 88) == 1 )
  {
    CSystemAudioDeviceSharedBase::SetGraphState((unsigned __int64)this, 3);
  }
LABEL_10:
  AEWMILOG_PERFORMANCE(v16, v15, v17, 10);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids,
        Instance);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::Initialize", 191, Instance);
  }
  PublishDeviceGraphWnfState(v19, v18);
  if ( this != (CSystemAudioDeviceSharedBase *)-184LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)Instance;
}
