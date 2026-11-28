/*
 * XREFs of ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D4C60
 * Callers:
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4F60 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004318C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645644534444@Z @ 0x1802C7718 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C7718.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@434444@Z @ 0x1802C8F54 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U2@U2@@-$_tlgWriteTemplat.c)
 */

void __fastcall NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::GetViewSizeAndPositionInternal *this,
        __int64 a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  __int64 v4; // rax
  int v9; // ecx
  __int64 v10; // rdi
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
  __int64 v21; // r9
  int v22; // [rsp+E8h] [rbp-80h] BYREF
  DWORD v23; // [rsp+ECh] [rbp-7Ch] BYREF
  __int64 v24; // [rsp+F0h] [rbp-78h] BYREF
  LONG x; // [rsp+F8h] [rbp-70h] BYREF
  LONG v26; // [rsp+FCh] [rbp-6Ch] BYREF
  LONG cy; // [rsp+100h] [rbp-68h] BYREF
  LONG cx; // [rsp+104h] [rbp-64h] BYREF
  int v29; // [rsp+108h] [rbp-60h] BYREF
  int v30; // [rsp+10Ch] [rbp-5Ch] BYREF
  int v31; // [rsp+110h] [rbp-58h] BYREF
  __int64 v32; // [rsp+118h] [rbp-50h] BYREF
  __int64 v33; // [rsp+120h] [rbp-48h] BYREF
  __int64 v34; // [rsp+128h] [rbp-40h] BYREF
  __int64 v35; // [rsp+130h] [rbp-38h] BYREF
  __int64 v36; // [rsp+138h] [rbp-30h] BYREF
  __int64 v37; // [rsp+140h] [rbp-28h] BYREF
  __int64 v38; // [rsp+148h] [rbp-20h] BYREF
  __int64 v39; // [rsp+150h] [rbp-18h] BYREF
  __int64 v40; // [rsp+158h] [rbp-10h] BYREF
  __int64 v41; // [rsp+160h] [rbp-8h] BYREF
  __int64 v42; // [rsp+168h] [rbp+0h] BYREF
  __int64 v43; // [rsp+170h] [rbp+8h] BYREF
  __int64 v44; // [rsp+198h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 6);
  v9 = *(_DWORD *)(v4 + 76);
  if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v10 = v4 + 80, v4 == -80) )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v17 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v16,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v17 > 5u )
    {
      LODWORD(v44) = a4->y;
      x = a4->x;
      v24 = (__int64)*a3;
      v33 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 6);
      v23 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 76);
      v32 = 0LL;
      v22 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v17,
        byte_1804B6E28,
        (const GUID *)(v19 + 8),
        v21,
        (__int64)&v32,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v33,
        (__int64)&v24,
        (__int64)&v24 + 4,
        (__int64)&x,
        (__int64)&v44);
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
      LODWORD(v44) = a4->y;
      v26 = a4->x;
      cy = a3->cy;
      cx = a3->cx;
      v35 = *(_QWORD *)(v10 + 48);
      v29 = *(_DWORD *)(v10 + 68);
      v30 = *(_DWORD *)(v10 + 16);
      v14 = *(_QWORD *)(v10 + 120);
      v33 = 0LL;
      v15 = *((_QWORD *)this + 6);
      v36 = v14;
      v37 = *(_QWORD *)(v10 + 112);
      v31 = *(_DWORD *)(v10 + 104);
      v38 = *(_QWORD *)(v10 + 96);
      v39 = *(_QWORD *)(v10 + 88);
      v22 = *(_DWORD *)(v10 + 80);
      v40 = *(_QWORD *)(v10 + 72);
      v23 = *(_DWORD *)(v10 + 32);
      v41 = *(_QWORD *)(v10 + 24);
      LODWORD(v24) = *(_DWORD *)v10;
      v42 = *(_QWORD *)(v10 + 128);
      HIDWORD(v24) = *(_DWORD *)(v10 + 64);
      v43 = *(_QWORD *)(v10 + 56);
      x = *(_DWORD *)(v10 + 8);
      v34 = a2;
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        (unsigned __int8 *)dword_1804B6CAD,
        (const GUID *)(v15 + 8),
        v13,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&x,
        (const char **)&v43,
        (__int64)&v24 + 4,
        (const char **)&v42,
        (__int64)&v24,
        (const WCHAR **)&v41,
        (__int64)&v23,
        (const char **)&v40,
        (__int64)&v22,
        (const char **)&v39,
        (const WCHAR **)&v38,
        (__int64)&v31,
        (const char **)&v37,
        (const WCHAR **)&v36,
        (__int64)&v30,
        (__int64)&v29,
        (const char **)&v35,
        (__int64)&v34,
        (__int64)&cx,
        (__int64)&cy,
        (__int64)&v26,
        (__int64)&v44);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)((char *)this + 8));
}
