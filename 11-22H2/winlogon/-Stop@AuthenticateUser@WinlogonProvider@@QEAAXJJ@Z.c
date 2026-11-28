/*
 * XREFs of ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x14008BF64
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020414 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456344@Z @ 0x140088DB0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_140088DB0.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x14008AC2C (-IgnoreCurrentThread@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefle.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x14008FED0 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 */

void __fastcall WinlogonProvider::AuthenticateUser::Stop(WinlogonProvider::AuthenticateUser *this, int a2, int a3)
{
  __int64 v3; // rax
  int v7; // ecx
  __int64 v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _DWORD *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v20; // [rsp+C4h] [rbp-7Ch] BYREF
  int v21; // [rsp+C8h] [rbp-78h] BYREF
  int v22; // [rsp+CCh] [rbp-74h] BYREF
  int v23; // [rsp+D0h] [rbp-70h] BYREF
  int v24; // [rsp+D4h] [rbp-6Ch] BYREF
  int v25; // [rsp+D8h] [rbp-68h] BYREF
  int v26; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+100h] [rbp-40h] BYREF
  __int64 v32; // [rsp+108h] [rbp-38h] BYREF
  __int64 v33; // [rsp+110h] [rbp-30h] BYREF
  __int64 v34; // [rsp+118h] [rbp-28h] BYREF
  __int64 v35; // [rsp+120h] [rbp-20h] BYREF
  __int64 v36; // [rsp+128h] [rbp-18h] BYREF
  __int64 v37; // [rsp+130h] [rbp-10h] BYREF
  char v38[32]; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v39; // [rsp+160h] [rbp+20h]
  int v40; // [rsp+168h] [rbp+28h]
  int v41; // [rsp+16Ch] [rbp+2Ch]
  int *v42; // [rsp+170h] [rbp+30h]
  int v43; // [rsp+178h] [rbp+38h]
  int v44; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v45; // [rsp+180h] [rbp+40h]
  int v46; // [rsp+188h] [rbp+48h]
  int v47; // [rsp+18Ch] [rbp+4Ch]
  __int64 *v48; // [rsp+190h] [rbp+50h]
  int v49; // [rsp+198h] [rbp+58h]
  int v50; // [rsp+19Ch] [rbp+5Ch]
  int *v51; // [rsp+1A0h] [rbp+60h]
  int v52; // [rsp+1A8h] [rbp+68h]
  int v53; // [rsp+1ACh] [rbp+6Ch]
  int *v54; // [rsp+1B0h] [rbp+70h]
  int v55; // [rsp+1B8h] [rbp+78h]
  int v56; // [rsp+1BCh] [rbp+7Ch]

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v8 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v15 = wil::details::static_lazy<WinlogonProvider>::get(
            v14,
            _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v16 = (_DWORD *)v15[1];
    if ( *v16 > 5u && tlgKeywordOn(v15[1], 0x800000000000LL) )
    {
      v22 = a3;
      v28 = 0x1000000LL;
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 6);
      v56 = 0;
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v41 = 0;
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 76);
      v54 = &v22;
      v51 = &v21;
      v48 = &v28;
      v45 = &v20;
      v42 = &v19;
      v39 = &v27;
      v55 = 4;
      v52 = 4;
      v46 = 4;
      v43 = 4;
      v27 = 0x1000000LL;
      v49 = 8;
      v40 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)v16,
        (unsigned __int8 *)dword_1400C4F84,
        (const GUID *)(v18 + 8),
        0LL,
        8u,
        (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                                  v9,
                                  _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                    + 1);
    if ( *v10 > 5u && tlgKeywordOn((__int64)v10, 0x800000000000LL) )
    {
      v30 = *(_QWORD *)(v8 + 120);
      v31 = *(_QWORD *)(v8 + 112);
      v13 = *((_QWORD *)this + 6);
      v25 = *(_DWORD *)(v8 + 104);
      v32 = *(_QWORD *)(v8 + 96);
      v33 = *(_QWORD *)(v8 + 88);
      v26 = *(_DWORD *)(v8 + 80);
      v34 = *(_QWORD *)(v8 + 72);
      v19 = *(_DWORD *)(v8 + 32);
      v35 = *(_QWORD *)(v8 + 24);
      v20 = *(_DWORD *)v8;
      v36 = *(_QWORD *)(v8 + 128);
      v21 = *(_DWORD *)(v8 + 64);
      v37 = *(_QWORD *)(v8 + 56);
      v22 = *(_DWORD *)(v8 + 8);
      v23 = a3;
      v24 = a2;
      v29 = 0x1000000LL;
      v27 = 0x1000000LL;
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (unsigned __int8 *)dword_1400C4E39,
        (const GUID *)(v13 + 8),
        v12,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v22,
        (const unsigned __int16 **)&v37,
        (__int64)&v21,
        (const unsigned __int16 **)&v36,
        (__int64)&v20,
        (const BYTE **)&v35,
        (__int64)&v19,
        (const unsigned __int16 **)&v34,
        (__int64)&v26,
        (const unsigned __int16 **)&v33,
        (const BYTE **)&v32,
        (__int64)&v25,
        (const unsigned __int16 **)&v31,
        (const BYTE **)&v30,
        (__int64)&v29,
        (__int64)&v24,
        (__int64)&v23);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
