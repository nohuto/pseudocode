/*
 * XREFs of ?Stop@RunActivity@PlayToReceiverManagerTelemetry@@QEAAXJ_N0@Z @ 0x1800489C0
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800480B8 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180008B7C (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@5@Z @ 0x180013BC8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@U3@@-$.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x180048B10 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@7@Z @ 0x18034E810 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18034E810.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::RunActivity::Stop(
        PlayToReceiverManagerTelemetry::RunActivity *this,
        int a2,
        char a3,
        char a4)
{
  int *v4; // rax
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // eax
  int *v16; // rdi
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // rax
  _BYTE v22[4]; // [rsp+C8h] [rbp-80h] BYREF
  int v23; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+D0h] [rbp-78h] BYREF
  int v25; // [rsp+D4h] [rbp-74h] BYREF
  int v26; // [rsp+D8h] [rbp-70h] BYREF
  int v27; // [rsp+DCh] [rbp-6Ch] BYREF
  int v28; // [rsp+E0h] [rbp-68h] BYREF
  int v29; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v33; // [rsp+100h] [rbp-48h] BYREF
  __int64 v34; // [rsp+108h] [rbp-40h] BYREF
  __int64 v35; // [rsp+110h] [rbp-38h] BYREF
  __int64 v36; // [rsp+118h] [rbp-30h] BYREF
  __int64 v37; // [rsp+120h] [rbp-28h] BYREF
  __int64 v38; // [rsp+128h] [rbp-20h] BYREF
  __int64 v39; // [rsp+130h] [rbp-18h] BYREF
  __int64 v40; // [rsp+158h] [rbp+10h] BYREF

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 >= 0 || v9 != v4[22] || (v16 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
            v10,
            _lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_);
    v12 = *(_DWORD **)(v11 + 8);
    if ( *v12 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v11 + 8), 0x200000000000LL) )
    {
      LOBYTE(v40) = a4;
      v22[0] = a3;
      v25 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 6);
      v24 = CurrentThreadId;
      v15 = *(_DWORD *)(v14 + 76);
      v30 = 0LL;
      v23 = v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (int)v12,
        (int)&unk_1804C06A0,
        v14 + 8,
        0,
        (__int64)&v30,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)v22,
        (__int64)&v40);
    }
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = *(_DWORD **)(wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                         v17,
                         _lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v18 > 5u && (unsigned __int8)tlgKeywordOn(v18, 0x200000000000LL) )
    {
      v31 = *((_QWORD *)v16 + 15);
      v32 = *((_QWORD *)v16 + 14);
      v20 = *((_QWORD *)this + 6);
      v27 = v16[26];
      v21 = *((_QWORD *)v16 + 12);
      v30 = 0LL;
      v33 = v21;
      v34 = *((_QWORD *)v16 + 11);
      v28 = v16[20];
      v35 = *((_QWORD *)v16 + 9);
      v29 = v16[8];
      v36 = *((_QWORD *)v16 + 3);
      v23 = *v16;
      v37 = *((_QWORD *)v16 + 16);
      v24 = v16[16];
      v38 = *((_QWORD *)v16 + 7);
      v25 = v16[2];
      LOBYTE(v40) = a4;
      v22[0] = a3;
      v26 = a2;
      v39 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v19,
        (int)&dword_1804C055C,
        v20 + 8,
        (__int64)&v30,
        (__int64)&v39,
        (__int64)&v25,
        (__int64)&v38,
        (__int64)&v24,
        (__int64)&v37,
        (__int64)&v23,
        (__int64)&v36,
        (__int64)&v29,
        (__int64)&v35,
        (__int64)&v28,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v27,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v26,
        (__int64)v22,
        (__int64)&v40);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::RunActivity *)((char *)this + 8));
}
