/*
 * XREFs of ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VCPipeInstance@@@ATL@@QEAA@XZ
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams@@@details@wil@@QEAA_NXZ
 *     ?Add@CAudioHistoryBufferManager@@QEAAJ_KPEAUICrossProcessMemory@@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateStreamInstance@CPipeInstance@@QEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJ_NPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 *     ?ValidateStreamDescriptor@@YAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::CreateStream(
        _RTL_CRITICAL_SECTION *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IAudioGraphCallback *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  struct tWAVEFORMATEX *v13; // rbx
  unsigned int v14; // eax
  struct tWAVEFORMATEX *v15; // rax
  int DeviceGraphObjectCache; // eax
  __int64 v17; // rdx
  CPipeInstance *v18; // rbx
  int HistoryBufferManager; // eax
  __int64 v20; // rdx
  ULONG_PTR SpinCount; // rax
  _OWORD *v22; // rbx
  _OWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  struct IDeviceGraphObjectCache *v28; // [rsp+58h] [rbp-B0h] BYREF
  struct tWAVEFORMATEX *v29; // [rsp+60h] [rbp-A8h] BYREF
  struct ICrossProcessMemory *v30; // [rsp+68h] [rbp-A0h] BYREF
  struct ICrossProcessEvent *v31; // [rsp+70h] [rbp-98h] BYREF
  struct CPipeInstance *v32[2]; // [rsp+78h] [rbp-90h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+88h] [rbp-80h] BYREF
  _RTL_CRITICAL_SECTION *v34; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v35[296]; // [rsp+A0h] [rbp-68h] BYREF
  GUID v36; // [rsp+1C8h] [rbp+C0h] BYREF
  GUID ActivityId; // [rsp+1D8h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v32[0] = 0LL;
  v8 = this + 5;
  EnterCriticalSection(this + 5);
  v34 = v8;
  *((_DWORD *)a4 + 236) = 0;
  if ( !*((_DWORD *)a2 + 70) )
  {
    v12 = ValidateStreamDescriptor(a2);
    v9 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 322LL;
      goto LABEL_5;
    }
    v36 = (GUID)*((_OWORD *)a2 + 3);
    ActivityId = v36;
    EtwEventActivityIdControl(4u, &ActivityId);
    v13 = 0LL;
    v29 = 0LL;
    v14 = *((_DWORD *)a2 + 72);
    if ( v14 )
    {
      v15 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(v14);
      v13 = v15;
      v29 = v15;
      if ( !v15 )
      {
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          331LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)0x8007000ELL);
LABEL_9:
        wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v29);
        TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v36);
        goto LABEL_43;
      }
      memcpy_0(v15, *((const void **)a2 + 37), *((unsigned int *)a2 + 72));
    }
    v28 = 0LL;
    DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                               *((const unsigned __int16 **)a2 + 19),
                               *((_QWORD *)a2 + 4),
                               *((_DWORD *)a2 + 34) & 1,
                               v13,
                               &v28);
    v9 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v17 = 336LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)DeviceGraphObjectCache);
LABEL_14:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v28);
      goto LABEL_9;
    }
    DeviceGraphObjectCache = CPipeInstance::CreateStreamPipeInstance(1, (struct IUnknown *)v28, a2, 0LL, v13, a4, v32);
    v9 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v17 = 344LL;
      goto LABEL_13;
    }
    DeviceGraphObjectCache = CPipeInstance::Initialize(v32[0]);
    v9 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v17 = 345LL;
      goto LABEL_13;
    }
    DeviceGraphObjectCache = CPipeInstance::ConnectAPOs(v32[0], a3);
    v9 = DeviceGraphObjectCache;
    if ( DeviceGraphObjectCache < 0 )
    {
      v17 = 346LL;
      goto LABEL_13;
    }
    v30 = 0LL;
    v31 = 0LL;
    v18 = v32[0];
    wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::reset((__int64 *)&v31);
    wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::reset((__int64 *)&v30);
    HistoryBufferManager = CPipeInstance::CreateStreamInstance(v18, a2, v28, &v30, &v31, a4);
    v9 = HistoryBufferManager;
    if ( HistoryBufferManager >= 0 )
    {
      SpinCount = this[-1].SpinCount;
      *(_OWORD *)lpCriticalSection = *(_OWORD *)((char *)a2 + 164);
      HistoryBufferManager = (*(__int64 (__fastcall **)(ULONG_PTR *, _QWORD, _QWORD))(SpinCount + 144))(
                               &this[-1].SpinCount,
                               *((unsigned int *)a2 + 3),
                               *(unsigned int *)a2);
      v9 = HistoryBufferManager;
      if ( HistoryBufferManager >= 0 )
      {
        v32[0] = 0LL;
        if ( *((_QWORD *)a2 + 32) )
        {
          lpCriticalSection[0] = 0LL;
          HistoryBufferManager = GetHistoryBufferManager((struct CAudioHistoryBufferManager **)lpCriticalSection);
          v9 = HistoryBufferManager;
          if ( HistoryBufferManager < 0 )
          {
            v20 = 368LL;
            goto LABEL_23;
          }
          HistoryBufferManager = CAudioHistoryBufferManager::Add(lpCriticalSection[0], *((_QWORD *)a2 + 32), v30);
          v9 = HistoryBufferManager;
          if ( HistoryBufferManager < 0 )
          {
            v20 = 370LL;
            goto LABEL_23;
          }
        }
        *((_QWORD *)a4 + 4) = (*(__int64 (__fastcall **)(ULONG_PTR *))(this[-1].SpinCount + 88))(&this[-1].SpinCount);
        if ( *((_DWORD *)a2 + 76) == 1
          || (HistoryBufferManager = (*(__int64 (__fastcall **)(struct ICrossProcessMemory *, char *))(*(_QWORD *)v30 + 40LL))(
                                       v30,
                                       (char *)a4 + 944),
              v9 = HistoryBufferManager,
              HistoryBufferManager >= 0) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SpeakForMeAudioStreams>::GetImpl'::`2'::impl) )
          {
            BYTE2(this[6].DebugInfo) = *((_DWORD *)a2 + 81) != 0;
          }
          if ( v31 )
          {
            HistoryBufferManager = (*(__int64 (__fastcall **)(struct ICrossProcessEvent *, char *))(*(_QWORD *)v31 + 32LL))(
                                     v31,
                                     (char *)a4 + 640);
            v9 = HistoryBufferManager;
            if ( HistoryBufferManager < 0 )
            {
              v20 = 394LL;
              goto LABEL_23;
            }
          }
          else
          {
            v22 = (_OWORD *)((char *)a4 + 640);
            memset_0(v35, 0, sizeof(v35));
            v23 = v35;
            v24 = 2LL;
            do
            {
              *v22 = *v23;
              v22[1] = v23[1];
              v22[2] = v23[2];
              v22[3] = v23[3];
              v22[4] = v23[4];
              v22[5] = v23[5];
              v22[6] = v23[6];
              v22 += 8;
              *(v22 - 1) = v23[7];
              v23 += 8;
              --v24;
            }
            while ( v24 );
            *v22 = *v23;
            v22[1] = v23[1];
            *((_QWORD *)v22 + 4) = *((_QWORD *)v23 + 4);
          }
          TrackSystemEffectBehavior(
            *((_QWORD *)a2 + 19),
            1,
            0,
            1u,
            (__int64)&GUID_00000000_0000_0000_0000_000000000000,
            1.0);
          TrackSystemEffectBehavior(
            *((_QWORD *)a2 + 19),
            2,
            0,
            1u,
            (__int64)&GUID_00000000_0000_0000_0000_000000000000,
            1.0);
          TrackSystemEffectBehavior(
            *((_QWORD *)a2 + 19),
            3,
            0,
            1u,
            (__int64)&GUID_00000000_0000_0000_0000_000000000000,
            1.0);
          LOBYTE(this[6].DebugInfo) = 1;
          PublishDeviceGraphWnfState(v26, v25);
          wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v31);
          wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v30);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v28);
          wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v29);
          TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(&v36);
          v9 = 0;
          goto LABEL_43;
        }
        v20 = 381LL;
      }
      else
      {
        v20 = 359LL;
      }
    }
    else
    {
      v20 = 350LL;
    }
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)HistoryBufferManager);
    wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>((__int64 *)&v31);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v30);
    goto LABEL_14;
  }
  v9 = -2147418113;
  v10 = 2147549183LL;
  v11 = 319LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)v10);
LABEL_43:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
  ATL::CAutoPtr<CPipeInstance>::~CAutoPtr<CPipeInstance>(v32);
  return v9;
}
