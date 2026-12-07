/*
 * XREFs of ??1CSharedStreamGroupProxy@@MEAA@XZ
 * Callers:
 *     ??_GCSharedStreamGroupProxy@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCBaseStreamGroupProxy@@UIInspectable@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1_WaitTask@@QEAA@XZ
 *     ??1SystemAudioStream@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?DeleteAuxiliaryInputStream@CSharedStreamGroupProxy@@UEAAXXZ
 *     ?DisconnectFromSaDevice@CBaseStreamGroupProxy@@UEAAJXZ
 */

void __fastcall CSharedStreamGroupProxy::~CSharedStreamGroupProxy(CSharedStreamGroupProxy *this)
{
  bool v1; // zf
  char *v2; // rdi
  void *v4; // rdx
  PTP_WAIT *v5; // rdi
  void *v6; // rdi
  wil::details *v7; // rcx
  __int64 *v8; // rcx
  void *v9; // rcx

  v1 = *((_QWORD *)this + 12) == 0LL;
  *(_QWORD *)this = &CSharedStreamGroupProxy::`vftable';
  v2 = (char *)this + 8;
  *((_QWORD *)this + 1) = &CSharedStreamGroupProxy::`vftable'{for `IStreamGroupProxy'};
  *((_QWORD *)this + 2) = &CSharedStreamGroupProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAudioGraphCallback>'};
  *((_QWORD *)this + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CBaseStreamGroupProxy,IInspectable>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 41) = &CSharedStreamGroupProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable>'};
  if ( !v1 )
  {
    CBaseStreamGroupProxy::DisconnectFromSaDevice((CSharedStreamGroupProxy *)((char *)this + 8));
  }
  CSharedStreamGroupProxy::DeleteAuxiliaryInputStream((signed __int64)v2);
  v5 = (PTP_WAIT *)*((_QWORD *)this + 229);
  *((_QWORD *)this + 229) = 0LL;
  if ( v5 )
  {
    _WaitTask::~_WaitTask(v5);
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 229);
  if ( v6 )
  {
    _WaitTask::~_WaitTask(*((PTP_WAIT **)this + 229));
    operator delete(v6);
  }
  v7 = (wil::details *)*((_QWORD *)this + 228);
  if ( v7 )
  {
    wil::details::CloseHandle(v7, v4);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 226);
  v8 = (__int64 *)*((_QWORD *)this + 223);
  if ( v8 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>>(
      v8,
      *((__int64 **)this + 224));
    std::_Deallocate<16,0>(
      *((void **)this + 223),
      (*((_QWORD *)this + 225) - *((_QWORD *)this + 223)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 223) = 0LL;
    *((_QWORD *)this + 224) = 0LL;
    *((_QWORD *)this + 225) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1744));
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 217);
  v9 = (void *)*((_QWORD *)this + 216);
  if ( v9 )
  {
    CoTaskMemFree(v9);
  }
  SystemAudioStream::~SystemAudioStream((CSharedStreamGroupProxy *)((char *)this + 416));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 368));
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 44);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CBaseStreamGroupProxy,IInspectable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CBaseStreamGroupProxy,IInspectable>((__int64)this);
}
