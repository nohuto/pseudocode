/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800B4238
 * Callers:
 *     AppContainerUnregisterSid @ 0x1801126B0 (AppContainerUnregisterSid.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800051A4 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE508 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800B1C14 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x1800B3C14 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1800B3F64 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRunt_ea_1800B3F64.c)
 *     ??1?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800B3FF8 (--1-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@3QEBU_tlgProv.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221BC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(void *const a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  const GUID *v3; // rax
  __int64 v4; // r9
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+60h] [rbp-A0h]
  __int64 v11; // [rsp+68h] [rbp-98h]
  char v12; // [rsp+70h] [rbp-90h]
  int *v13; // [rsp+78h] [rbp-88h]
  _QWORD v14[3]; // [rsp+80h] [rbp-80h] BYREF
  int v15; // [rsp+98h] [rbp-68h] BYREF
  char v16; // [rsp+9Ch] [rbp-64h]
  GUID v17; // [rsp+A0h] [rbp-60h] BYREF
  GUID ActivityId; // [rsp+B0h] [rbp-50h] BYREF
  int v19; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v20[524]; // [rsp+C4h] [rbp-3Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]
  void *v22; // [rsp+2F0h] [rbp+1F0h] BYREF

  v22 = a1;
  if ( a1 )
  {
    v15 = 0;
    v16 = 0;
    _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)&v15);
    if ( (unsigned int)dword_1803ADE10 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1803ADE10, 0x400000000000LL) )
    {
      v3 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId((__int64)&v15);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803ADE10,
        byte_18036B037,
        &v17,
        v3);
    }
    v9[0] = 0LL;
    v9[2] = 0LL;
    v10 = 0;
    v11 = 0LL;
    v8 = &off_1801AE0F0;
    v9[1] = &v8;
    v12 = 0;
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v9, v2);
    v19 = 0;
    v13 = &v15;
    memset_0(v20, 0, 0x204uLL);
    v14[0] = &v22;
    v14[1] = &v15;
    v14[2] = &v19;
    v1 = lambda_0294065d48ea527d3448105821a0fd7f_::operator()(v14);
    if ( v16 )
      EventActivityIdControl(4u, &ActivityId);
    v15 = 2;
    if ( (unsigned int)dword_1803ADE10 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1803ADE10, 0x400000000000LL) )
    {
      v6 = v1;
      v7 = (const WCHAR *)&v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (__int64)&dword_1803ADE10,
        byte_18036B05D,
        &v17,
        v4,
        (__int64)&v6,
        &v7);
    }
    if ( v1 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x321,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v1);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v9);
    _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::~_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>((__int64)&v15);
  }
  else
  {
    v1 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EC,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)v1;
}
