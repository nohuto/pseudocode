/*
 * XREFs of ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJ_NPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateBridgeToApo@CPipeInstance@@QEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateBridgeStreamDescriptor@@YAJPEAUBRIDGE_STREAM_DESCRIPTOR@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::CreateBridgeStreamToTargetStreamGroup(
        _RTL_CRITICAL_SECTION *this,
        struct BRIDGE_STREAM_DESCRIPTOR *a2,
        struct IStreamGroup *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, struct IAudioProcessingObject **); // rdi
  int v15; // eax
  struct tWAVEFORMATEX *v16; // rbx
  struct tWAVEFORMATEX *v17; // rax
  int DeviceGraphObjectCache; // edi
  __int64 v19; // rdx
  CPipeInstance *v20; // rdi
  int BridgeToApo; // r15d
  __int64 v22; // rdx
  struct SYSTEM_AUDIO_STREAM *v23; // r9
  ULONG_PTR SpinCount; // rax
  __int64 v25; // rdx
  int v26; // eax
  struct SYSTEM_AUDIO_STREAM *v28; // [rsp+30h] [rbp-50h]
  struct IDeviceGraphObjectCache *v29[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v30; // [rsp+60h] [rbp-20h] BYREF
  CPipeInstance *v31[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  struct IAudioProcessingObject *v33; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+48h] BYREF

  v31[0] = 0LL;
  v8 = this + 5;
  EnterCriticalSection(this + 5);
  *((_DWORD *)a4 + 236) = 0;
  v9 = ValidateBridgeStreamDescriptor(a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      562LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_9;
  }
  v33 = 0LL;
  v34 = 0LL;
  (**(void (__fastcall ***)(struct IStreamGroup *, GUID *, __int64 *))a3)(
    a3,
    &GUID_78c8e80a_c79b_465b_be08_cd0c3ec0edda,
    &v34);
  v13 = v34;
  if ( v34 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, struct IAudioProcessingObject **))(*(_QWORD *)v34 + 24LL);
    if ( v33 )
    {
      ((void (__fastcall *)(struct IAudioProcessingObject *))v33->lpVtbl->Release)(v33);
    }
    v15 = v14(v13, &v33);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        570LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v15);
LABEL_8:
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v34);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
LABEL_9:
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      goto LABEL_41;
    }
  }
  if ( v33 )
  {
    v16 = 0LL;
    *(_QWORD *)&v30 = 0LL;
    if ( *((_DWORD *)a2 + 15) )
    {
      v17 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(*((unsigned int *)a2 + 15));
      v16 = v17;
      *(_QWORD *)&v30 = v17;
      if ( !v17 )
      {
        v10 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          579LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)0x8007000ELL);
        wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v30);
        goto LABEL_8;
      }
      memcpy_0(v17, *((const void **)a2 + 8), *((unsigned int *)a2 + 15));
    }
    v29[0] = 0LL;
    DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                               *((const unsigned __int16 **)a2 + 6),
                               *((_QWORD *)a2 + 5),
                               *((_DWORD *)a2 + 2) == 1,
                               v16,
                               v29);
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 584LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)DeviceGraphObjectCache);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v29);
      wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v30);
LABEL_19:
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v34);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      v10 = DeviceGraphObjectCache;
      goto LABEL_41;
    }
    DeviceGraphObjectCache = CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo(
                               1,
                               (struct IUnknown *)v29[0],
                               a2,
                               v33,
                               0LL,
                               v16,
                               v28,
                               v31);
    if ( DeviceGraphObjectCache < 0 )
    {
      v19 = 594LL;
      goto LABEL_18;
    }
    v20 = v31[0];
    BridgeToApo = CPipeInstance::Initialize(v31[0]);
    if ( BridgeToApo < 0 )
    {
      v22 = 596LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)BridgeToApo);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v29);
      wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v30);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v34);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      v10 = BridgeToApo;
      goto LABEL_41;
    }
    BridgeToApo = CPipeInstance::ConnectAPOs(v20, 0LL);
    if ( BridgeToApo < 0 )
    {
      v22 = 597LL;
      goto LABEL_26;
    }
    BridgeToApo = CPipeInstance::CreateBridgeToApo(v20, a2, v33, v23);
    if ( BridgeToApo < 0 )
    {
      v22 = 598LL;
      goto LABEL_26;
    }
    SpinCount = this[-1].SpinCount;
    v25 = *((_QWORD *)a2 + 5);
    v30 = *(_OWORD *)((char *)a2 + 24);
    v26 = (*(__int64 (__fastcall **)(ULONG_PTR *, _QWORD, _QWORD, CPipeInstance *, CPipeInstance *, _QWORD, __int64, __int128 *))(SpinCount + 144))(
            &this[-1].SpinCount,
            0LL,
            *(unsigned int *)a2,
            v20,
            v20,
            0LL,
            v25,
            &v30);
    DeviceGraphObjectCache = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        607LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v26);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v29);
      if ( v16 )
      {
        CoTaskMemFree(v16);
      }
      goto LABEL_19;
    }
    v31[0] = 0LL;
    BYTE1(this[6].DebugInfo) = 1;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v29);
    if ( v16 )
    {
      CoTaskMemFree(v16);
    }
  }
  PublishDeviceGraphWnfState(v12, v11);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v34);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  v10 = 0;
LABEL_41:
  ATL::CAutoPtr<CPipeInstance>::Free(v31);
  return v10;
}
