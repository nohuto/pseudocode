/*
 * XREFs of ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802D6BF4
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9988 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004318C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644534444@Z @ 0x1802C7718 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C7718.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444@Z @ 0x1802C8F54 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@-$_tlgWriteTemplat.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rax
  int v7; // ecx
  __int64 v8; // rsi
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  _DWORD *v15; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r9
  int v20; // [rsp+E0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+E4h] [rbp-7Ch] BYREF
  __int64 v22; // [rsp+E8h] [rbp-78h] BYREF
  LONG top; // [rsp+F0h] [rbp-70h] BYREF
  LONG left; // [rsp+F4h] [rbp-6Ch] BYREF
  int v25; // [rsp+F8h] [rbp-68h] BYREF
  int v26; // [rsp+FCh] [rbp-64h] BYREF
  int v27; // [rsp+100h] [rbp-60h] BYREF
  int v28; // [rsp+104h] [rbp-5Ch] BYREF
  __int64 v29; // [rsp+108h] [rbp-58h] BYREF
  __int64 v30; // [rsp+110h] [rbp-50h] BYREF
  __int64 v31; // [rsp+118h] [rbp-48h] BYREF
  __int64 v32; // [rsp+120h] [rbp-40h] BYREF
  __int64 v33; // [rsp+128h] [rbp-38h] BYREF
  __int64 v34; // [rsp+130h] [rbp-30h] BYREF
  __int64 v35; // [rsp+138h] [rbp-28h] BYREF
  __int64 v36; // [rsp+140h] [rbp-20h] BYREF
  __int64 v37; // [rsp+148h] [rbp-18h] BYREF
  __int64 v38; // [rsp+150h] [rbp-10h] BYREF
  __int64 v39; // [rsp+158h] [rbp-8h] BYREF
  __int64 v40; // [rsp+160h] [rbp+0h] BYREF
  __int64 v41; // [rsp+190h] [rbp+30h] BYREF
  __int64 v42; // [rsp+1A8h] [rbp+48h] BYREF

  v3 = *((_QWORD *)this + 6);
  v7 = *(_DWORD *)(v3 + 76);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || (v8 = v3 + 80, v3 == -80) )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v14,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v15 > 5u )
    {
      LODWORD(v41) = a3->bottom;
      LODWORD(v42) = a3->right;
      v22 = *(_QWORD *)&a3->left;
      v30 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 6);
      v21 = CurrentThreadId;
      v18 = *(_DWORD *)(v17 + 76);
      v29 = 0LL;
      v20 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_1804BA2CB,
        (const GUID *)(v17 + 8),
        v19,
        (__int64)&v29,
        (__int64)&v20,
        (__int64)&v21,
        (__int64)&v30,
        (__int64)&v22,
        (__int64)&v22 + 4,
        (__int64)&v42,
        (__int64)&v41);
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
      LODWORD(v41) = a3->bottom;
      LODWORD(v42) = a3->right;
      top = a3->top;
      left = a3->left;
      v32 = *(_QWORD *)(v8 + 48);
      v25 = *(_DWORD *)(v8 + 68);
      v26 = *(_DWORD *)(v8 + 16);
      v12 = *(_QWORD *)(v8 + 120);
      v30 = 0LL;
      v13 = *((_QWORD *)this + 6);
      v33 = v12;
      v34 = *(_QWORD *)(v8 + 112);
      v27 = *(_DWORD *)(v8 + 104);
      v35 = *(_QWORD *)(v8 + 96);
      v36 = *(_QWORD *)(v8 + 88);
      v28 = *(_DWORD *)(v8 + 80);
      v37 = *(_QWORD *)(v8 + 72);
      v20 = *(_DWORD *)(v8 + 32);
      v38 = *(_QWORD *)(v8 + 24);
      v21 = *(_DWORD *)v8;
      v39 = *(_QWORD *)(v8 + 128);
      LODWORD(v22) = *(_DWORD *)(v8 + 64);
      v40 = *(_QWORD *)(v8 + 56);
      HIDWORD(v22) = *(_DWORD *)(v8 + 8);
      v31 = a2;
      v29 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        (unsigned __int8 *)dword_1804BA5A6,
        (const GUID *)(v13 + 8),
        v11,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v22 + 4,
        (const char **)&v40,
        (__int64)&v22,
        (const char **)&v39,
        (__int64)&v21,
        (const WCHAR **)&v38,
        (__int64)&v20,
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
        (__int64)&v31,
        (__int64)&left,
        (__int64)&top,
        (__int64)&v42,
        (__int64)&v41);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)((char *)this + 8));
}
