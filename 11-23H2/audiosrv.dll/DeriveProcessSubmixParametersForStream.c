/*
 * XREFs of ?DeriveProcessSubmixParametersForStream@@YAJPEAUIAudioProcess@@KKW4SYSTEM_AUDIO_STREAM_TYPE@@HPEBUStreamGroupParams@@AEAV?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@@Z
 * Callers:
 *     ?BuildDeviceGraphForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUIAudioStreamInfo@@PEAUIAudioProcess@@PEAUIDeviceGraphObjectsStore@@KKW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@6PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUMODE_PARAMS@@PEBUtWAVEFORMATEX@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEAUIAudioGraphCallback@@K_NPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??1?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioProcess@@@Z
 *     ??R?$default_delete@UProcessSubmixParams@@@std@@QEBAXPEAUProcessSubmixParams@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DeriveProcessSubmixParametersForStream(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 **a7)
{
  __int64 **v7; // rdi
  __int64 *v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rcx
  bool v16; // al
  __int64 *v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = a7;
  v12 = *a7;
  *a7 = 0LL;
  if ( v12 )
  {
    std::default_delete<ProcessSubmixParams>::operator()(a1, v12);
  }
  if ( a4 || *(_BYTE *)(a6 + 48) || a5 )
  {
    return 0LL;
  }
  v13 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13[1] = 0LL;
    v13[2] = 0LL;
    *v13 = 0LL;
    a7 = (__int64 **)v13;
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=(v13, a1);
    LOBYTE(v15) = 1;
    v16 = a3 != 3 && a3 != 8 && (a2 & 0x1000000) == 0;
    *((_BYTE *)v14 + 8) = v16;
    if ( !v16 && !g_UnrestrictedPerProcessLoopback )
    {
      LOBYTE(v15) = 0;
    }
    *((_BYTE *)v14 + 8) = v15;
    v14[2] = a6;
    if ( v7 != (__int64 **)&a7 )
    {
      v17 = *v7;
      a7 = 0LL;
      *v7 = v14;
      if ( v17 )
      {
        std::default_delete<ProcessSubmixParams>::operator()(v15, v17);
      }
    }
    std::unique_ptr<ProcessSubmixParams>::~unique_ptr<ProcessSubmixParams>((__int64 **)&a7);
    return 0LL;
  }
  a7 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    939LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)0x8007000ELL);
  std::unique_ptr<ProcessSubmixParams>::~unique_ptr<ProcessSubmixParams>((__int64 **)&a7);
  return 2147942414LL;
}
