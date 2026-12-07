/*
 * XREFs of ?GetCurrentEffectPackDescriptorForEndpoint@CPolicyConfig@@QEAAJPEBGPEAUEffectPackDescriptor@@@Z
 * Callers:
 *     s_epmGetCurrentEffectPackDescriptorForEndpoint
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAAAEAV?$shared_ptr@VEffectPack@@@std@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPolicyConfig::GetCurrentEffectPackDescriptorForEndpoint(
        CPolicyConfig *this,
        const unsigned __int16 *a2,
        struct EffectPackDescriptor *a3)
{
  unsigned int v4; // ebx
  _QWORD *CurrentEffectPack; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+38h] [rbp-10h]
  CEndpointCharacteristics *v9; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, _QWORD, CEndpointCharacteristics **))(*(_QWORD *)g_pEndpointCharacteristicsCache + 24LL))(
         g_pEndpointCharacteristicsCache,
         a2,
         0LL,
         0LL,
         &v9) >= 0 )
  {
    if ( CEndpointCharacteristics::AreEnhancementsEnabled(v9) )
    {
      CurrentEffectPack = (_QWORD *)CEndpointCharacteristics::GetCurrentEffectPack((__int64)v9);
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(&v7, CurrentEffectPack);
      memcpy_0(a3, *(const void **)(v7 + 1272), 0x520uLL);
      if ( v8 )
      {
        std::_Ref_count_base::_Decref(v8);
      }
    }
    else
    {
      memset_0(a3, 0, 0x520uLL);
    }
  }
  else
  {
    v4 = -2147024809;
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v9);
  return v4;
}
