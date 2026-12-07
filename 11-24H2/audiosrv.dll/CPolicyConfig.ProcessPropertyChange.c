/*
 * XREFs of ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 * Callers:
 *     ?ProcessOnPropertyChanged@CAudioSrv@@AEAAXPEBGU_tagpropertykey@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1577475386@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAA?AV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetCurrentEffectPackOld@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     ?OnPropertyValueChanged@DynamicAudioEndpointManager@@QEAAXPEBGU_tagpropertykey@@@Z
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CPolicyConfig::ProcessPropertyChange(CEndpointStoreCache *a1, struct _tagpropertykey *a2)
{
  __int64 v4; // rdx
  DynamicAudioEndpointManager *v5; // rcx
  __int64 *CurrentEffectPack; // rax
  HANDLE *CurrentEffectPackOld; // rax
  int v8; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+24h] [rbp-4Ch] BYREF
  struct CEndpointCharacteristics *v10; // [rsp+28h] [rbp-48h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+38h] [rbp-38h] BYREF
  struct _tagpropertykey v13; // [rsp+50h] [rbp-20h] BYREF

  v11 = 0LL;
  v8 = 0;
  if ( ((int (__fastcall *)(struct IMMDeviceEnumerator *, CEndpointStoreCache *, __int64 *))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         a1,
         &v11) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 48LL))(v11, &v8) >= 0 )
  {
    v4 = 1LL;
    if ( v8 == 1 )
    {
      v10 = 0LL;
      if ( (int)GetEndpointCharacteristics((const unsigned __int16 *)a1, 1u, &v10) >= 0 )
      {
        *(_OWORD *)v12 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1577475386>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1577475386>::GetImpl'::`2'::impl) )
        {
          CurrentEffectPack = CEndpointCharacteristics::GetCurrentEffectPack((_RTL_CRITICAL_SECTION *)v10, &v13);
          std::shared_ptr<std::function<void (void)>>::operator=(v12, CurrentEffectPack);
          if ( *(_QWORD *)v13.fmtid.Data4 )
          {
            std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)v13.fmtid.Data4);
          }
        }
        else
        {
          CurrentEffectPackOld = CEndpointCharacteristics::GetCurrentEffectPackOld((_RTL_CRITICAL_SECTION *)v10);
          std::shared_ptr<EffectPack>::operator=(v12, CurrentEffectPackOld);
        }
        v9 = 0;
        CEndpointCharacteristics::ProcessPropertyChange(v10, a2, &v9);
        if ( v9 )
        {
          CPolicyConfig::DisconnectHelper(a1);
        }
        if ( v12[1] )
        {
          std::_Ref_count_base::_Decref(v12[1]);
        }
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v10);
    }
  }
  v13 = *a2;
  DynamicAudioEndpointManager::OnPropertyValueChanged(v5, (const unsigned __int16 *)v4, &v13);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v11);
}
