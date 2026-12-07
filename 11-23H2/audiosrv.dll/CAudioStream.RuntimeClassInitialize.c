/*
 * XREFs of ?RuntimeClassInitialize@CAudioStream@@QEAAJPEAUIAudioProcess@@_NKPEAUVadServerSettings@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioStream@@V1@AEAPEAUIAudioProcess@@_NAEAKPEAUVadServerSettings@@AEAW4SYSTEM_AUDIO_STREAM_TYPE@@AEAV?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioStream@@AEAPEAUIAudioProcess@@$$QEA_NAEAK$$QEAPEAUVadServerSettings@@AEAW4SYSTEM_AUDIO_STREAM_TYPE@@AEAV?$CComHeapPtr@UtWAVEFORMATEX@@@ATL@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioProcess@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?InitializeVolumeCoefficientCount@CAudioStream@@QEAAJI@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall CAudioStream::RuntimeClassInitialize(
        __int64 a1,
        __int64 *a2,
        char a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v11; // rdx
  wil::details *v12; // rcx
  wil::details *Event; // rdi
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rdx
  wil::details *v17; // rcx
  wil::details *v18; // rdi
  __int64 v19; // r8
  const char *v20; // r9
  int LastErrorFailHr; // edi
  int v22; // esi
  bool v23; // al
  __int64 v24; // rdi
  bool v25; // zf
  std::_Ref_count_base *v26; // rcx
  std::_Ref_count_base *v27; // rdx
  signed __int64 v28; // rax
  signed __int64 v29; // rax
  __int64 *v30; // rax
  _DWORD *v31; // rdi
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // [rsp+40h] [rbp-28h] BYREF
  int v38; // [rsp+44h] [rbp-24h] BYREF
  __int64 v39; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v41; // [rsp+70h] [rbp+8h] BYREF

  Event = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)(a1 + 408),
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v12, v11, v14, v15);
    if ( LastErrorFailHr < 0 )
    {
      v33 = 141LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v33,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      return (unsigned int)LastErrorFailHr;
    }
  }
  v18 = (wil::details *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( v18 )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)(a1 + 400),
      v18);
    goto LABEL_5;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v17, v16, v19, v20);
  if ( LastErrorFailHr < 0 )
  {
    v33 = 142LL;
    goto LABEL_26;
  }
LABEL_5:
  LastErrorFailHr = CAudioStream::InitializeVolumeCoefficientCount((CAudioStream *)a1, *(unsigned __int16 *)(a7 + 2));
  if ( LastErrorFailHr < 0 )
  {
    v33 = 143LL;
    goto LABEL_26;
  }
  *(_BYTE *)(a1 + 40) = a3;
  v22 = a6;
  v23 = (a4 & 4) != 0 || a6 == 2;
  v24 = a5;
  *(_BYTE *)(a1 + 42) = v23;
  *(_BYTE *)(a1 + 41) = a4 & 1;
  *(_BYTE *)(a1 + 136) = *(_DWORD *)(v24 + 136) != 0;
  *(_DWORD *)(a1 + 424) = *(_DWORD *)(v24 + 48);
  *(_DWORD *)(a1 + 432) = *(_DWORD *)(v24 + 60);
  v25 = *(_DWORD *)(v24 + 68) == 0;
  *(_DWORD *)(a1 + 428) = v22;
  *(_BYTE *)(a1 + 436) = !v25;
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 72), (__int64)a2);
  *(_DWORD *)(a1 + 456) = a4;
  *(_OWORD *)(a1 + 440) = *(_OWORD *)v24;
  *(_BYTE *)(a1 + 43) = *(_DWORD *)(v24 + 56) != 0;
  *(_BYTE *)(a1 + 584) = *(_DWORD *)(v24 + 140) != 0;
  if ( !v22 )
  {
    v27 = qword_1801CFF18;
    if ( qword_1801CFF18 )
    {
      _InterlockedAdd((volatile signed __int32 *)qword_1801CFF18 + 2, 1u);
      v27 = qword_1801CFF18;
    }
    v26 = *(std::_Ref_count_base **)(a1 + 560);
    *(_QWORD *)(a1 + 552) = g_RenderStreamTaperTranslator;
    *(_QWORD *)(a1 + 560) = v27;
    if ( v26 )
    {
      std::_Ref_count_base::_Decref(v26);
    }
  }
  *(_OWORD *)(a1 + 464) = *(_OWORD *)(v24 + 72);
  *(_OWORD *)(a1 + 480) = *(_OWORD *)(v24 + 88);
  *(_OWORD *)(a1 + 496) = *(_OWORD *)(v24 + 104);
  *(_QWORD *)(a1 + 512) = *(_QWORD *)(v24 + 120);
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_DWORD *)(a1 + 504) = 0;
  do
  {
    v28 = _InterlockedExchangeAdd64(&CAudioStream::s_llStreamIdentifier, 1uLL);
    *(_QWORD *)(a1 + 416) = v28 + 1;
  }
  while ( v28 == -1 );
  do
  {
    v29 = _InterlockedIncrement64(&CAudioStream::s_llStreamIdentifier);
  }
  while ( !v29 );
  *(_QWORD *)(a1 + 416) = v29;
  v30 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
          (__int64)v26,
          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
  v31 = (_DWORD *)v30[1];
  if ( *v31 > 4u )
  {
    if ( tlgKeywordOn(v30[1], 512LL) )
    {
      v41 = *(_DWORD *)(a1 + 424);
      v39 = *(_QWORD *)(a1 + 416);
      v34 = *a2;
      v37 = v22;
      v38 = (*(__int64 (__fastcall **)(__int64 *))(v34 + 40))(a2);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)v31,
        byte_180191B09,
        v35,
        v36,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v39,
        (__int64)&v41);
    }
  }
  return 0LL;
}
