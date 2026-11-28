/*
 * XREFs of ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x1400A2428
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400A2134 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14000D3E0 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020414 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x14008AC2C (-IgnoreCurrentThread@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefle.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x14008FED0 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564563AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x14009E834 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_14009E834.c)
 */

void __fastcall WinlogonProvider::ShouldLogoffOtherUsers::Stop(WinlogonProvider::ShouldLogoffOtherUsers *this, char a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _DWORD *v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  _BYTE v17[4]; // [rsp+B0h] [rbp-80h] BYREF
  int v18; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD v19; // [rsp+B8h] [rbp-78h] BYREF
  int v20; // [rsp+BCh] [rbp-74h] BYREF
  int v21; // [rsp+C0h] [rbp-70h] BYREF
  int v22; // [rsp+C4h] [rbp-6Ch] BYREF
  int v23; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+100h] [rbp-30h] BYREF
  __int64 v31; // [rsp+108h] [rbp-28h] BYREF
  __int64 v32; // [rsp+110h] [rbp-20h] BYREF
  __int64 v33; // [rsp+118h] [rbp-18h] BYREF
  __int64 v34; // [rsp+120h] [rbp-10h] BYREF
  char v35[32]; // [rsp+130h] [rbp+0h] BYREF
  __int64 *v36; // [rsp+150h] [rbp+20h]
  int v37; // [rsp+158h] [rbp+28h]
  int v38; // [rsp+15Ch] [rbp+2Ch]
  int *v39; // [rsp+160h] [rbp+30h]
  int v40; // [rsp+168h] [rbp+38h]
  int v41; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v42; // [rsp+170h] [rbp+40h]
  int v43; // [rsp+178h] [rbp+48h]
  int v44; // [rsp+17Ch] [rbp+4Ch]
  __int64 *v45; // [rsp+180h] [rbp+50h]
  int v46; // [rsp+188h] [rbp+58h]
  int v47; // [rsp+18Ch] [rbp+5Ch]
  _BYTE *v48; // [rsp+190h] [rbp+60h]
  int v49; // [rsp+198h] [rbp+68h]
  int v50; // [rsp+19Ch] [rbp+6Ch]

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = wil::details::static_lazy<WinlogonProvider>::get(
            v12,
            _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
    v14 = (_DWORD *)v13[1];
    if ( *v14 > 5u && tlgKeywordOn(v13[1], 0x800000000000LL) )
    {
      v17[0] = a2;
      v25 = 0x1000000LL;
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 6);
      v50 = 0;
      v47 = 0;
      v44 = 0;
      v41 = 0;
      v38 = 0;
      v19 = CurrentThreadId;
      v18 = *(_DWORD *)(v16 + 76);
      v48 = v17;
      v45 = &v25;
      v42 = &v19;
      v39 = &v18;
      v36 = &v24;
      v43 = 4;
      v40 = 4;
      v24 = 0x1000000LL;
      v49 = 1;
      v46 = 8;
      v37 = 8;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)v14,
        (unsigned __int8 *)dword_1400C6367,
        (const GUID *)(v16 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v35);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                                 v7,
                                 _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *v8 > 5u && tlgKeywordOn((__int64)v8, 0x800000000000LL) )
    {
      v27 = *((_QWORD *)v6 + 15);
      v11 = *((_QWORD *)this + 6);
      v28 = *((_QWORD *)v6 + 14);
      v20 = v6[26];
      v29 = *((_QWORD *)v6 + 12);
      v30 = *((_QWORD *)v6 + 11);
      v21 = v6[20];
      v31 = *((_QWORD *)v6 + 9);
      v22 = v6[8];
      v32 = *((_QWORD *)v6 + 3);
      v23 = *v6;
      v33 = *((_QWORD *)v6 + 16);
      v18 = v6[16];
      v34 = *((_QWORD *)v6 + 7);
      v19 = v6[2];
      v17[0] = a2;
      v26 = 0x1000000LL;
      v24 = 0x1000000LL;
      v25 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v9,
        (unsigned __int8 *)dword_1400C6210,
        (const GUID *)(v11 + 8),
        v10,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v19,
        (const unsigned __int16 **)&v34,
        (__int64)&v18,
        (const unsigned __int16 **)&v33,
        (__int64)&v23,
        (const BYTE **)&v32,
        (__int64)&v22,
        (const unsigned __int16 **)&v31,
        (__int64)&v21,
        (const unsigned __int16 **)&v30,
        (const BYTE **)&v29,
        (__int64)&v20,
        (const unsigned __int16 **)&v28,
        (const BYTE **)&v27,
        (__int64)&v26,
        (__int64)v17);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
