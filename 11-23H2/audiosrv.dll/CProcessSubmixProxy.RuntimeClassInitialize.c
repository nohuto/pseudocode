/*
 * XREFs of ?RuntimeClassInitialize@CProcessSubmixProxy@@QEAAJPEBUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@K@Z
 * Callers:
 *     ??$MakeAndInitialize@VCProcessSubmixProxy@@UIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIProcessSubmixProxy@@AEAPEAUProcessSubmixParams@@$$QEAPEAUPROCESS_SUBMIX_DESCRIPTOR@@$$QEAPEAUIStreamGroupProxy@@AEAK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioProcess@@@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProcessSubmixProxy::RuntimeClassInitialize(
        CProcessSubmixProxy *this,
        const struct ProcessSubmixParams *a2,
        const struct tWAVEFORMATEX **a3,
        struct IStreamGroupProxy *a4,
        char a5)
{
  HRESULT Instance; // eax
  int v10; // ebx
  void *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  IUnknown *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  _DWORD *v18; // rbx
  __int64 v19; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pProxy; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  void **v28; // [rsp+60h] [rbp-20h]
  struct tWAVEFORMATEX *v29; // [rsp+68h] [rbp-18h] BYREF
  char v30; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  pProxy = 0LL;
  Instance = CoCreateInstance(
               &GUID_9db0b5d8_7db4_445f_a896_38636dc7c07a,
               0LL,
               0x17u,
               &GUID_5d857e80_f074_4ad8_a9ce_0ddca68d8212,
               (LPVOID *)&pProxy);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v21 = 3276LL;
LABEL_23:
    v22 = (unsigned int)Instance;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)v22);
    goto LABEL_19;
  }
  Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 6u, 3u, 0LL, 0x40u);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v21 = 3282LL;
    goto LABEL_23;
  }
  Instance = ((__int64 (__fastcall *)(IUnknown *, const struct tWAVEFORMATEX **))pProxy->lpVtbl[4].Release)(pProxy, a3);
  v10 = Instance;
  if ( Instance < 0 )
  {
    v21 = 3284LL;
    goto LABEL_23;
  }
  *((_BYTE *)this + 124) = *((_BYTE *)a2 + 8);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=((__int64 *)this + 14, *(_QWORD *)a2);
  v28 = (void **)((char *)this + 208);
  v29 = 0LL;
  v30 = 1;
  v10 = CloneWaveFormat(a3[6], &v29);
  if ( v30 )
  {
    v11 = *v28;
    *v28 = v29;
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
  }
  if ( v10 < 0 )
  {
    v22 = (unsigned int)v10;
    v21 = 3288LL;
    goto LABEL_25;
  }
  v12 = *(_QWORD *)a4;
  v26 = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct IStreamGroupProxy *, __int64 *))(v12 + 288))(a4, &v26);
  v10 = v13;
  if ( v13 < 0 )
  {
    v23 = 3292LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v13);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v26);
    goto LABEL_19;
  }
  v13 = ((__int64 (__fastcall *)(IUnknown *, __int64))pProxy->lpVtbl[5].QueryInterface)(pProxy, v26);
  v10 = v13;
  if ( v13 < 0 )
  {
    v23 = 3293LL;
    goto LABEL_28;
  }
  v14 = *((_QWORD *)this + 6);
  v15 = pProxy;
  *((_QWORD *)this + 6) = pProxy;
  if ( v15 )
  {
    ((void (__fastcall *)(IUnknown *))v15->lpVtbl->AddRef)(v15);
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v16 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = a4;
  (*(void (__fastcall **)(struct IStreamGroupProxy *))(*(_QWORD *)a4 + 8LL))(a4);
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v18 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                    v17,
                    _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v18 > 4u )
  {
    a5 = *((_BYTE *)this + 124);
    v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 40LL))(*((_QWORD *)this + 14));
    v27 = ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v18,
      byte_180192E52,
      (__int64)this + 8,
      v19,
      (__int64)&v27,
      (__int64)&v24,
      (__int64)&a5);
  }
  *((_QWORD *)this + 27) = _InterlockedIncrement64(&CProcessSubmixProxy::s_processSubmixId);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v26);
  v10 = 0;
LABEL_19:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&pProxy);
  return (unsigned int)v10;
}
