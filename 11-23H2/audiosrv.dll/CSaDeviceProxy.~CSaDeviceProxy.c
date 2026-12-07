/*
 * XREFs of ??1CSaDeviceProxy@@MEAA@XZ
 * Callers:
 *     ??_ECSaDeviceProxy@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@@Z
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CComHeapPtr@G@ATL@@@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAV?$CComHeapPtr@G@ATL@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioResourceManager@@UIAudioResourceControl@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
void __fastcall CSaDeviceProxy::~CSaDeviceProxy(CSaDeviceProxy *this)
{
  char *v2; // r15
  __int64 *v3; // r14
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // r14
  LPVOID *v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // [rsp+20h] [rbp-B8h]
  __int64 v16[3]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v17; // [rsp+58h] [rbp-80h] BYREF
  std::_Ref_count_base *v18; // [rsp+60h] [rbp-78h]
  _QWORD v19[14]; // [rsp+68h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  __int64 v21; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+20h] BYREF

  *(_QWORD *)this = &CSaDeviceProxy::`vftable'{for `IInspectable'};
  v2 = (char *)this + 8;
  *((_QWORD *)this + 1) = &CSaDeviceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISaDeviceProxy,IWeakReferenceSource,IInspectable>'};
  *((_QWORD *)this + 2) = &CSaDeviceProxy::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CSaDeviceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable>'};
  v3 = (__int64 *)((char *)this + 80);
  v16[2] = (__int64)this + 80;
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)this + 10);
  (*(void (__fastcall **)(struct IAudioResourceManager *, char *))(*(_QWORD *)g_AudioResourceManager + 40LL))(
    g_AudioResourceManager,
    (char *)this + 64);
  *((_QWORD *)this + 8) = 0LL;
  v5 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                   v4,
                   _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 4u )
  {
    v8 = *((_QWORD *)this + 6);
    LODWORD(v21) = *(_DWORD *)(v8 + 8);
    v22 = v8 + 48;
    v23 = *(_QWORD *)v8;
    v16[0] = (__int64)v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      (unsigned __int8 *)dword_180193077,
      v6,
      v7,
      (__int64)v16,
      (const WCHAR **)&v23,
      &v22,
      (__int64)&v21);
  }
  if ( *((_BYTE *)this + 72) )
  {
    std::make_shared<std::wstring,ATL::CComHeapPtr<unsigned short> &>(&v17, *((_WORD ***)this + 6));
    (*(void (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 128LL))(g_AudioService);
    std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v16, &v17);
    v19[0] = off_180170698;
    v19[1] = v16[0];
    v19[2] = v16[1];
    v19[7] = v19;
    v14 = CSerialWorkQueue::QueueWorkItem(v13, (__int64)v19);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2837LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v14,
        v15);
    }
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
  }
  v9 = *((_QWORD *)this + 15);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 72LL))(
      v9,
      *((unsigned int *)this + 32),
      *((_QWORD *)this + 6));
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 15);
  v10 = *((_QWORD *)this + 14);
  if ( v10 )
  {
    *((_QWORD *)this + 14) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(v3);
  v11 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 7);
  if ( v11 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>(
      (__int64)&v11[1],
      (__int64)&v11[1],
      (__int64)v11[1].DebugInfo->CriticalSection);
    std::_Deallocate<16,0>(v11[1].DebugInfo, 0x28uLL);
    DeleteCriticalSection(v11);
    operator delete(v11);
  }
  *((_QWORD *)this + 7) = 0LL;
  v12 = (LPVOID *)*((_QWORD *)this + 6);
  if ( v12 )
  {
    SaDeviceParams::`scalar deleting destructor'(v12);
  }
  *((_QWORD *)this + 6) = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioResourceManager,IAudioResourceControl>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioResourceManager,IAudioResourceControl>((__int64)this);
}
