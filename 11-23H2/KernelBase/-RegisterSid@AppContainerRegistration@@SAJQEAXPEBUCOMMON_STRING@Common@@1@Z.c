/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000ABB4
 * Callers:
 *     AppContainerRegisterSid @ 0x18000D980 (AppContainerRegisterSid.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z @ 0x18000A6B0 (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x18000A794 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??1?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18000A838 (--1-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@3QEBU_tlgProv.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x18000A860 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@.c)
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800B8F60 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___ @ 0x18015E178 (wil--details--ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___--_ThreadFailur.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v7; // rdx
  int v8; // [rsp+28h] [rbp-E0h]
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[5]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v13[24]; // [rsp+80h] [rbp-88h] BYREF
  int v14; // [rsp+98h] [rbp-70h]
  int v15; // [rsp+A8h] [rbp-60h] BYREF
  char v16; // [rsp+ACh] [rbp-5Ch]
  int v17[4]; // [rsp+B0h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v19[528]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]
  void *v21; // [rsp+308h] [rbp+200h] BYREF
  const struct Common::COMMON_STRING *v22; // [rsp+310h] [rbp+208h] BYREF
  const struct Common::COMMON_STRING *v23; // [rsp+318h] [rbp+210h] BYREF

  v23 = a3;
  v22 = a2;
  v21 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    v7 = 559LL;
    goto LABEL_26;
  }
  if ( !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) )
  {
    v7 = 560LL;
    goto LABEL_26;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v7 = 561LL;
LABEL_26:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL,
      v8);
    return v4;
  }
  v15 = 0;
  v16 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart((__int64)&v15);
  if ( (unsigned int)dword_180375290 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180375290, 0x400000000000LL) )
  {
    v9 = *((_QWORD *)v23 + 1);
    v10 = *((_QWORD *)v22 + 1);
    v3 = _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(&v15);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (int)&dword_180375290,
      (int)&dword_18033E039,
      (int)v17,
      v3,
      (const WCHAR **)&v10,
      (const WCHAR **)&v9);
  }
  v12[0] = off_1801AE1E8;
  v12[1] = &v15;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)v12,
    0LL,
    1);
  memset_0(v19, 0, 0x208uLL);
  v11[0] = &v21;
  v11[1] = &v22;
  v11[2] = &v23;
  v11[3] = &v15;
  v11[4] = v19;
  v4 = lambda_9073771774db34276c44eea49def1564_::operator()(v11);
  if ( v16 )
    EventActivityIdControl(4u, &ActivityId);
  v15 = 2;
  if ( (unsigned int)dword_180375290 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180375290, 0x400000000000LL) )
  {
    LODWORD(v9) = v4;
    v10 = (__int64)v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (int)&dword_180375290,
      (int)&dword_18033E06F,
      (int)v17,
      v5,
      (__int64)&v9,
      (const WCHAR **)&v10);
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BC,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v4,
      v8);
    wil::details::ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___::_ThreadFailureCallbackFn__lambda_f159b0ff1914f7fe7538c3722644a39c___(v12);
  }
  else
  {
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
    v4 = 0;
  }
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::~_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>((__int64)&v15);
  return v4;
}
