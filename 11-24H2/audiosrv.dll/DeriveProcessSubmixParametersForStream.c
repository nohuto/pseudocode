/*
 * XREFs of ?DeriveProcessSubmixParametersForStream@@YAJPEAUIAudioProcess@@KKW4SYSTEM_AUDIO_STREAM_TYPE@@PEBUStreamGroupParams@@AEAV?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@@Z
 * Callers:
 *     ?BuildDeviceGraphForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUIAudioStreamInfo@@PEAUIAudioProcess@@PEAUIDeviceGraphObjectsStore@@KKW4_AUDCLNT_SHAREMODE@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUMODE_PARAMS@@PEAUStreamGroupParams@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEAUIAudioGraphCallback@@KPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCAppSubmixClient@@U?$default_delete@VCAppSubmixClient@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioProcess@@@Z
 *     ??R?$default_delete@VCAppSubmixClient@@@std@@QEBAXPEAVCAppSubmixClient@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CommStreamLoopbackOptions@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeriveProcessSubmixParametersForStream(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 **a6)
{
  __int64 **v10; // r14
  __int64 *v11; // rdx
  __int64 **v12; // rax
  __int64 **v13; // rbx
  bool v15; // zf
  __int64 v16; // rcx
  char v17; // al
  bool v18; // cl
  __int64 *v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = a6;
  v11 = *a6;
  *a6 = 0LL;
  if ( v11 )
  {
    std::default_delete<CAppSubmixClient>::operator()(a1, v11);
  }
  if ( !a4 && !*(_BYTE *)(a5 + 48) )
  {
    v12 = (__int64 **)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v12[1] = 0LL;
      v12[2] = 0LL;
      *v12 = 0LL;
    }
    else
    {
      v13 = 0LL;
    }
    a6 = v13;
    if ( !v13 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        942LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<CAppSubmixClient>::~unique_ptr<CAppSubmixClient>((__int64 **)&a6);
      return 2147942414LL;
    }
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=((__int64 *)v13, a1);
    v15 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CommStreamLoopbackOptions>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CommStreamLoopbackOptions>::GetImpl'::`2'::impl) == 0;
    v17 = 1;
    if ( v15 )
    {
      v18 = a3 != 3 && a3 != 8 && (a2 & 0x1000000) == 0;
      *((_BYTE *)v13 + 8) = v18;
      if ( !v18 && !g_UnrestrictedPerProcessLoopback )
      {
        v17 = 0;
      }
      LOBYTE(v16) = 0;
    }
    else
    {
      LOBYTE(v16) = a3 == 3 || a3 == 8;
      if ( (a2 & 0x1000000) != 0 && !g_UnrestrictedPerProcessLoopback )
      {
        v17 = 0;
      }
    }
    *((_BYTE *)v13 + 8) = v17;
    *((_BYTE *)v13 + 9) = v16;
    v13[2] = (__int64 *)a5;
    a6 = 0LL;
    v19 = *v10;
    *v10 = (__int64 *)v13;
    if ( v19 )
    {
      std::default_delete<CAppSubmixClient>::operator()(v16, v19);
    }
    std::unique_ptr<CAppSubmixClient>::~unique_ptr<CAppSubmixClient>((__int64 **)&a6);
  }
  return 0LL;
}
