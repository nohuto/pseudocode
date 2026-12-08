/*
 * XREFs of ?DeriveStreamGroupParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4SYSTEM_AUDIO_STREAM_TYPE@@_JU_GUID@@4_N5PEBUtWAVEFORMATEX@@PEAUIAudioStreamInfo@@AEAV?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@@Z
 * Callers:
 *     ?BuildDeviceGraphForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUIAudioStreamInfo@@PEAUIAudioProcess@@PEAUIDeviceGraphObjectsStore@@KKW4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@6PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUMODE_PARAMS@@PEBUtWAVEFORMATEX@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEAUIAudioGraphCallback@@K_NPEAUIProcessSubmixProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_JPEAUIStreamGroupProxy@@PEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateMicInjectionBridgeSourceStream@CAudioResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@_JPEBUtWAVEFORMATEX@@PEAUIStreamInstanceProxy@@PEAPEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@3@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAA@XZ
 *     ??1StreamGroupParams@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Clear_and_reserve_geometric@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     memmove_0
 *     memset_0
 *     WPP_SF_Idd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DeriveStreamGroupParametersForStream(
        __int64 *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        struct tWAVEFORMATEX *Src,
        const void **a10,
        __int64 a11)
{
  __int64 v13; // r12
  StreamGroupParams **v14; // r13
  _DWORD *v15; // rbx
  StreamGroupParams *v16; // rax
  __int64 v17; // rbx
  int v18; // eax
  int v19; // ebx
  void *v20; // rcx
  StreamGroupParams *v21; // rax
  StreamGroupParams *v22; // rsi
  StreamGroupParams *v23; // rbx
  LPVOID v24; // rdi
  LPVOID v25; // rdi
  __int64 v26; // r8
  void *v27; // rcx
  const char *v28; // r9
  StreamGroupParams *v29; // rdi
  void *v30; // rcx
  __int64 v32; // rdx
  const void **v33; // rdi
  char *v34; // rdx
  __int64 *v35; // r15
  void **v36; // r14
  const void *v37; // r13
  signed __int64 v38; // r12
  char *v39; // rdi
  _DWORD *v40; // rdi
  __int64 v41; // r8
  __int64 v42; // r9
  ULONG v43[2]; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR v44; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v45; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v46; // [rsp+41h] [rbp-BFh] BYREF
  LPVOID v47; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v48; // [rsp+50h] [rbp-B0h] BYREF
  StreamGroupParams *v49; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h]
  LPVOID *v55; // [rsp+90h] [rbp-70h]
  struct tWAVEFORMATEX *v56; // [rsp+98h] [rbp-68h] BYREF
  char v57; // [rsp+A0h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD *v59; // [rsp+D0h] [rbp-30h]
  int v60; // [rsp+D8h] [rbp-28h]
  int v61; // [rsp+DCh] [rbp-24h]
  unsigned __int8 *v62; // [rsp+E0h] [rbp-20h]
  int v63; // [rsp+E8h] [rbp-18h]
  int v64; // [rsp+ECh] [rbp-14h]
  unsigned __int8 *v65; // [rsp+F0h] [rbp-10h]
  int v66; // [rsp+F8h] [rbp-8h]
  int v67; // [rsp+FCh] [rbp-4h]
  StreamGroupParams **v68; // [rsp+100h] [rbp+0h]
  int v69; // [rsp+108h] [rbp+8h]
  int v70; // [rsp+10Ch] [rbp+Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v54 = a4;
  LODWORD(pv[0]) = a3;
  v51 = (__int64)a1;
  v13 = (__int64)a10;
  v52 = (__int64)a10;
  v14 = (StreamGroupParams **)a11;
  v53 = a11;
  v15 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                    (__int64)a1,
                    _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v15 > 4u )
  {
    if ( a10 )
    {
      v16 = (StreamGroupParams *)(*((__int64 (__fastcall **)(const void **))*a10 + 10))(a10);
    }
    else
    {
      v16 = 0LL;
    }
    v49 = v16;
    v45 = a8;
    v46 = a7;
    v68 = &v49;
    v69 = 8;
    v70 = 0;
    v65 = &v45;
    v66 = 1;
    v67 = 0;
    v62 = &v46;
    v63 = 1;
    v64 = 0;
    v59 = a6;
    v60 = 16;
    v61 = 0;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v15, (unsigned __int8 *)dword_1801911F4, 0LL, 0LL, 6u, &v58);
  }
  v48 = 0LL;
  v17 = *a1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v48,
    0LL);
  v18 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v17 + 40) + 40LL))(*(_QWORD *)(v17 + 40), &v48);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      877LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_49:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v48);
    return (unsigned int)v19;
  }
  v47 = 0LL;
  v55 = &v47;
  v56 = 0LL;
  v57 = 1;
  v19 = CloneWaveFormat(Src, &v56);
  if ( v57 )
  {
    v20 = *v55;
    *v55 = v56;
    if ( v20 )
    {
      CoTaskMemFree(v20);
    }
  }
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      880LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)v19);
LABEL_48:
    wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v47);
    goto LABEL_49;
  }
  v21 = (StreamGroupParams *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v21;
  v49 = v21;
  if ( v21 )
  {
    memset_0(v21, 0, 0x58uLL);
    *(_QWORD *)v22 = 0LL;
    *((_QWORD *)v22 + 2) = 0LL;
    *((_QWORD *)v22 + 7) = 0LL;
    *((_QWORD *)v22 + 8) = 0LL;
    *((_QWORD *)v22 + 9) = 0LL;
    *((_QWORD *)v22 + 10) = 0LL;
  }
  else
  {
    v22 = 0LL;
  }
  v23 = v22;
  v49 = v22;
  if ( !v22 )
  {
    v32 = 883LL;
LABEL_47:
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>(&v49);
    goto LABEL_48;
  }
  v24 = v48;
  v48 = 0LL;
  CoTaskMemFree(*(LPVOID *)v22);
  *(_QWORD *)v22 = v24;
  *((_BYTE *)v22 + 49) = a2 == 3;
  v25 = v47;
  v47 = 0LL;
  CoTaskMemFree(*((LPVOID *)v22 + 2));
  *((_QWORD *)v22 + 2) = v25;
  *((_QWORD *)v22 + 3) = v54;
  *((_OWORD *)v22 + 2) = *a6;
  *((_BYTE *)v22 + 48) = a7;
  *((_BYTE *)v22 + 50) = a8;
  *((_DWORD *)v22 + 2) = pv[0];
  if ( a10 )
  {
    *(_OWORD *)pv = *a6;
    if ( EffectPack::CanProcessingModeBeParameterized(*(EffectPack **)(v51 + 8), (struct _GUID *)pv, a2) )
    {
      v33 = a10 + 73;
      v34 = (char *)a10[76];
      if ( !v34 )
      {
        v35 = (__int64 *)((char *)v22 + 80);
LABEL_34:
        v36 = (void **)((char *)v22 + 56);
        if ( (const void **)((char *)v22 + 56) != v33 )
        {
          v37 = *v33;
          v38 = (_BYTE *)a10[74] - (_BYTE *)a10[73];
          if ( v38 >> 4 > (unsigned __int64)((__int64)(*((_QWORD *)v22 + 9) - *((_QWORD *)v22 + 7)) >> 4) )
          {
            std::vector<_GUID>::_Clear_and_reserve_geometric((void **)v22 + 7, v38 >> 4);
          }
          v39 = (char *)*v36;
          memmove_0(*v36, v37, v38);
          *((_QWORD *)v22 + 8) = &v39[v38];
          v13 = v52;
          v14 = (StreamGroupParams **)v53;
        }
        v40 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                          (__int64)v27,
                          _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
        if ( *v40 > 4u )
        {
          v53 = (__int64)(*((_QWORD *)v22 + 8) - *((_QWORD *)v22 + 7)) >> 4;
          v52 = *v35;
          v51 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 80LL))(v13);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
            (__int64)v40,
            (unsigned __int8 *)dword_180191196,
            v41,
            v42,
            (__int64)&v51,
            (const WCHAR **)&v52,
            (__int64)&v53);
        }
        goto LABEL_15;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        (struct _tagpropertykey *)pv,
        v34,
        0xFFFFFFFFFFFFFFFFuLL,
        v28);
      v35 = (__int64 *)((char *)v22 + 80);
      if ( (LPVOID *)((char *)v22 + 80) == pv )
      {
        v27 = pv[0];
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)v22 + 10,
          pv[0]);
        v27 = 0LL;
      }
      if ( v27 )
      {
        CoTaskMemFree(v27);
      }
      if ( *v35 )
      {
        goto LABEL_34;
      }
      v32 = 901LL;
      goto LABEL_47;
    }
  }
LABEL_15:
  if ( v14 != &v49 )
  {
    v23 = 0LL;
    v29 = *v14;
    *v14 = v22;
    if ( v29 )
    {
      StreamGroupParams::~StreamGroupParams(v29);
      operator delete(v29);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v44) = a8;
    v43[0] = a7;
    WPP_SF_Idd(WPP_GLOBAL_Control->Logger, a7, v26, v54, *(_QWORD *)v43, v44);
  }
  if ( v23 )
  {
    StreamGroupParams::~StreamGroupParams(v23);
    operator delete(v23);
  }
  v30 = v47;
  v47 = 0LL;
  if ( v30 )
  {
    CoTaskMemFree(v30);
  }
  if ( v48 )
  {
    CoTaskMemFree(v48);
  }
  return 0LL;
}
