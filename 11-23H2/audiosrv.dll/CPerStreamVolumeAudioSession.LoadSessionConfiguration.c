/*
 * XREFs of ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperArray@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@PEAUIAtlStringMgr@1@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CopyFrom@?$CComSafeArray@M$03@ATL@@QEAAJPEBUtagSAFEARRAY@@@Z
 *     ?Destroy@?$CComSafeArray@M$03@ATL@@QEAAJXZ
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?GetCount@?$CComSafeArray@M$03@ATL@@QEBAKI@Z
 *     ?GetLowerBound@?$CComSafeArray@M$03@ATL@@QEBAJI@Z
 *     ?GetUpperBound@?$CComSafeArray@M$03@ATL@@QEBAJI@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::LoadSessionConfiguration(CPerStreamVolumeAudioSession *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  PVOID pvData; // rcx
  __int64 *v17; // rax
  _DWORD *v18; // rsi
  LONG v19; // edx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int Count; // eax
  SIZE_T v23; // rax
  unsigned __int64 v24; // kr00_8
  LPVOID v25; // rax
  void *v26; // rcx
  int v27; // esi
  __int64 v28; // r14
  LONG v29; // edx
  int LowerBound; // r15d
  _DWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  _DWORD *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  PROPVARIANT pvar; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT v41; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v43; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v44; // [rsp+B8h] [rbp+48h] BYREF
  SAFEARRAY *ppsaOut; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v46; // [rsp+C8h] [rbp+58h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::CSimpleStringT<unsigned short,0>(&v43, (__int64)&ATL::g_strmgr);
  v2 = CAudioSessionInstanceId::ToPersistedString((char **)this + 73, (const void **)&v43, 1);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4036LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v2);
    ATL::CStringData::Release((ATL::CStringData *)(v43 - 24));
    return v3;
  }
  else
  {
    memset(&pvar, 0, sizeof(pvar));
    v4 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 116) + 40LL))(
           *((_QWORD *)this + 116),
           &PKEY_AudioSession_MasterVolume,
           &pvar);
    v5 = v43;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4041LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v4);
    }
    else if ( !v4 && pvar.vt == 4 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
      *((_DWORD *)this + 194) = pvar.lVal;
      v10 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v9,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v10 > 4u && tlgKeywordOn((__int64)v10, 2LL) )
      {
        LODWORD(v43) = *((_DWORD *)this + 194);
        v44 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v11,
          (unsigned __int8 *)dword_1801914DC,
          v12,
          v13,
          (const WCHAR **)&v44,
          (__int64)&v43);
      }
      if ( this != (CPerStreamVolumeAudioSession *)-736LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
      }
    }
    PropVariantClear(&pvar);
    memset(&v41, 0, sizeof(v41));
    v6 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 116) + 40LL))(
           *((_QWORD *)this + 116),
           &PKEY_AudioSession_ChannelVolume,
           &v41);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4065LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v6);
    }
    else if ( !v6 && v41.vt == 8196 )
    {
      ppsaOut = 0LL;
      v14 = ATL::CComSafeArray<float,4>::CopyFrom(&ppsaOut, v41.parray);
      if ( v14 < 0 )
      {
        ATL::AtlThrowImpl(v14);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
      if ( !*((_DWORD *)this + 222)
        || *((_DWORD *)this + 222) == (unsigned int)ATL::CComSafeArray<float,4>::GetCount(&ppsaOut, v15) )
      {
        if ( *((_QWORD *)this + 112) )
        {
          goto LABEL_35;
        }
        Count = ATL::CComSafeArray<float,4>::GetCount(&ppsaOut, v15);
        *((_DWORD *)this + 222) = Count;
        v24 = Count;
        v23 = 4LL * Count;
        if ( !is_mul_ok(v24, 4uLL) )
        {
          v23 = -1LL;
        }
        v25 = operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
        v26 = (void *)*((_QWORD *)this + 112);
        *((_QWORD *)this + 112) = v25;
        if ( v26 )
        {
          operator delete(v26);
        }
        pvData = (PVOID)*((_QWORD *)this + 112);
        if ( pvData )
        {
          memset_0(pvData, 0, 4LL * *((unsigned int *)this + 222));
        }
        if ( *((_QWORD *)this + 112) )
        {
LABEL_35:
          v27 = 0;
          if ( *((int *)this + 222) > 0 )
          {
            v28 = 0LL;
            do
            {
              if ( !ppsaOut )
              {
                ATL::AtlThrowImpl(-2147467259);
              }
              LowerBound = ATL::CComSafeArray<float,4>::GetLowerBound(&ppsaOut, v15);
              if ( v27 < LowerBound || v27 > (int)ATL::CComSafeArray<float,4>::GetUpperBound(&ppsaOut, v29) )
              {
                ATL::AtlThrowImpl(-2147024809);
              }
              pvData = ppsaOut->pvData;
              v15 = *((_QWORD *)this + 112);
              *(_DWORD *)(v28 + v15) = *((_DWORD *)pvData + v27 - LowerBound);
              ++v27;
              v28 += 4LL;
            }
            while ( v27 < *((_DWORD *)this + 222) );
          }
          v31 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                            (__int64)pvData,
                            _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
          if ( *v31 > 4u && tlgKeywordOn((__int64)v31, 2LL) )
          {
            *(_QWORD *)&pvar.vt = *((_QWORD *)this + 112);
            pvar.iVal = *((_WORD *)this + 444);
            v43 = v5;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperArray<4>>(
              v32,
              (unsigned __int8 *)dword_180191477,
              v33,
              v34,
              (const WCHAR **)&v43,
              (__int64 *)&pvar);
          }
        }
      }
      else
      {
        v17 = wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                (__int64)pvData,
                _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
        v18 = (_DWORD *)v17[1];
        if ( *v18 > 4u && tlgKeywordOn(v17[1], 2LL) )
        {
          LODWORD(v43) = ATL::CComSafeArray<float,4>::GetCount(&ppsaOut, v19);
          LODWORD(v44) = *((_DWORD *)this + 222);
          v46 = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v18,
            (unsigned __int8 *)dword_1801913DC,
            v20,
            v21,
            (const WCHAR **)&v46,
            (__int64)&v44,
            (__int64)&v43);
        }
      }
      if ( this != (CPerStreamVolumeAudioSession *)-736LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
      }
      ATL::CComSafeArray<float,4>::Destroy(&ppsaOut);
    }
    PropVariantClear(&v41);
    memset(&pvar, 0, sizeof(pvar));
    v7 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 116) + 40LL))(
           *((_QWORD *)this + 116),
           &PKEY_AudioSession_Mute,
           &pvar);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4131LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v7);
    }
    else if ( !v7 && pvar.vt == 11 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
      v36 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v35,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v36 > 4u && tlgKeywordOn((__int64)v36, 2LL) )
      {
        LOBYTE(v43) = pvar.iVal == 0xFFFF;
        v44 = v5;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
          v37,
          (unsigned __int8 *)dword_180191389,
          v38,
          v39,
          (const WCHAR **)&v44,
          (__int64)&v43);
      }
      *((_DWORD *)this + 195) = pvar.iVal == 0xFFFF;
      if ( this != (CPerStreamVolumeAudioSession *)-736LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
      }
    }
    PropVariantClear(&pvar);
    ATL::CStringData::Release((ATL::CStringData *)(v5 - 24));
    return 0LL;
  }
}
