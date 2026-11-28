/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x140009170
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x140035A98 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x14003C498 (atexit.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x14005F874 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14005FB54 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14005FC2C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x140062344 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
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
  __int64 v12; // rcx
  _DWORD *v13; // rax
  _DWORD *v14; // rcx
  int v15; // r8d
  int v16; // r9d
  int v17; // eax
  int v18; // eax
  _DWORD *v19; // rcx
  int v20; // ecx
  int v21; // r8d
  int v22; // r9d
  _DWORD *v23; // rcx
  int v24; // ecx
  int v25; // r8d
  int v26; // r9d
  int v27; // eax
  _DWORD *v28; // rcx
  int v29; // ecx
  int v30; // eax
  _WORD v31[2]; // [rsp+B0h] [rbp-80h] BYREF
  BOOL v32; // [rsp+B4h] [rbp-7Ch] BYREF
  int v33; // [rsp+B8h] [rbp-78h] BYREF
  int v34; // [rsp+BCh] [rbp-74h] BYREF
  int v35; // [rsp+C0h] [rbp-70h] BYREF
  int v36; // [rsp+C4h] [rbp-6Ch] BYREF
  LPVOID Context; // [rsp+C8h] [rbp-68h] BYREF
  int v38; // [rsp+D0h] [rbp-60h] BYREF
  int v39; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v40; // [rsp+D8h] [rbp-58h] BYREF
  int v41; // [rsp+E0h] [rbp-50h]
  __int64 v42; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v43; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v45; // [rsp+100h] [rbp-30h] BYREF
  __int64 v46; // [rsp+108h] [rbp-28h] BYREF
  __int64 v47; // [rsp+110h] [rbp-20h] BYREF
  __int64 v48; // [rsp+118h] [rbp-18h] BYREF
  __int64 v49; // [rsp+120h] [rbp-10h] BYREF

  v8 = (int)a4;
  v11 = (int)this;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &v32, &Context) && v32 )
  {
    v40 = (__int64)&`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    Context = &qword_1400CBCB0;
    qword_1400CBCB0 = (__int64)&wil::details::FeatureLogging::`vftable';
    qword_1400CBCC8 = (__int64)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v41 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v40);
  }
  v13 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v13 && *v13 )
  {
    if ( a5 )
    {
      v14 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v12,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v14 > 5u && (unsigned __int8)tlgKeywordOn(v14, 2LL) )
      {
        v17 = *a5;
        Context = a8;
        LOBYTE(v31[0]) = v8 != 0;
        v32 = v17;
        if ( a2 )
        {
          LOWORD(v34) = *((unsigned __int8 *)a2 + 4);
          v33 = a2[1];
          v18 = *a2;
        }
        else
        {
          v33 = -1;
          LOWORD(v34) = -1;
          v18 = -1;
        }
        v35 = v18;
        v36 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          (_DWORD)v14,
          (unsigned int)&unk_1400ACFA2,
          v15,
          v16,
          (__int64)&v36,
          (__int64)&v35,
          (__int64)&v33,
          (__int64)&v34,
          (__int64)v31,
          (__int64)&v32,
          (__int64)&Context);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v19 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                               v14,
                               _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                           + 8);
          if ( *v19 > 5u )
          {
            if ( (unsigned __int8)tlgKeywordOn(v19, 10LL) )
            {
              v36 = *a5;
              LOWORD(v33) = *((unsigned __int8 *)a2 + 4);
              v35 = a2[1];
              v32 = *a2;
              Context = a8;
              LOBYTE(v31[0]) = 1;
              v34 = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v20,
                (unsigned int)&unk_1400AD1BB,
                v21,
                v22,
                (__int64)&v34,
                (__int64)&v32,
                (__int64)&v35,
                (__int64)&v33,
                (__int64)v31,
                (__int64)&v36,
                (__int64)&Context);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v23 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v12,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v23 > 5u && (unsigned __int8)tlgKeywordOn(v23, 4LL) )
      {
        Context = a8;
        LOBYTE(v34) = v8 != 0;
        LOBYTE(v31[0]) = (_BYTE)a7;
        v36 = *(_DWORD *)a6;
        if ( a2 )
        {
          LOWORD(v33) = *((unsigned __int8 *)a2 + 4);
          v32 = a2[1];
          v27 = *a2;
        }
        else
        {
          v32 = -1;
          LOWORD(v33) = -1;
          v27 = -1;
        }
        v35 = v27;
        v38 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v24,
          (unsigned int)&unk_1400AD013,
          v25,
          v26,
          (__int64)&v38,
          (__int64)&v35,
          (__int64)&v32,
          (__int64)&v33,
          (__int64)&v34,
          (__int64)&v36,
          (__int64)v31,
          (__int64)&Context);
      }
    }
    else if ( a3 )
    {
      v28 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                           v12,
                           _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                       + 8);
      if ( *v28 > 2u )
      {
        if ( (unsigned __int8)tlgKeywordOn(v28, 1LL) )
        {
          v38 = *((_DWORD *)a3 + 20);
          v42 = *((_QWORD *)a3 + 11);
          v36 = *((_DWORD *)a3 + 8);
          v43 = *((_QWORD *)a3 + 5);
          v44 = *((_QWORD *)a3 + 6);
          v45 = *((_QWORD *)a3 + 12);
          v46 = *((_QWORD *)a3 + 9);
          LOWORD(v34) = *((_WORD *)a3 + 28);
          v47 = *((_QWORD *)a3 + 8);
          v48 = *((_QWORD *)a3 + 2);
          v49 = *((_QWORD *)a3 + 3);
          v31[0] = *((_WORD *)a3 + 2);
          v40 = *((_QWORD *)a3 + 1);
          v35 = *(_DWORD *)a3;
          if ( a2 )
          {
            LOWORD(v33) = *((unsigned __int8 *)a2 + 4);
            v32 = a2[1];
            v30 = *a2;
          }
          else
          {
            v32 = -1;
            LOWORD(v33) = -1;
            v30 = -1;
          }
          v39 = v30;
          LODWORD(Context) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v29,
            (int)&dword_1400AD09B,
            (__int64)&Context,
            (__int64)&v39,
            (__int64)&v32,
            (__int64)&v33,
            (__int64)&v35,
            (__int64)&v40,
            (__int64)v31,
            (__int64)&v49,
            (__int64)&v48,
            (__int64)&v47,
            (__int64)&v34,
            (__int64)&v46,
            (__int64)&v45,
            (__int64)&v44,
            (__int64)&v43,
            (__int64)&v36,
            (__int64)&v42,
            (__int64)&v38);
        }
      }
    }
  }
}
