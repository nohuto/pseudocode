/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x140033970
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     atexit @ 0x140043088 (atexit.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x14007722C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14007750C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1400775E0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x14007A254 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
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
  int v8; // r14d
  int v11; // r12d
  unsigned __int16 **v12; // rsi
  bool v13; // zf
  ULONGLONG *v14; // r9
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  int v18; // ecx
  int v19; // r9d
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  _DWORD *v23; // rcx
  int v24; // ecx
  int v25; // r9d
  __int64 v26; // rcx
  _DWORD *v27; // rcx
  int v28; // ecx
  int v29; // r9d
  int v30; // eax
  __int64 v31; // rcx
  _DWORD *v32; // rcx
  int v33; // ecx
  int v34; // eax
  _WORD v35[2]; // [rsp+B0h] [rbp-80h] BYREF
  BOOL v36; // [rsp+B4h] [rbp-7Ch] BYREF
  int v37; // [rsp+B8h] [rbp-78h] BYREF
  int v38; // [rsp+BCh] [rbp-74h] BYREF
  int v39; // [rsp+C0h] [rbp-70h] BYREF
  int v40; // [rsp+C4h] [rbp-6Ch] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-68h] BYREF
  int v42; // [rsp+D0h] [rbp-60h] BYREF
  int v43; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v44; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v46; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v49; // [rsp+100h] [rbp-30h] BYREF
  __int64 v50; // [rsp+108h] [rbp-28h] BYREF
  __int64 v51; // [rsp+110h] [rbp-20h] BYREF
  GUID ProviderId; // [rsp+118h] [rbp-18h] BYREF
  int v53[4]; // [rsp+128h] [rbp-8h] BYREF

  v8 = (int)a4;
  Context = 0LL;
  v11 = (int)this;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &v36, &Context) && v36 )
  {
    Context = &qword_1400E4288;
    qword_1400E4288 = (__int64)&wil::details::FeatureLogging::`vftable';
    qword_1400E42A0 = &`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v12 = (unsigned __int16 **)qword_1400E42A0;
    qword_1400E4290 = (__int64)qword_1400E42A0;
    byte_1400E4298 = 1;
    v13 = *((_QWORD *)qword_1400E42A0 + 4) == 0LL;
    ProviderId = *(GUID *)(*((_QWORD *)qword_1400E42A0 + 1) - 16LL);
    if ( !v13 )
      __fastfail(5u);
    v14 = (ULONGLONG *)((char *)qword_1400E42A0 + 32);
    *((_QWORD *)qword_1400E42A0 + 5) = 0LL;
    v12[6] = 0LL;
    if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, v12, v14) )
      EtwEventSetInformation((REGHANDLE)v12[4], (EVENT_INFO_CLASS)2, v12[1], *v12[1]);
    dword_1400E429C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1400E4288 + 8))(&qword_1400E4288);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &qword_1400E4288);
  }
  v15 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v15 && *v15 )
  {
    if ( a5 )
    {
      WLGetTSActivityId(&ProviderId);
      v17 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v16,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v17 > 5u && tlgKeywordOn((__int64)v17, 2LL) )
      {
        v20 = *a5;
        Context = a8;
        LOBYTE(v35[0]) = v8 != 0;
        v36 = v20;
        if ( a2 )
        {
          LOWORD(v38) = *((unsigned __int8 *)a2 + 4);
          v37 = a2[1];
          v21 = *a2;
        }
        else
        {
          v37 = -1;
          LOWORD(v38) = -1;
          v21 = -1;
        }
        v39 = v21;
        v40 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v18,
          (unsigned int)&unk_1400C4E92,
          (unsigned int)&ProviderId,
          v19,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&v37,
          (__int64)&v38,
          (__int64)v35,
          (__int64)&v36,
          (__int64)&Context);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          WLGetTSActivityId(&ProviderId);
          v23 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                               v22,
                               _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                           + 8);
          if ( *v23 > 5u )
          {
            if ( tlgKeywordOn((__int64)v23, 10LL) )
            {
              v40 = *a5;
              LOWORD(v37) = *((unsigned __int8 *)a2 + 4);
              v39 = a2[1];
              v36 = *a2;
              Context = a8;
              LOBYTE(v35[0]) = 1;
              v38 = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v24,
                (unsigned int)&unk_1400C4BC4,
                (unsigned int)&ProviderId,
                v25,
                (__int64)&v38,
                (__int64)&v36,
                (__int64)&v39,
                (__int64)&v37,
                (__int64)v35,
                (__int64)&v40,
                (__int64)&Context);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      WLGetTSActivityId(&ProviderId);
      v27 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v26,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v27 > 5u && tlgKeywordOn((__int64)v27, 4LL) )
      {
        Context = a8;
        LOBYTE(v38) = v8 != 0;
        LOBYTE(v35[0]) = (_BYTE)a7;
        v40 = *(_DWORD *)a6;
        if ( a2 )
        {
          LOWORD(v37) = *((unsigned __int8 *)a2 + 4);
          v36 = a2[1];
          v30 = *a2;
        }
        else
        {
          v36 = -1;
          LOWORD(v37) = -1;
          v30 = -1;
        }
        v39 = v30;
        v42 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v28,
          (unsigned int)&unk_1400C4A29,
          (unsigned int)&ProviderId,
          v29,
          (__int64)&v42,
          (__int64)&v39,
          (__int64)&v36,
          (__int64)&v37,
          (__int64)&v38,
          (__int64)&v40,
          (__int64)v35,
          (__int64)&Context);
      }
    }
    else if ( a3 )
    {
      WLGetTSActivityId(v53);
      v32 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v31,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v32 > 2u )
      {
        if ( tlgKeywordOn((__int64)v32, 1LL) )
        {
          v42 = *((_DWORD *)a3 + 20);
          v44 = *((_QWORD *)a3 + 11);
          v40 = *((_DWORD *)a3 + 8);
          v45 = *((_QWORD *)a3 + 5);
          v46 = *((_QWORD *)a3 + 6);
          v47 = *((_QWORD *)a3 + 12);
          v48 = *((_QWORD *)a3 + 9);
          LOWORD(v38) = *((_WORD *)a3 + 28);
          v49 = *((_QWORD *)a3 + 8);
          v50 = *((_QWORD *)a3 + 2);
          v51 = *((_QWORD *)a3 + 3);
          v35[0] = *((_WORD *)a3 + 2);
          *(_QWORD *)&ProviderId.Data1 = *((_QWORD *)a3 + 1);
          v39 = *(_DWORD *)a3;
          if ( a2 )
          {
            LOWORD(v37) = *((unsigned __int8 *)a2 + 4);
            v36 = a2[1];
            v34 = *a2;
          }
          else
          {
            v36 = -1;
            LOWORD(v37) = -1;
            v34 = -1;
          }
          v43 = v34;
          LODWORD(Context) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v33,
            (int)&dword_1400C4D72,
            (int)v53,
            (__int64)&Context,
            (__int64)&v43,
            (__int64)&v36,
            (__int64)&v37,
            (__int64)&v39,
            (__int64)&ProviderId,
            (__int64)v35,
            (__int64)&v51,
            (__int64)&v50,
            (__int64)&v49,
            (__int64)&v38,
            (__int64)&v48,
            (__int64)&v47,
            (__int64)&v46,
            (__int64)&v45,
            (__int64)&v40,
            (__int64)&v44,
            (__int64)&v42);
        }
      }
    }
  }
}
