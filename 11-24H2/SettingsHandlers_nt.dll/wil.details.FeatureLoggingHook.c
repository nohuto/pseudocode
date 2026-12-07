/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_SkipShutdownDestruction@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ModernizeHandlerSingleton@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LCTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     ?Instance@FeatureLogging@details@wil@@KAPEAV123@XZ
 *     _tlgKeywordOn
 *     atexit
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        void *a8)
{
  int v8; // esi
  int v11; // r14d
  __int64 v12; // rdx
  void (*v13)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _DWORD *v14; // rax
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  int v20; // eax
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  _DWORD *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // eax
  _WORD v35[2]; // [rsp+B0h] [rbp-80h] BYREF
  BOOL fPending; // [rsp+B4h] [rbp-7Ch] BYREF
  int v37; // [rsp+B8h] [rbp-78h] BYREF
  int v38; // [rsp+BCh] [rbp-74h] BYREF
  int v39; // [rsp+C0h] [rbp-70h] BYREF
  int v40; // [rsp+C4h] [rbp-6Ch] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-68h] BYREF
  int v42; // [rsp+D0h] [rbp-60h] BYREF
  int v43; // [rsp+D4h] [rbp-5Ch] BYREF
  _RTL_RUN_ONCE *v44; // [rsp+D8h] [rbp-58h] BYREF
  int v45; // [rsp+E0h] [rbp-50h]
  const wchar_t *v46; // [rsp+E8h] [rbp-48h] BYREF
  const wchar_t *v47; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v48; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v49; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v50; // [rsp+108h] [rbp-28h] BYREF
  const wchar_t *v51; // [rsp+110h] [rbp-20h] BYREF
  const wchar_t *v52; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v53; // [rsp+120h] [rbp-10h] BYREF

  v8 = (int)a4;
  v11 = (int)this;
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v44 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    Context = &qword_180407C88;
    qword_180407C88 = (__int64)&ImmersiveColorTelemetry::`vftable';
    qword_180407C90 = 0LL;
    byte_180407C98 = 0;
    dword_180407C9C = 0;
    qword_180407CA0 = (__int64)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v45 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v44, v12, v13);
  }
  v14 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v14 && *v14 )
  {
    if ( a5 )
    {
      v15 = (_DWORD *)*((_QWORD *)wil::details::FeatureLogging::Instance() + 1);
      if ( *v15 > 5u && tlgKeywordOn((__int64)v15, 2LL) )
      {
        v19 = *a5;
        Context = a8;
        LOBYTE(v35[0]) = v8 != 0;
        v37 = v19;
        if ( a2 )
        {
          LOWORD(v38) = *((unsigned __int8 *)a2 + 4);
          fPending = a2[1];
          v20 = *a2;
        }
        else
        {
          fPending = -1;
          LOWORD(v38) = -1;
          v20 = -1;
        }
        v39 = v20;
        v40 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v16,
          byte_18039EE29,
          v17,
          v18,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&fPending,
          (__int64)&v38,
          (__int64)v35,
          (__int64)&v37,
          (__int64)&Context);
      }
      if ( a2 )
      {
        if ( *((_BYTE *)a2 + 4) == 1 )
        {
          if ( v8 )
          {
            v21 = (_DWORD *)*((_QWORD *)wil::details::FeatureLogging::Instance() + 1);
            if ( *v21 > 5u )
            {
              if ( tlgKeywordOn((__int64)v21, 10LL) )
              {
                v40 = *a5;
                LOWORD(fPending) = *((unsigned __int8 *)a2 + 4);
                v39 = a2[1];
                v37 = *a2;
                Context = a8;
                LOBYTE(v35[0]) = 1;
                v38 = v11;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  v22,
                  byte_18039EDB1,
                  v23,
                  v24,
                  (__int64)&v38,
                  (__int64)&v37,
                  (__int64)&v39,
                  (__int64)&fPending,
                  (__int64)v35,
                  (__int64)&v40,
                  (__int64)&Context);
              }
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v25 = (_DWORD *)*((_QWORD *)wil::details::FeatureLogging::Instance() + 1);
      if ( *v25 > 5u && tlgKeywordOn((__int64)v25, 4LL) )
      {
        Context = a8;
        LOBYTE(v38) = v8 != 0;
        LOBYTE(v35[0]) = (_BYTE)a7;
        v40 = *(_DWORD *)a6;
        if ( a2 )
        {
          LOWORD(fPending) = *((unsigned __int8 *)a2 + 4);
          v37 = a2[1];
          v29 = *a2;
        }
        else
        {
          v37 = -1;
          LOWORD(fPending) = -1;
          v29 = -1;
        }
        v39 = v29;
        v42 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v26,
          byte_18039ED29,
          v27,
          v28,
          (__int64)&v42,
          (__int64)&v39,
          (__int64)&v37,
          (__int64)&fPending,
          (__int64)&v38,
          (__int64)&v40,
          (__int64)v35,
          (__int64)&Context);
      }
    }
    else if ( a3 )
    {
      v30 = (_DWORD *)*((_QWORD *)wil::details::FeatureLogging::Instance() + 1);
      if ( *v30 > 2u )
      {
        if ( tlgKeywordOn((__int64)v30, 1LL) )
        {
          v42 = *((_DWORD *)a3 + 20);
          v46 = (const wchar_t *)*((_QWORD *)a3 + 11);
          v40 = *((_DWORD *)a3 + 8);
          v47 = (const wchar_t *)*((_QWORD *)a3 + 5);
          v48 = (const wchar_t *)*((_QWORD *)a3 + 6);
          v49 = (const wchar_t *)*((_QWORD *)a3 + 12);
          v50 = (const wchar_t *)*((_QWORD *)a3 + 9);
          LOWORD(v38) = *((_WORD *)a3 + 28);
          v51 = (const wchar_t *)*((_QWORD *)a3 + 8);
          v52 = (const wchar_t *)*((_QWORD *)a3 + 2);
          v53 = (const wchar_t *)*((_QWORD *)a3 + 3);
          v35[0] = *((_WORD *)a3 + 2);
          v44 = (_RTL_RUN_ONCE *)*((_QWORD *)a3 + 1);
          v39 = *(_DWORD *)a3;
          if ( a2 )
          {
            LOWORD(fPending) = *((unsigned __int8 *)a2 + 4);
            v37 = a2[1];
            v34 = *a2;
          }
          else
          {
            v37 = -1;
            LOWORD(fPending) = -1;
            v34 = -1;
          }
          v43 = v34;
          LODWORD(Context) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v31,
            byte_18039EC09,
            v32,
            v33,
            (__int64)&Context,
            (__int64)&v43,
            (__int64)&v37,
            (__int64)&fPending,
            (__int64)&v39,
            (const wchar_t **)&v44,
            (__int64)v35,
            &v53,
            &v52,
            &v51,
            (__int64)&v38,
            &v50,
            &v49,
            &v48,
            &v47,
            (__int64)&v40,
            &v46,
            (__int64)&v42);
        }
      }
    }
  }
}
