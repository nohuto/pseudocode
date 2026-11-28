/*
 * XREFs of ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAX_NJ@Z @ 0x180045BC4
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800BA09C (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180008B7C (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x180048B10 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QEAAPEAVPlayToReceiverManagerLog.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18034E4C4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18034E4C4.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this,
        char a2,
        int a3)
{
  int *v3; // rax
  int v7; // ecx
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  int v12; // eax
  int *v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  _BYTE v18[4]; // [rsp+D0h] [rbp-80h] BYREF
  int v19; // [rsp+D4h] [rbp-7Ch] BYREF
  DWORD v20; // [rsp+D8h] [rbp-78h] BYREF
  int v21; // [rsp+DCh] [rbp-74h] BYREF
  int v22; // [rsp+E0h] [rbp-70h] BYREF
  int v23; // [rsp+E4h] [rbp-6Ch] BYREF
  int v24; // [rsp+E8h] [rbp-68h] BYREF
  int v25; // [rsp+ECh] [rbp-64h] BYREF
  int v26; // [rsp+F0h] [rbp-60h] BYREF
  int v27; // [rsp+F4h] [rbp-5Ch] BYREF
  __int64 v28; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+100h] [rbp-50h] BYREF
  __int64 v30; // [rsp+108h] [rbp-48h] BYREF
  __int64 v31; // [rsp+110h] [rbp-40h] BYREF
  __int64 v32; // [rsp+118h] [rbp-38h] BYREF
  __int64 v33; // [rsp+120h] [rbp-30h] BYREF
  __int64 v34; // [rsp+128h] [rbp-28h] BYREF
  __int64 v35; // [rsp+130h] [rbp-20h] BYREF
  __int64 v36; // [rsp+138h] [rbp-18h] BYREF
  __int64 v37; // [rsp+140h] [rbp-10h] BYREF
  __int64 v38; // [rsp+148h] [rbp-8h] BYREF
  char v39[32]; // [rsp+150h] [rbp+0h] BYREF
  __int64 *v40; // [rsp+170h] [rbp+20h]
  int v41; // [rsp+178h] [rbp+28h]
  int v42; // [rsp+17Ch] [rbp+2Ch]
  int *v43; // [rsp+180h] [rbp+30h]
  int v44; // [rsp+188h] [rbp+38h]
  int v45; // [rsp+18Ch] [rbp+3Ch]
  DWORD *v46; // [rsp+190h] [rbp+40h]
  int v47; // [rsp+198h] [rbp+48h]
  int v48; // [rsp+19Ch] [rbp+4Ch]
  _BYTE *v49; // [rsp+1A0h] [rbp+50h]
  int v50; // [rsp+1A8h] [rbp+58h]
  int v51; // [rsp+1ACh] [rbp+5Ch]
  int *v52; // [rsp+1B0h] [rbp+60h]
  int v53; // [rsp+1B8h] [rbp+68h]
  int v54; // [rsp+1BCh] [rbp+6Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v13 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = *(_DWORD **)(wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                        v8,
                        _lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v9 > 5u )
    {
      v21 = a3;
      v18[0] = a2;
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 6);
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v20 = CurrentThreadId;
      v12 = *(_DWORD *)(v11 + 76);
      v28 = 0LL;
      v19 = v12;
      v52 = &v21;
      v49 = v18;
      v46 = &v20;
      v43 = &v19;
      v40 = &v28;
      v53 = 4;
      v47 = 4;
      v44 = 4;
      v50 = 1;
      v41 = 8;
      tlgWriteTransfer_EventWriteTransfer((int)v9, (int)&dword_1804C075B, v11 + 8, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v39);
    }
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = *(_DWORD **)(wil::details::static_lazy<PlayToReceiverManagerLogging>::get(
                         v14,
                         _lambda_adf414d4816eb8287e92eb4757d6d00d_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v15 > 5u )
    {
      v29 = *((_QWORD *)v13 + 6);
      v23 = v13[17];
      v24 = v13[4];
      v30 = *((_QWORD *)v13 + 15);
      v31 = *((_QWORD *)v13 + 14);
      v25 = v13[26];
      v32 = *((_QWORD *)v13 + 12);
      v16 = *((_QWORD *)v13 + 11);
      v28 = 0LL;
      v17 = *((_QWORD *)this + 6);
      v33 = v16;
      v26 = v13[20];
      v34 = *((_QWORD *)v13 + 9);
      v27 = v13[8];
      v35 = *((_QWORD *)v13 + 3);
      v19 = *v13;
      v36 = *((_QWORD *)v13 + 16);
      v20 = v13[16];
      v37 = *((_QWORD *)v13 + 7);
      v21 = v13[2];
      v22 = a3;
      v18[0] = a2;
      v38 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (int)v15,
        (int)&dword_1804C07D0,
        v17 + 8,
        (__int64)&v28,
        (__int64)&v38,
        (__int64)&v21,
        (__int64)&v37,
        (__int64)&v20,
        (__int64)&v36,
        (__int64)&v19,
        (__int64)&v35,
        (__int64)&v27,
        (__int64)&v34,
        (__int64)&v26,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v25,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v29,
        (__int64)v18,
        (__int64)&v22);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)((char *)this + 8));
}
