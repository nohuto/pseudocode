/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800D55E0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x1801ECCF0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801ECFD0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801ED0A8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x1801F0A64 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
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
  int v8; // r15d
  int v11; // r12d
  _DWORD *v12; // rcx
  unsigned __int16 **v13; // rsi
  REGHANDLE *v14; // r14
  bool v15; // zf
  _DWORD *v16; // rcx
  int v17; // r8d
  int v18; // r9d
  int v19; // eax
  int v20; // eax
  _DWORD *v21; // rcx
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  _DWORD *v25; // rcx
  int v26; // ecx
  int v27; // r8d
  int v28; // r9d
  int v29; // eax
  _DWORD *v30; // rcx
  int v31; // ecx
  int v32; // eax
  _WORD v33[2]; // [rsp+B8h] [rbp-80h] BYREF
  int v34; // [rsp+BCh] [rbp-7Ch] BYREF
  int v35; // [rsp+C0h] [rbp-78h] BYREF
  int v36; // [rsp+C4h] [rbp-74h] BYREF
  int v37; // [rsp+C8h] [rbp-70h] BYREF
  int v38; // [rsp+CCh] [rbp-6Ch] BYREF
  __int64 v39; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v42; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v45; // [rsp+100h] [rbp-38h] BYREF
  __int64 v46; // [rsp+108h] [rbp-30h] BYREF
  __int64 v47; // [rsp+110h] [rbp-28h] BYREF
  LPVOID Context; // [rsp+118h] [rbp-20h] BYREF
  BOOL fPending; // [rsp+120h] [rbp-18h] BYREF
  GUID ProviderId; // [rsp+128h] [rbp-10h] BYREF

  Context = 0LL;
  v8 = (int)a4;
  v11 = (int)this;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180757B30;
    qword_180757B30 = (__int64)&FileExplorerLogging::`vftable';
    CallbackContext = &`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v13 = (unsigned __int16 **)CallbackContext;
    qword_180757B38 = (__int64)CallbackContext;
    byte_180757B40 = 1;
    v14 = (REGHANDLE *)((char *)CallbackContext + 32);
    v15 = *((_QWORD *)CallbackContext + 4) == 0LL;
    ProviderId = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
    if ( !v15 )
      __fastfail(5u);
    *((_QWORD *)CallbackContext + 5) = 0LL;
    v13[6] = 0LL;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, v13, v14) )
      EtwEventSetInformation(*v14, (EVENT_INFO_CLASS)2, v13[1], *v13[1]);
    dword_180757B44 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180757B30 + 8))(&qword_180757B30);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &qword_180757B30);
  }
  v12 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      v16 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v12,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v16 > 5u && tlgKeywordOn((__int64)v16, 2LL) )
      {
        v19 = *a5;
        Context = a8;
        LOBYTE(v33[0]) = v8 != 0;
        fPending = v19;
        if ( a2 )
        {
          LOWORD(v35) = *((unsigned __int8 *)a2 + 4);
          v34 = a2[1];
          v20 = *a2;
        }
        else
        {
          v34 = -1;
          LOWORD(v35) = -1;
          v20 = -1;
        }
        v36 = v20;
        v37 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (_DWORD)v16,
          (unsigned int)&unk_1806925CA,
          v17,
          v18,
          (__int64)&v37,
          (__int64)&v36,
          (__int64)&v34,
          (__int64)&v35,
          (__int64)v33,
          (__int64)&fPending,
          (__int64)&Context);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v21 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                               v16,
                               _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                           + 8);
          if ( *v21 > 5u )
          {
            if ( tlgKeywordOn((__int64)v21, 10LL) )
            {
              v37 = *a5;
              LOWORD(v34) = *((unsigned __int8 *)a2 + 4);
              v36 = a2[1];
              fPending = *a2;
              Context = a8;
              LOBYTE(v33[0]) = 1;
              v35 = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v22,
                (unsigned int)&unk_180692309,
                v23,
                v24,
                (__int64)&v35,
                (__int64)&fPending,
                (__int64)&v36,
                (__int64)&v34,
                (__int64)v33,
                (__int64)&v37,
                (__int64)&Context);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v25 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v12,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v25 > 5u && tlgKeywordOn((__int64)v25, 4LL) )
      {
        Context = a8;
        LOBYTE(v35) = v8 != 0;
        LOBYTE(v33[0]) = (_BYTE)a7;
        v37 = *(_DWORD *)a6;
        if ( a2 )
        {
          LOWORD(v34) = *((unsigned __int8 *)a2 + 4);
          fPending = a2[1];
          v29 = *a2;
        }
        else
        {
          fPending = -1;
          LOWORD(v34) = -1;
          v29 = -1;
        }
        v36 = v29;
        v38 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v26,
          (unsigned int)&unk_18069263B,
          v27,
          v28,
          (__int64)&v38,
          (__int64)&v36,
          (__int64)&fPending,
          (__int64)&v34,
          (__int64)&v35,
          (__int64)&v37,
          (__int64)v33,
          (__int64)&Context);
      }
    }
    else if ( a3 )
    {
      v30 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v12,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v30 > 2u )
      {
        if ( tlgKeywordOn((__int64)v30, 1LL) )
        {
          v38 = *((_DWORD *)a3 + 20);
          v40 = *((_QWORD *)a3 + 11);
          v37 = *((_DWORD *)a3 + 8);
          v41 = *((_QWORD *)a3 + 5);
          v42 = *((_QWORD *)a3 + 6);
          v43 = *((_QWORD *)a3 + 12);
          v44 = *((_QWORD *)a3 + 9);
          LOWORD(v35) = *((_WORD *)a3 + 28);
          v45 = *((_QWORD *)a3 + 8);
          v46 = *((_QWORD *)a3 + 2);
          v47 = *((_QWORD *)a3 + 3);
          v33[0] = *((_WORD *)a3 + 2);
          *(_QWORD *)&ProviderId.Data1 = *((_QWORD *)a3 + 1);
          v36 = *(_DWORD *)a3;
          if ( a2 )
          {
            LOWORD(v34) = *((unsigned __int8 *)a2 + 4);
            fPending = a2[1];
            v32 = *a2;
          }
          else
          {
            fPending = -1;
            LOWORD(v34) = -1;
            v32 = -1;
          }
          LODWORD(v39) = v32;
          LODWORD(Context) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v31,
            (int)&dword_1806926C3,
            (__int64)&Context,
            (__int64)&v39,
            (__int64)&fPending,
            (__int64)&v34,
            (__int64)&v36,
            (__int64)&ProviderId,
            (__int64)v33,
            (__int64)&v47,
            (__int64)&v46,
            (__int64)&v45,
            (__int64)&v35,
            (__int64)&v44,
            (__int64)&v43,
            (__int64)&v42,
            (__int64)&v41,
            (__int64)&v37,
            (__int64)&v40,
            (__int64)&v38);
        }
      }
    }
  }
}
