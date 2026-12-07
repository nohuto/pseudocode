/*
 * XREFs of ?DestroyStream@CAudioResourceManager@@UEAAJPEAUIAudioStreamInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?LockConnectDisconnectFromStreamGroup@CAudioStream@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CAudioResourceManager::DestroyStream(CAudioResourceManager *this, struct IAudioStreamInfo *a2)
{
  __int64 v4; // rax
  int (__fastcall *v5)(struct IAudioStreamInfo *, __int64 *); // rbx
  _DWORD *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 (__fastcall *v9)(struct IAudioStreamInfo *, const WCHAR **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const WCHAR *v13; // rbx
  __int64 (__fastcall *v14)(const WCHAR *, __int64 *); // rdi
  unsigned int v15; // r14d
  __int64 v16; // rax
  const unsigned __int16 *v17; // rax
  CEndpointStoreCache *v18; // rcx
  struct CEndpointStore *v19; // rbx
  bool v20; // di
  volatile signed __int32 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r10
  int v24; // eax
  const char *v25; // r9
  struct CEndpointStore *v27; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-98h] BYREF
  char *v30; // [rsp+58h] [rbp-90h]
  volatile signed __int32 *v31; // [rsp+60h] [rbp-88h] BYREF
  bool v32; // [rsp+68h] [rbp-80h]
  _RTL_CRITICAL_SECTION *v33; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v34[3]; // [rsp+80h] [rbp-68h] BYREF
  bool v35; // [rsp+98h] [rbp-50h]
  _QWORD *v36; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v38; // [rsp+F8h] [rbp+10h] BYREF
  const WCHAR *v39; // [rsp+100h] [rbp+18h] BYREF
  __int64 v40; // [rsp+108h] [rbp+20h] BYREF

  v29 = 0LL;
  v4 = *(_QWORD *)a2;
  v28 = 0LL;
  if ( (*(int (__fastcall **)(struct IAudioStreamInfo *, __int64 *))(v4 + 32))(a2, &v28) >= 0 )
  {
    if ( v28 )
    {
      v5 = *(int (__fastcall **)(struct IAudioStreamInfo *, __int64 *))(*(_QWORD *)a2 + 24LL);
      wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset(&v29);
      if ( v5(a2, &v29) >= 0 )
      {
        if ( v28 )
        {
          v6 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
          if ( *v6 > 4u )
          {
            v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL))(v29);
            v39 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 64LL))(v28);
            v27 = (struct CEndpointStore *)(*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 80LL))(a2);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
              (__int64)v6,
              byte_1801A2C8B,
              v7,
              v8,
              (__int64)&v27,
              &v39,
              (__int64)&v38);
          }
        }
      }
    }
  }
  v40 = 0LL;
  CAudioStream::LockConnectDisconnectFromStreamGroup(((unsigned __int64)a2 - 8) & -(__int64)(a2 != 0LL), &v27);
  v39 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct IAudioStreamInfo *, const WCHAR **))(*(_QWORD *)a2 + 128LL);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v39);
  v10 = v9(a2, &v39);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 1872LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v27);
    goto LABEL_30;
  }
  v13 = v39;
  v14 = *(__int64 (__fastcall **)(const WCHAR *, __int64 *))(*(_QWORD *)v39 + 64LL);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v40);
  v10 = v14(v13, &v40);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 1874LL;
    goto LABEL_11;
  }
  v15 = (*(__int64 (__fastcall **)(const WCHAR *, struct IAudioStreamInfo *))(*(_QWORD *)v39 + 32LL))(v39, a2);
  v38 = v15;
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v39);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v27);
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 136LL))(a2)
    || (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 144LL))(a2) )
  {
    v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 152LL))(v40);
    AudioPolicyManagerExtension_OnPreMatchFormatStateChange(v16, 0LL);
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 144LL))(a2)
    || (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 136LL))(a2)
    || (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 152LL))(a2) )
  {
    try
    {
      v27 = 0LL;
      v17 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 152LL))(v40);
      if ( (int)CEndpointStoreCache::GetEndpointStore(v18, v17, &v27) >= 0 )
      {
        v19 = v27;
        if ( v27 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)v27 + 48));
          v33 = (_RTL_CRITICAL_SECTION *)((char *)v19 + 48);
          v20 = (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 144LL))(a2)
             || (*(unsigned __int8 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 136LL))(a2);
          GetSerialWorkQueue();
          v30 = (char *)this - 8;
          wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::com_ptr_t<CEndpointStore,wil::err_returncode_policy>(
            &v31,
            (volatile int *)&v27);
          v32 = v20;
          v34[0] = off_1801739C8;
          v34[1] = v30;
          v21 = v31;
          v31 = 0LL;
          v34[2] = v21;
          v35 = v20;
          v36 = v34;
          v24 = CSerialWorkQueue::QueueRecurringItem(
                  v23,
                  g_TimeoutRevertAudioPumpFormatAndPeriodInMs,
                  v22,
                  v34,
                  (char *)v19 + 88);
          if ( v24 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1902LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)v24);
          }
          wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>(&v31);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v33);
        }
      }
      wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v27);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x771,
        (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        v25);
      v15 = v38;
    }
  }
  v11 = v15;
LABEL_30:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v40);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v29);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v28);
  return v11;
}
