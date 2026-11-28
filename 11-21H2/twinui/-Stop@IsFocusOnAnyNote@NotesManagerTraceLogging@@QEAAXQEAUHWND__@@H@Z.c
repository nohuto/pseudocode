/*
 * XREFs of ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802D4F74
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802CDD50 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$5 @ 0x1802CDF1C (_NotesManager--IsFocusOnAnyNote_--_1_--catch$5.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004318C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644534@Z @ 0x1802C73C0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C73C0.c)
 */

void __fastcall NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
        NotesManagerTraceLogging::IsFocusOnAnyNote *this,
        __int64 a2,
        int a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  _DWORD *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // eax
  int v19; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v20; // [rsp+D4h] [rbp-7Ch] BYREF
  int v21; // [rsp+D8h] [rbp-78h] BYREF
  int v22; // [rsp+DCh] [rbp-74h] BYREF
  int v23; // [rsp+E0h] [rbp-70h] BYREF
  int v24; // [rsp+E4h] [rbp-6Ch] BYREF
  int v25; // [rsp+E8h] [rbp-68h] BYREF
  int v26; // [rsp+ECh] [rbp-64h] BYREF
  int v27; // [rsp+F0h] [rbp-60h] BYREF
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
  __int64 v39; // [rsp+150h] [rbp+0h] BYREF
  char v40[32]; // [rsp+160h] [rbp+10h] BYREF
  __int64 *v41; // [rsp+180h] [rbp+30h]
  int v42; // [rsp+188h] [rbp+38h]
  int v43; // [rsp+18Ch] [rbp+3Ch]
  int *v44; // [rsp+190h] [rbp+40h]
  int v45; // [rsp+198h] [rbp+48h]
  int v46; // [rsp+19Ch] [rbp+4Ch]
  DWORD *v47; // [rsp+1A0h] [rbp+50h]
  int v48; // [rsp+1A8h] [rbp+58h]
  int v49; // [rsp+1ACh] [rbp+5Ch]
  __int64 *v50; // [rsp+1B0h] [rbp+60h]
  int v51; // [rsp+1B8h] [rbp+68h]
  int v52; // [rsp+1BCh] [rbp+6Ch]
  int *v53; // [rsp+1C0h] [rbp+70h]
  int v54; // [rsp+1C8h] [rbp+78h]
  int v55; // [rsp+1CCh] [rbp+7Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v14,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v15 > 5u )
    {
      v21 = a3;
      v29 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 6);
      v55 = 0;
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v20 = CurrentThreadId;
      v18 = *(_DWORD *)(v17 + 76);
      v28 = 0LL;
      v19 = v18;
      v53 = &v21;
      v50 = &v29;
      v47 = &v20;
      v44 = &v19;
      v41 = &v28;
      v54 = 4;
      v48 = 4;
      v45 = 4;
      v51 = 8;
      v42 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v15,
        (unsigned __int8 *)dword_1804B3FDD,
        (const GUID *)(v17 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v40);
    }
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v9,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v10 > 5u )
    {
      v31 = *((_QWORD *)v8 + 6);
      v23 = v8[17];
      v24 = v8[4];
      v32 = *((_QWORD *)v8 + 15);
      v33 = *((_QWORD *)v8 + 14);
      v25 = v8[26];
      v34 = *((_QWORD *)v8 + 12);
      v12 = *((_QWORD *)v8 + 11);
      v29 = 0LL;
      v13 = *((_QWORD *)this + 6);
      v35 = v12;
      v26 = v8[20];
      v36 = *((_QWORD *)v8 + 9);
      v27 = v8[8];
      v37 = *((_QWORD *)v8 + 3);
      v19 = *v8;
      v38 = *((_QWORD *)v8 + 16);
      v20 = v8[16];
      v39 = *((_QWORD *)v8 + 7);
      v21 = v8[2];
      v22 = a3;
      v30 = a2;
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (unsigned __int8 *)dword_1804B3E71,
        (const GUID *)(v13 + 8),
        v11,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v21,
        (const char **)&v39,
        (__int64)&v20,
        (const char **)&v38,
        (__int64)&v19,
        (const WCHAR **)&v37,
        (__int64)&v27,
        (const char **)&v36,
        (__int64)&v26,
        (const char **)&v35,
        (const WCHAR **)&v34,
        (__int64)&v25,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v24,
        (__int64)&v23,
        (const char **)&v31,
        (__int64)&v30,
        (__int64)&v22);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::IsFocusOnAnyNote *)((char *)this + 8));
}
