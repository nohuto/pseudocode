/*
 * XREFs of ?PopulateMfxsForEffectsDiscovery@CSharedStreamGroupProxy@@AEAAJXZ
 * Callers:
 *     wil::init_once__lambda_be556cb3b146703253ec008872e87b88___
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharedStreamGroupProxy::PopulateMfxsForEffectsDiscovery(CSharedStreamGroupProxy *this)
{
  __int64 *v2; // rcx
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+30h] [rbp-68h] BYREF
  char *v12; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v13[7]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (__int64 *)*((_QWORD *)this + 226);
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = *v2;
  v13[0] = off_18017C278;
  v13[1] = this;
  v14 = v13;
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v4 + 40))(v2, v13);
  v6 = (__int64)v14;
  if ( v14 )
  {
    v7 = v13;
    LOBYTE(v7) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v7);
  }
  if ( v5 >= 0 )
  {
    v8 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                     v6,
                     _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
    if ( *v8 > 4u )
    {
      v11 = (__int64)(*((_QWORD *)this + 224) - *((_QWORD *)this + 223)) >> 3;
      v12 = (char *)this + 8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        (__int64)v8,
        byte_180193330,
        v9,
        v10,
        (__int64)&v12,
        (__int64)&v11);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1639LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
}
