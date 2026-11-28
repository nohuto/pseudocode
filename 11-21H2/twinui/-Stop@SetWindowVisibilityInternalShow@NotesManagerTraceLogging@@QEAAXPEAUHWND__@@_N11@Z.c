/*
 * XREFs of ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802D7160
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E9D64 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004318C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564453AEBU?$_tlgWrapperByVal@$00@@77@Z @ 0x1802C7ABC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C7ABC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByVal@$00@@55@Z @ 0x1802C9028 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U-$_tlgWrapperByVal@$00@@U3@U3@.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        __int64 a2,
        char a3,
        char a4,
        bool a5)
{
  int *v5; // rax
  int v10; // ecx
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  _DWORD *v18; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r9
  char v23; // [rsp+E8h] [rbp-80h] BYREF
  _BYTE v24[3]; // [rsp+E9h] [rbp-7Fh] BYREF
  int v25; // [rsp+ECh] [rbp-7Ch] BYREF
  DWORD v26; // [rsp+F0h] [rbp-78h] BYREF
  int v27; // [rsp+F4h] [rbp-74h] BYREF
  int v28; // [rsp+F8h] [rbp-70h] BYREF
  int v29; // [rsp+FCh] [rbp-6Ch] BYREF
  int v30; // [rsp+100h] [rbp-68h] BYREF
  int v31; // [rsp+104h] [rbp-64h] BYREF
  int v32; // [rsp+108h] [rbp-60h] BYREF
  __int64 v33; // [rsp+110h] [rbp-58h] BYREF
  __int64 v34; // [rsp+118h] [rbp-50h] BYREF
  __int64 v35; // [rsp+120h] [rbp-48h] BYREF
  __int64 v36; // [rsp+128h] [rbp-40h] BYREF
  __int64 v37; // [rsp+130h] [rbp-38h] BYREF
  __int64 v38; // [rsp+138h] [rbp-30h] BYREF
  __int64 v39; // [rsp+140h] [rbp-28h] BYREF
  __int64 v40; // [rsp+148h] [rbp-20h] BYREF
  __int64 v41; // [rsp+150h] [rbp-18h] BYREF
  __int64 v42; // [rsp+158h] [rbp-10h] BYREF
  __int64 v43; // [rsp+160h] [rbp-8h] BYREF
  __int64 v44; // [rsp+168h] [rbp+0h] BYREF
  __int64 v45; // [rsp+198h] [rbp+30h] BYREF

  v5 = (int *)*((_QWORD *)this + 6);
  v10 = v5[19];
  if ( v10 >= 0 || v10 != v5[22] || (v11 = v5 + 20, v5 == (int *)-80LL) )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v17,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u )
    {
      LOBYTE(v45) = a5;
      v24[0] = a4;
      v23 = a3;
      v34 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *((_QWORD *)this + 6);
      v26 = CurrentThreadId;
      v21 = *(_DWORD *)(v20 + 76);
      v33 = 0LL;
      v25 = v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v18,
        byte_1804B9FB9,
        (const GUID *)(v20 + 8),
        v22,
        (__int64)&v33,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v34,
        (__int64)&v23,
        (__int64)v24,
        (__int64)&v45);
    }
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v12,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v13 > 5u )
    {
      LOBYTE(v45) = a5;
      v36 = *((_QWORD *)v11 + 6);
      v27 = v11[17];
      v28 = v11[4];
      v37 = *((_QWORD *)v11 + 15);
      v38 = *((_QWORD *)v11 + 14);
      v15 = v11[26];
      v34 = 0LL;
      v16 = *((_QWORD *)this + 6);
      v29 = v15;
      v39 = *((_QWORD *)v11 + 12);
      v40 = *((_QWORD *)v11 + 11);
      v30 = v11[20];
      v41 = *((_QWORD *)v11 + 9);
      v31 = v11[8];
      v42 = *((_QWORD *)v11 + 3);
      v32 = *v11;
      v43 = *((_QWORD *)v11 + 16);
      v25 = v11[16];
      v44 = *((_QWORD *)v11 + 7);
      v26 = v11[2];
      v23 = a4;
      v24[0] = a3;
      v35 = a2;
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v13,
        (unsigned __int8 *)dword_1804B9E1E,
        (const GUID *)(v16 + 8),
        v14,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v26,
        (const char **)&v44,
        (__int64)&v25,
        (const char **)&v43,
        (__int64)&v32,
        (const WCHAR **)&v42,
        (__int64)&v31,
        (const char **)&v41,
        (__int64)&v30,
        (const char **)&v40,
        (const WCHAR **)&v39,
        (__int64)&v29,
        (const char **)&v38,
        (const WCHAR **)&v37,
        (__int64)&v28,
        (__int64)&v27,
        (const char **)&v36,
        (__int64)&v35,
        (__int64)v24,
        (__int64)&v23,
        (__int64)&v45);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 8));
}
