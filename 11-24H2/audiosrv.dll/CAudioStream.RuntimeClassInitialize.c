/*
 * XREFs of ?RuntimeClassInitialize@CAudioStream@@QEAAJPEAUIAudioProcess@@_NKPEAUVadServerSettings@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEBUtWAVEFORMATEX@@PEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioStream@@V1@AEAPEAUIAudioProcess@@_NAEAKPEAUVadServerSettings@@AEAW4SYSTEM_AUDIO_STREAM_TYPE@@AEAV?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@PEAG@Details@WRL@Microsoft@@YAJPEAPEAVCAudioStream@@AEAPEAUIAudioProcess@@$$QEA_NAEAK$$QEAPEAUVadServerSettings@@AEAW4SYSTEM_AUDIO_STREAM_TYPE@@AEAV?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@$$QEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioProcess@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?GenerateStreamIdentifier@@YA_JXZ
 *     ?InitializeVolumeCoefficientCount@CAudioStream@@QEAAJI@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioStream::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        const WCHAR *a8,
        __int64 a9)
{
  char v10; // si
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // edi
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // esi
  bool v20; // al
  __int64 v21; // rdi
  std::_Ref_count_base *v22; // rdx
  std::_Ref_count_base *v23; // rcx
  signed __int64 v24; // rax
  struct AudioSrvTelemetryProvider *v25; // rax
  _DWORD *v26; // rdi
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // [rsp+40h] [rbp-30h] BYREF
  int v30; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h] BYREF
  void **v32; // [rsp+50h] [rbp-20h] BYREF
  IMMDevice v33; // [rsp+58h] [rbp-18h] BYREF
  char v34; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v36; // [rsp+90h] [rbp+20h] BYREF

  v10 = a3;
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)(a1 + 408), 1, a3, 0LL);
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v15 = 141LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z);
    return (unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)(a1 + 400), 1, v14, 0LL);
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v15 = 142LL;
    goto LABEL_3;
  }
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = CAudioStream::InitializeVolumeCoefficientCount((CAudioStream *)a1, *(unsigned __int16 *)(a7 + 2));
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v15 = 143LL;
    goto LABEL_3;
  }
  v32 = (void **)(a1 + 432);
  v33.lpVtbl = 0LL;
  v34 = 1;
  event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _AllocString<CTCoAllocPolicy>(v18, v17, a8, &v33);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v32);
  if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
  {
    v15 = 144LL;
    goto LABEL_3;
  }
  *(_BYTE *)(a1 + 40) = v10;
  v19 = a6;
  v20 = (a4 & 4) != 0 || (unsigned int)(a6 - 2) <= 1;
  *(_BYTE *)(a1 + 42) = v20;
  *(_BYTE *)(a1 + 41) = a4 & 1;
  v21 = a5;
  *(_BYTE *)(a1 + 136) = *(_DWORD *)(a5 + 136) != 0;
  *(_DWORD *)(a1 + 424) = *(_DWORD *)(v21 + 48);
  *(_DWORD *)(a1 + 440) = *(_DWORD *)(v21 + 60);
  *(_BYTE *)(a1 + 444) = *(_DWORD *)(v21 + 68) != 0;
  *(_DWORD *)(a1 + 428) = v19;
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 72), a2);
  *(_DWORD *)(a1 + 464) = a4;
  *(_OWORD *)(a1 + 448) = *(_OWORD *)v21;
  *(_BYTE *)(a1 + 43) = *(_DWORD *)(v21 + 56) != 0;
  *(_BYTE *)(a1 + 632) = *(_DWORD *)(v21 + 176) != 0;
  *(_BYTE *)(a1 + 592) = *(_DWORD *)(v21 + 140) != 0;
  if ( !v19 )
  {
    v22 = qword_1801D5AD0;
    if ( qword_1801D5AD0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)qword_1801D5AD0 + 2);
      v22 = qword_1801D5AD0;
    }
    *(_QWORD *)(a1 + 560) = g_RenderStreamTaperTranslator;
    v23 = *(std::_Ref_count_base **)(a1 + 568);
    *(_QWORD *)(a1 + 568) = v22;
    if ( v23 )
    {
      std::_Ref_count_base::_Decref(v23);
    }
  }
  *(_OWORD *)(a1 + 472) = *(_OWORD *)(v21 + 72);
  *(_OWORD *)(a1 + 488) = *(_OWORD *)(v21 + 88);
  *(_OWORD *)(a1 + 504) = *(_OWORD *)(v21 + 104);
  *(_QWORD *)(a1 + 520) = *(_QWORD *)(v21 + 120);
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_DWORD *)(a1 + 512) = 0;
  do
  {
    v24 = _InterlockedExchangeAdd64(&CAudioStream::s_llStreamIdentifier, 1uLL);
    *(_QWORD *)(a1 + 416) = v24 + 1;
  }
  while ( v24 == -1 );
  *(_QWORD *)(a1 + 416) = GenerateStreamIdentifier();
  v25 = AudioSrvTelemetryProvider::Instance();
  v26 = (_DWORD *)*((_QWORD *)v25 + 1);
  if ( *v26 > 4u && tlgKeywordOn(*((_QWORD *)v25 + 1), 512LL) )
  {
    v36 = *(_DWORD *)(a1 + 424);
    v31 = *(_QWORD *)(a1 + 416);
    v29 = v19;
    v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v26,
      byte_1801A3E6B,
      v27,
      v28,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v31,
      (__int64)&v36);
  }
  return 0LL;
}
