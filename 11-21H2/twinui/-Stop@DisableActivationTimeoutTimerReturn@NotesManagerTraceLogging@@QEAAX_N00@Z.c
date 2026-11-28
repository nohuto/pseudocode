/*
 * XREFs of ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802D41C4
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E56CC (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004318C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445AEBU?$_tlgWrapperByVal@$00@@77@Z @ 0x1802C880C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C880C.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@55@Z @ 0x1802C919C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U3@U3@@-$.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this,
        char a2,
        char a3,
        char a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  _DWORD *v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // eax
  char v21; // [rsp+D0h] [rbp-80h] BYREF
  _BYTE v22[3]; // [rsp+D1h] [rbp-7Fh] BYREF
  int v23; // [rsp+D4h] [rbp-7Ch] BYREF
  DWORD v24; // [rsp+D8h] [rbp-78h] BYREF
  int v25; // [rsp+DCh] [rbp-74h] BYREF
  int v26; // [rsp+E0h] [rbp-70h] BYREF
  int v27; // [rsp+E4h] [rbp-6Ch] BYREF
  int v28; // [rsp+E8h] [rbp-68h] BYREF
  int v29; // [rsp+ECh] [rbp-64h] BYREF
  int v30; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+100h] [rbp-50h] BYREF
  __int64 v33; // [rsp+108h] [rbp-48h] BYREF
  __int64 v34; // [rsp+110h] [rbp-40h] BYREF
  __int64 v35; // [rsp+118h] [rbp-38h] BYREF
  __int64 v36; // [rsp+120h] [rbp-30h] BYREF
  __int64 v37; // [rsp+128h] [rbp-28h] BYREF
  __int64 v38; // [rsp+130h] [rbp-20h] BYREF
  __int64 v39; // [rsp+138h] [rbp-18h] BYREF
  __int64 v40; // [rsp+140h] [rbp-10h] BYREF
  __int64 v41; // [rsp+148h] [rbp-8h] BYREF
  __int64 v42; // [rsp+170h] [rbp+20h] BYREF

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v16,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u )
    {
      LOBYTE(v42) = a4;
      v22[0] = a3;
      v21 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 6);
      v24 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 76);
      v31 = 0LL;
      v23 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v17,
        byte_1804B41EB,
        (const GUID *)(v19 + 8),
        0LL,
        (__int64)&v31,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v21,
        (__int64)v22,
        (__int64)&v42);
    }
  }
  else
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v11,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v12 > 5u )
    {
      v32 = *((_QWORD *)v10 + 6);
      v25 = v10[17];
      v26 = v10[4];
      v33 = *((_QWORD *)v10 + 15);
      v34 = *((_QWORD *)v10 + 14);
      v27 = v10[26];
      v14 = *((_QWORD *)v10 + 12);
      v31 = 0LL;
      v15 = *((_QWORD *)this + 6);
      v35 = v14;
      v36 = *((_QWORD *)v10 + 11);
      v28 = v10[20];
      v37 = *((_QWORD *)v10 + 9);
      v29 = v10[8];
      v38 = *((_QWORD *)v10 + 3);
      v30 = *v10;
      v39 = *((_QWORD *)v10 + 16);
      v23 = v10[16];
      v40 = *((_QWORD *)v10 + 7);
      v24 = v10[2];
      LOBYTE(v42) = a4;
      v21 = a3;
      v22[0] = a2;
      v41 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v12,
        (unsigned __int8 *)dword_1804B4481,
        (const GUID *)(v15 + 8),
        v13,
        (__int64)&v31,
        (__int64)&v41,
        (__int64)&v24,
        (const char **)&v40,
        (__int64)&v23,
        (const char **)&v39,
        (__int64)&v30,
        (const WCHAR **)&v38,
        (__int64)&v29,
        (const char **)&v37,
        (__int64)&v28,
        (const char **)&v36,
        (const WCHAR **)&v35,
        (__int64)&v27,
        (const char **)&v34,
        (const WCHAR **)&v33,
        (__int64)&v26,
        (__int64)&v25,
        (const char **)&v32,
        (__int64)v22,
        (__int64)&v21,
        (__int64)&v42);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)((char *)this + 8));
}
