/*
 * XREFs of ??1CEndpointCharacteristics@@UEAA@XZ
 * Callers:
 *     ??_GCEndpointCharacteristics@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VEffectPack@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VEffectPack@@@std@@@0@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIEndpointCharacteristics@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CSpatialProperties@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall CEndpointCharacteristics::~CEndpointCharacteristics(CEndpointCharacteristics *this)
{
  void *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 0x2000));
  CSpatialProperties::~CSpatialProperties((CEndpointCharacteristics *)((char *)this + 416));
  v2 = (void *)*((_QWORD *)this + 48);
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 47);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 45);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  v5 = *((_QWORD *)this + 41);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<EffectPack>>>(v5, *((_QWORD *)this + 42));
    std::_Deallocate<16,0>(
      *((void **)this + 41),
      (*((_QWORD *)this + 43) - *((_QWORD *)this + 41)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 288));
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)this + 264);
  std::vector<std::unique_ptr<CConnectorProcessingModeCharacteristics>>::_Tidy((__int64)this + 240);
  `eh vector destructor iterator'(
    (char *)this + 128,
    16LL,
    4LL,
    (void (*)(void *))ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::~CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 11);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 10);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 9);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 7);
  v6 = (void *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this + 5);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IEndpointCharacteristics>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IEndpointCharacteristics>((__int64)this);
}
