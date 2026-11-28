/*
 * XREFs of ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QEAAXPEBGJ_N1@Z @ 0x18019F4D0
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801A10C0 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800FFD20 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefl.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645664AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x18019C190 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18019C190.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@6@Z @ 0x18019CAC8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapper.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801A3B6C (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

void __fastcall AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
        AutoplayUITelemetry::InvokeAutoplayHandler *this,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        bool a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _DWORD *v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r9
  _BYTE v25[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v26; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v27; // [rsp+C8h] [rbp-78h] BYREF
  int v28; // [rsp+CCh] [rbp-74h] BYREF
  int v29; // [rsp+D0h] [rbp-70h] BYREF
  int v30; // [rsp+D4h] [rbp-6Ch] BYREF
  int v31; // [rsp+D8h] [rbp-68h] BYREF
  int v32; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+100h] [rbp-40h] BYREF
  __int64 v38; // [rsp+108h] [rbp-38h] BYREF
  __int64 v39; // [rsp+110h] [rbp-30h] BYREF
  __int64 v40; // [rsp+118h] [rbp-28h] BYREF
  __int64 v41; // [rsp+120h] [rbp-20h] BYREF
  __int64 v42; // [rsp+128h] [rbp-18h] BYREF
  __int64 v43; // [rsp+130h] [rbp-10h] BYREF
  __int64 v44; // [rsp+160h] [rbp+20h] BYREF

  v5 = (int *)*((_QWORD *)this + 6);
  v10 = v5[19];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v19 = wil::details::static_lazy<AutoplayUILogging>::get(
            v18,
            _lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
    v20 = *(_DWORD **)(v19 + 8);
    if ( *v20 > 5u && tlgKeywordOn(*(_QWORD *)(v19 + 8), 0x400000000000LL) )
    {
      LOBYTE(v44) = a5;
      v25[0] = a4;
      v28 = a3;
      v34 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *((_QWORD *)this + 6);
      v27 = CurrentThreadId;
      v23 = *(_DWORD *)(v22 + 76);
      v33 = 0LL;
      v26 = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v20,
        (unsigned __int8 *)dword_1804ACF14,
        (const GUID *)(v22 + 8),
        v24,
        (__int64)&v33,
        (__int64)&v26,
        (__int64)&v27,
        (const WCHAR **)&v34,
        (__int64)&v28,
        (__int64)v25,
        (__int64)&v44);
    }
  }
  else
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = *(_DWORD **)(wil::details::static_lazy<AutoplayUILogging>::get(
                         v12,
                         _lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      LOBYTE(v44) = a5;
      v36 = *((_QWORD *)v11 + 15);
      v37 = *((_QWORD *)v11 + 14);
      v30 = v11[26];
      v16 = *((_QWORD *)this + 6);
      v38 = *((_QWORD *)v11 + 12);
      v17 = *((_QWORD *)v11 + 11);
      v34 = 0LL;
      v39 = v17;
      v31 = v11[20];
      v40 = *((_QWORD *)v11 + 9);
      v32 = v11[8];
      v41 = *((_QWORD *)v11 + 3);
      v26 = *v11;
      v42 = *((_QWORD *)v11 + 16);
      v27 = v11[16];
      v43 = *((_QWORD *)v11 + 7);
      v28 = v11[2];
      v25[0] = a4;
      v29 = a3;
      v35 = (__int64)a2;
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v14,
        (unsigned __int8 *)dword_1804ACFF0,
        (const GUID *)(v16 + 8),
        v15,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v28,
        (const char **)&v43,
        (__int64)&v27,
        (const char **)&v42,
        (__int64)&v26,
        (const WCHAR **)&v41,
        (__int64)&v32,
        (const char **)&v40,
        (__int64)&v31,
        (const char **)&v39,
        (const WCHAR **)&v38,
        (__int64)&v30,
        (const char **)&v37,
        (const WCHAR **)&v36,
        (const WCHAR **)&v35,
        (__int64)&v29,
        (__int64)v25,
        (__int64)&v44);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AutoplayUITelemetry::InvokeAutoplayHandler *)((char *)this + 8));
}
