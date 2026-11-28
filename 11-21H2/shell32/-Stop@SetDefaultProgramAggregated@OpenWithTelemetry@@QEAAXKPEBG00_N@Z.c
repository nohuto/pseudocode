/*
 * XREFs of ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG00_N@Z @ 0x1802F9568
 * Callers:
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1802FA924 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1800B2004 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180162414 (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645646664@Z @ 0x1802F51A8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802F51A8.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@554@Z @ 0x1802F58EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@G@@U3@U3@U2@@-$_t.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
        OpenWithTelemetry::SetDefaultProgramAggregated *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6)
{
  int *v6; // rax
  int v11; // ecx
  int *v12; // rdi
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 *v19; // rax
  _DWORD *v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+D8h] [rbp-80h] BYREF
  DWORD v25; // [rsp+DCh] [rbp-7Ch] BYREF
  int v26; // [rsp+E0h] [rbp-78h] BYREF
  int v27; // [rsp+E4h] [rbp-74h] BYREF
  int v28; // [rsp+E8h] [rbp-70h] BYREF
  int v29; // [rsp+ECh] [rbp-6Ch] BYREF
  int v30; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v32; // [rsp+100h] [rbp-58h] BYREF
  __int64 v33; // [rsp+108h] [rbp-50h] BYREF
  __int64 v34; // [rsp+110h] [rbp-48h] BYREF
  __int64 v35; // [rsp+118h] [rbp-40h] BYREF
  __int64 v36; // [rsp+120h] [rbp-38h] BYREF
  __int64 v37; // [rsp+128h] [rbp-30h] BYREF
  __int64 v38; // [rsp+130h] [rbp-28h] BYREF
  __int64 v39; // [rsp+138h] [rbp-20h] BYREF
  __int64 v40; // [rsp+140h] [rbp-18h] BYREF
  __int64 v41; // [rsp+148h] [rbp-10h] BYREF
  __int64 v42; // [rsp+150h] [rbp-8h] BYREF
  __int64 v43; // [rsp+158h] [rbp+0h] BYREF
  __int64 v44; // [rsp+188h] [rbp+30h] BYREF

  v6 = (int *)*((_QWORD *)this + 6);
  v11 = v6[19];
  if ( v11 >= 0 || v11 != v6[22] || (v12 = v6 + 20, v6 == (int *)-80LL) )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v19 = wil::details::static_lazy<OpenWithLogging>::get(
            v18,
            _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    v20 = (_DWORD *)v19[1];
    if ( *v20 > 5u && tlgKeywordOn(v19[1], 0x400000000000LL) )
    {
      LODWORD(v44) = a6;
      v34 = (__int64)a5;
      v33 = (__int64)a4;
      v32 = (__int64)a3;
      v26 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *((_QWORD *)this + 6);
      v25 = CurrentThreadId;
      v24 = *(_DWORD *)(v22 + 76);
      v31 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (__int64)v20,
        (unsigned __int8 *)dword_180697CCE,
        (const GUID *)(v22 + 8),
        v23,
        (__int64)&v31,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26,
        (const WCHAR **)&v32,
        (const WCHAR **)&v33,
        (const WCHAR **)&v34,
        (__int64)&v44);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = (_DWORD *)wil::details::static_lazy<OpenWithLogging>::get(
                      v13,
                      _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)[1];
    if ( *v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
    {
      LODWORD(v44) = a6;
      v35 = (__int64)a5;
      v38 = *((_QWORD *)v12 + 15);
      v39 = *((_QWORD *)v12 + 14);
      v28 = v12[26];
      v40 = *((_QWORD *)v12 + 12);
      v17 = *((_QWORD *)this + 6);
      v41 = *((_QWORD *)v12 + 11);
      v29 = v12[20];
      v42 = *((_QWORD *)v12 + 9);
      v30 = v12[8];
      v43 = *((_QWORD *)v12 + 3);
      v24 = *v12;
      v31 = *((_QWORD *)v12 + 16);
      v25 = v12[16];
      v32 = *((_QWORD *)v12 + 7);
      v26 = v12[2];
      v36 = (__int64)a4;
      v37 = (__int64)a3;
      v27 = a2;
      v33 = 0x1000000LL;
      v34 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v15,
        (unsigned __int8 *)dword_180697DAD,
        (const GUID *)(v17 + 8),
        v16,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v26,
        (const char **)&v32,
        (__int64)&v25,
        (const char **)&v31,
        (__int64)&v24,
        (const WCHAR **)&v43,
        (__int64)&v30,
        (const char **)&v42,
        (__int64)&v29,
        (const char **)&v41,
        (const WCHAR **)&v40,
        (__int64)&v28,
        (const char **)&v39,
        (const WCHAR **)&v38,
        (__int64)&v27,
        (const WCHAR **)&v37,
        (const WCHAR **)&v36,
        (const WCHAR **)&v35,
        (__int64)&v44);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::SetDefaultProgramAggregated *)((char *)this + 8));
}
