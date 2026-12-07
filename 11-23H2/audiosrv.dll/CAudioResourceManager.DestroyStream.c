/*
 * XREFs of ?DestroyStream@CAudioResourceManager@@UEAAJPEAUISubmixProxy@@PEAUIAudioStreamInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioResourceManager::DestroyStream(
        CAudioResourceManager *this,
        struct ISubmixProxy *a2,
        struct IAudioStreamInfo *a3)
{
  __int64 v6; // rax
  int (__fastcall *v7)(struct IAudioStreamInfo *, __int64 *); // rbx
  __int64 v8; // rcx
  _DWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall *v12)(struct ISubmixProxy *, __int64 *); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  void (__fastcall *v16)(__int64, __int64 *); // rdi
  void (__fastcall *v17)(struct ISubmixProxy *, GUID *, __int64 *); // rbx
  __int64 v18; // rcx
  char v19; // bl
  char v20; // di
  char v21; // r15
  unsigned int v22; // esi
  __int64 v23; // rcx
  char v24; // al
  const unsigned __int16 *v26; // rax
  CEndpointStoreCache *v27; // rcx
  int EndpointStore; // eax
  struct CEndpointStore *v29; // rbx
  volatile int *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r14
  PTP_TIMER **v33; // r10
  char *v34; // r11
  int v35; // eax
  __int64 v36; // [rsp+40h] [rbp-A8h] BYREF
  struct CEndpointStore *v37; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-98h] BYREF
  __int64 v39; // [rsp+58h] [rbp-90h] BYREF
  __int64 v40[3]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v41[14]; // [rsp+78h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 v43; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v44; // [rsp+100h] [rbp+18h] BYREF
  __int64 v45; // [rsp+108h] [rbp+20h] BYREF

  v38 = 0LL;
  v6 = *(_QWORD *)a3;
  v36 = 0LL;
  if ( (*(int (__fastcall **)(struct IAudioStreamInfo *, __int64 *))(v6 + 32))(a3, &v36) >= 0 )
  {
    if ( v36 )
    {
      v7 = *(int (__fastcall **)(struct IAudioStreamInfo *, __int64 *))(*(_QWORD *)a3 + 24LL);
      wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(&v38);
      if ( v7(a3, &v38) >= 0 )
      {
        if ( v36 )
        {
          v9 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                           v8,
                           _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
          if ( *v9 > 4u )
          {
            LODWORD(v43) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 40LL))(v38);
            v37 = (struct CEndpointStore *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v36 + 64LL))(v36);
            v40[0] = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a3 + 80LL))(a3);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              (__int64)v9,
              (unsigned __int8 *)dword_1801909EA,
              v10,
              v11,
              (__int64)v40,
              (const WCHAR **)&v37,
              (__int64)&v43);
          }
        }
      }
    }
  }
  v44 = 0LL;
  v45 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct ISubmixProxy *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v45);
  v13 = v12(a2, &v45);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1780LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_25;
  }
  v15 = v45;
  v16 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v45 + 232LL);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(&v44);
  v16(v15, &v44);
  v39 = 0LL;
  v17 = **(void (__fastcall ***)(struct ISubmixProxy *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v39);
  v17(a2, &GUID_3a5c2657_1b5f_474a_96ef_4cfdc4deeb2a, &v39);
  v18 = v44;
  if ( !v44 )
  {
    goto LABEL_12;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v44 + 152LL))(v44)
    && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v44 + 120LL))(v44) )
  {
    v18 = v44;
LABEL_12:
    v19 = 1;
    v20 = 0;
    goto LABEL_13;
  }
  v19 = 1;
  v20 = 1;
  v18 = v44;
LABEL_13:
  if ( v18 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 128LL))(v18);
  }
  else
  {
    v21 = 0;
  }
  v22 = (*(__int64 (__fastcall **)(struct ISubmixProxy *, struct IAudioStreamInfo *))(*(_QWORD *)a2 + 32LL))(a2, a3);
  LODWORD(v43) = v22;
  v23 = v44;
  if ( v44 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v44 + 152LL))(v44)
      || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v44 + 120LL))(v44) )
    {
      v23 = v44;
      goto LABEL_20;
    }
    v23 = v44;
  }
  v19 = 0;
LABEL_20:
  if ( v23 )
  {
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 128LL))(v23);
  }
  else
  {
    v24 = 0;
  }
  if ( v20 && !v19 || v21 && v24 )
  {
    v37 = 0LL;
    v26 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 168LL))(v45);
    EndpointStore = CEndpointStoreCache::GetEndpointStore(v27, v26, &v37);
    v29 = v37;
    if ( EndpointStore >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v37 + 48));
      v40[0] = (__int64)v29 + 48;
      v32 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
      v33 = (PTP_TIMER **)((char *)v29 + 88);
      v34 = (char *)this - 8;
      if ( v29 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((struct CEndpointStore *)((char *)v29 + 12), v30);
      }
      v41[0] = off_180170070;
      v41[1] = v34;
      v41[2] = v29;
      v41[7] = v41;
      v35 = CSerialWorkQueue::QueueRecurringItem(v32, 10000LL, v31, (__int64)v41, v33);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1811LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
          (const char *)(unsigned int)v35);
      }
      if ( v29 != (struct CEndpointStore *)-48LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v29 + 48));
      }
    }
    if ( v29 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v29);
    }
  }
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v39);
  v14 = v22;
LABEL_25:
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v45);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v44);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v38);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v36);
  return v14;
}
