/*
 * XREFs of ??$MakeAndInitialize@VCStreamInstanceProxy@@UIStreamInstanceProxy@@_J@Details@WRL@Microsoft@@YAJPEAPEAUIStreamInstanceProxy@@$$QEA_J@Z
 * Callers:
 *     ?CreateStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@KPEAUSystemAudioStream@@@Z
 *     ?CreateStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@KPEAUSystemAudioStream@@@Z
 * Callees:
 *     ??0CStreamInstanceProxy@@QEAA@XZ
 *     ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CStreamInstanceProxyImpl@@IEAAJ_J@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStreamInstanceProxy,IStreamInstanceProxy,__int64>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  CStreamInstanceProxyImpl *v5; // rdi
  int v6; // ebx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CStreamInstanceProxyImpl *v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v8);
    return (unsigned int)v6;
  }
  v5 = CStreamInstanceProxy::CStreamInstanceProxy((CStreamInstanceProxy *)v4);
  v9 = v5;
  v8 = 0LL;
  v6 = CStreamInstanceProxyImpl::Initialize(v5, *a2);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(&v9);
    goto LABEL_7;
  }
  v6 = (**(__int64 (__fastcall ***)(CStreamInstanceProxyImpl *, GUID *, _QWORD *))v5)(
         v5,
         &GUID_bf352554_52da_43c5_884b_c3e8699ff69a,
         a1);
  (*(void (__fastcall **)(CStreamInstanceProxyImpl *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v6;
}
