/*
 * XREFs of ?Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z @ 0x1802698B8
 * Callers:
 *     ??$StopWithResult@KAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAGAEAV123@_N_N@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXJ$$QEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAG1$$QEA_N3@Z @ 0x180257A1C (--$StopWithResult@KAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180121F10 (-zInternalStop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflecto.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456466644@Z @ 0x1802582C0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802582C0.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@5544@Z @ 0x180258674 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@G@@U3@U3@U2@U2@@-.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18026EF48 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramIndividual::Stop(
        OpenWithTelemetry::SetDefaultProgramIndividual *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6,
        bool a7)
{
  __int64 v7; // rax
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+D8h] [rbp-80h] BYREF
  DWORD v26; // [rsp+DCh] [rbp-7Ch] BYREF
  int v27; // [rsp+E0h] [rbp-78h] BYREF
  int v28; // [rsp+E4h] [rbp-74h] BYREF
  BOOL v29; // [rsp+E8h] [rbp-70h] BYREF
  int v30; // [rsp+ECh] [rbp-6Ch] BYREF
  int v31; // [rsp+F0h] [rbp-68h] BYREF
  int v32; // [rsp+F4h] [rbp-64h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+100h] [rbp-58h] BYREF
  __int64 v35; // [rsp+108h] [rbp-50h] BYREF
  __int64 v36; // [rsp+110h] [rbp-48h] BYREF
  __int64 v37; // [rsp+118h] [rbp-40h] BYREF
  __int64 v38; // [rsp+120h] [rbp-38h] BYREF
  __int64 v39; // [rsp+128h] [rbp-30h] BYREF
  __int64 v40; // [rsp+130h] [rbp-28h] BYREF
  __int64 v41; // [rsp+138h] [rbp-20h] BYREF
  __int64 v42; // [rsp+140h] [rbp-18h] BYREF
  __int64 v43; // [rsp+148h] [rbp-10h] BYREF
  __int64 v44; // [rsp+150h] [rbp-8h] BYREF
  __int64 v45; // [rsp+158h] [rbp+0h] BYREF
  __int64 v46; // [rsp+188h] [rbp+30h] BYREF

  v7 = *((_QWORD *)this + 6);
  v12 = *(_DWORD *)(v7 + 76);
  if ( v12 >= 0 || v12 != *(_DWORD *)(v7 + 88) || (v13 = v7 + 80, v7 == -80) )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v20 = wil::details::static_lazy<OpenWithLogging>::get(
            v19,
            _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    v21 = *(_DWORD **)(v20 + 8);
    if ( *v21 > 5u && tlgKeywordOn(*(_QWORD *)(v20 + 8), 0x400000000000LL) )
    {
      LODWORD(v46) = a7;
      v28 = a6;
      v36 = (__int64)a5;
      v35 = (__int64)a4;
      v34 = (__int64)a3;
      v27 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v23 = *((_QWORD *)this + 6);
      v26 = CurrentThreadId;
      v25 = *(_DWORD *)(v23 + 76);
      v33 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v21,
        (unsigned __int8 *)dword_1804AE466,
        (const GUID *)(v23 + 8),
        v24,
        (__int64)&v33,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v27,
        (const WCHAR **)&v34,
        (const WCHAR **)&v35,
        (const WCHAR **)&v36,
        (__int64)&v28,
        (__int64)&v46);
    }
  }
  else
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = *(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                         v14,
                         _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      LODWORD(v46) = a7;
      v29 = a6;
      v37 = (__int64)a5;
      v40 = *(_QWORD *)(v13 + 120);
      v41 = *(_QWORD *)(v13 + 112);
      v31 = *(_DWORD *)(v13 + 104);
      v18 = *((_QWORD *)this + 6);
      v42 = *(_QWORD *)(v13 + 96);
      v43 = *(_QWORD *)(v13 + 88);
      v32 = *(_DWORD *)(v13 + 80);
      v44 = *(_QWORD *)(v13 + 72);
      v25 = *(_DWORD *)(v13 + 32);
      v45 = *(_QWORD *)(v13 + 24);
      v26 = *(_DWORD *)v13;
      v33 = *(_QWORD *)(v13 + 128);
      v27 = *(_DWORD *)(v13 + 64);
      v34 = *(_QWORD *)(v13 + 56);
      v28 = *(_DWORD *)(v13 + 8);
      v38 = (__int64)a4;
      v39 = (__int64)a3;
      v30 = a2;
      v35 = 0x1000000LL;
      v36 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        (unsigned __int8 *)dword_1804AE551,
        (const GUID *)(v18 + 8),
        v17,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v28,
        (const char **)&v34,
        (__int64)&v27,
        (const char **)&v33,
        (__int64)&v26,
        (const WCHAR **)&v45,
        (__int64)&v25,
        (const char **)&v44,
        (__int64)&v32,
        (const char **)&v43,
        (const WCHAR **)&v42,
        (__int64)&v31,
        (const char **)&v41,
        (const WCHAR **)&v40,
        (__int64)&v30,
        (const WCHAR **)&v39,
        (const WCHAR **)&v38,
        (const WCHAR **)&v37,
        (__int64)&v29,
        (__int64)&v46);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::SetDefaultProgramIndividual *)((char *)this + 8));
}
