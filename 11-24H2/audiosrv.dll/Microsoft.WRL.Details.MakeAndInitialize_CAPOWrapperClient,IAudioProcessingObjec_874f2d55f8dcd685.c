/*
 * XREFs of ??$MakeAndInitialize@VCAPOWrapperClient@@UIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioProcessingObject@@AEAPEBGAEAW4APO_TYPE@@AEBU_GUID@@@Z
 * Callers:
 *     ?Initialize@CCompositeSystemEffect@@UEAAJPEAUIMMDevice@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ??0CAPOWrapperClient@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioRenderEndpointChangeDelegator@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAPOWrapperClient@@QEAAJPEBGW4APO_TYPE@@AEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAPOWrapperClient,IAudioProcessingObject,unsigned short const * &,enum APO_TYPE &,_GUID const &>(
        _QWORD *a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4)
{
  void *v8; // rax
  CAPOWrapperClient *v9; // rdi
  int v10; // ebx
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v8;
  if ( !v8 )
  {
    v10 = -2147024882;
LABEL_8:
    Microsoft::WRL::Details::MakeAllocator<CAudioRenderEndpointChangeDelegator>::~MakeAllocator<CAudioRenderEndpointChangeDelegator>(&v12);
    return (unsigned int)v10;
  }
  v9 = CAPOWrapperClient::CAPOWrapperClient((CAPOWrapperClient *)v8);
  v12 = 0LL;
  v10 = CAPOWrapperClient::RuntimeClassInitialize((__int64)v9, *a2, *a3, a4);
  if ( v10 < 0 )
  {
    if ( v9 )
    {
      (*(void (__fastcall **)(CAPOWrapperClient *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    goto LABEL_8;
  }
  v10 = (**(__int64 (__fastcall ***)(CAPOWrapperClient *, GUID *, _QWORD *))v9)(
          v9,
          &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10,
          a1);
  (*(void (__fastcall **)(CAPOWrapperClient *))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
