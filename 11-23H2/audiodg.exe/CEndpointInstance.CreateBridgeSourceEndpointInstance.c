/*
 * XREFs of ?CreateBridgeSourceEndpointInstance@CEndpointInstance@@SAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAPEAV1@@Z
 * Callers:
 *     ?CreateBridgeToApo@CBridgeToAPOProcessNode@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@I@Z
 *     ?CreateStreamInstance@CBridgeSourceProcessNode@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@_JIPEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCBridgeSourceEndpoint@@UIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpointRT@@AEAPEAUIDeviceGraphObjectCache@@AEA_JAEAPEAUIAudioMediaType@@AEAI@Z
 *     ??0CEndpointInstance@@IEAA@PEAUIAudioEndpointRT@@PEAVHandleSendReceiveServer@@_J@Z
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointInstance::CreateBridgeSourceEndpointInstance(
        struct IDeviceGraphObjectCache *a1,
        __int64 a2,
        struct IAudioMediaType *a3,
        int a4,
        struct IUnknown *a5)
{
  struct IUnknown *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct IAudioMediaType *v9; // rax
  CEndpointInstance *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IAudioMediaType *v13; // [rsp+50h] [rbp+20h] BYREF
  __int64 v14; // [rsp+58h] [rbp+28h] BYREF
  struct IDeviceGraphObjectCache *v15; // [rsp+60h] [rbp+30h] BYREF
  int v16; // [rsp+68h] [rbp+38h] BYREF

  v5 = a5;
  a5->lpVtbl = 0LL;
  v16 = a4;
  v13 = a3;
  v14 = a2;
  v15 = a1;
  a5 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CBridgeSourceEndpoint,IAudioEndpointRT,IDeviceGraphObjectCache * &,__int64 &,IAudioMediaType * &,unsigned int &>(
         &a5,
         &v15,
         &v14,
         &v13,
         (unsigned int *)&v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      157LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\bridgesourceendpoint.cpp",
      (const char *)(unsigned int)v6);
    v8 = 635LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\endpointinstance.cpp",
      (const char *)v7);
    goto LABEL_9;
  }
  v9 = (struct IAudioMediaType *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v9;
  if ( !v9 )
  {
    v5->lpVtbl = 0LL;
    goto LABEL_7;
  }
  v10 = CEndpointInstance::CEndpointInstance((CEndpointInstance *)v9, a5, 0LL, 0LL);
  v5->lpVtbl = (IUnknownVtbl *)v10;
  if ( !v10 )
  {
LABEL_7:
    v7 = -2147024882;
    v8 = 639LL;
    goto LABEL_8;
  }
  v7 = 0;
LABEL_9:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&a5);
  return v7;
}
