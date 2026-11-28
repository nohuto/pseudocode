/*
 * XREFs of ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802D496C
 * Callers:
 *     ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x1802CD130 (-GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800430EC (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645643@Z @ 0x1802C6430 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1802C6430.c)
 *     ?zInternalStop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802ED54C (-zInternalStop@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflect.c)
 */

void __fastcall NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(
        NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *this,
        int a2,
        __int64 a3)
{
  int *v3; // rax
  int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rax
  _DWORD *v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  int v20; // eax
  int v21; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v22; // [rsp+B4h] [rbp-7Ch] BYREF
  int v23; // [rsp+B8h] [rbp-78h] BYREF
  int v24; // [rsp+BCh] [rbp-74h] BYREF
  int v25; // [rsp+C0h] [rbp-70h] BYREF
  int v26; // [rsp+C4h] [rbp-6Ch] BYREF
  int v27; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v34; // [rsp+100h] [rbp-30h] BYREF
  __int64 v35; // [rsp+108h] [rbp-28h] BYREF
  __int64 v36; // [rsp+110h] [rbp-20h] BYREF
  __int64 v37; // [rsp+118h] [rbp-18h] BYREF
  __int64 v38; // [rsp+120h] [rbp-10h] BYREF
  char v39[32]; // [rsp+130h] [rbp+0h] BYREF
  __int64 *v40; // [rsp+150h] [rbp+20h]
  int v41; // [rsp+158h] [rbp+28h]
  int v42; // [rsp+15Ch] [rbp+2Ch]
  int *v43; // [rsp+160h] [rbp+30h]
  int v44; // [rsp+168h] [rbp+38h]
  int v45; // [rsp+16Ch] [rbp+3Ch]
  DWORD *v46; // [rsp+170h] [rbp+40h]
  int v47; // [rsp+178h] [rbp+48h]
  int v48; // [rsp+17Ch] [rbp+4Ch]
  int *v49; // [rsp+180h] [rbp+50h]
  int v50; // [rsp+188h] [rbp+58h]
  int v51; // [rsp+18Ch] [rbp+5Ch]
  __int64 *v52; // [rsp+190h] [rbp+60h]
  int v53; // [rsp+198h] [rbp+68h]
  int v54; // [rsp+19Ch] [rbp+6Ch]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 >= 0 || v7 != v3[22] || (v8 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v16 = wil::details::static_lazy<NotesManagerLogging>::get(
            v15,
            _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
    v17 = (_DWORD *)v16[1];
    if ( *v17 > 5u && tlgKeywordOn(v16[1], 0x400000000000LL) )
    {
      v29 = a3;
      v23 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 6);
      v54 = 0;
      v51 = 0;
      v48 = 0;
      v45 = 0;
      v42 = 0;
      v22 = CurrentThreadId;
      v20 = *(_DWORD *)(v19 + 76);
      v28 = 0LL;
      v21 = v20;
      v52 = &v29;
      v49 = &v23;
      v46 = &v22;
      v43 = &v21;
      v40 = &v28;
      v50 = 4;
      v47 = 4;
      v44 = 4;
      v53 = 8;
      v41 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v17,
        (unsigned __int8 *)dword_1804BB936,
        (const GUID *)(v19 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v39);
    }
  }
  else
  {
    wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = (_DWORD *)wil::details::static_lazy<NotesManagerLogging>::get(
                      v9,
                      _lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)[1];
    if ( *v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v31 = *((_QWORD *)v8 + 15);
      v13 = *((_QWORD *)this + 6);
      v32 = *((_QWORD *)v8 + 14);
      v14 = v8[26];
      v29 = 0LL;
      v25 = v14;
      v33 = *((_QWORD *)v8 + 12);
      v34 = *((_QWORD *)v8 + 11);
      v26 = v8[20];
      v35 = *((_QWORD *)v8 + 9);
      v27 = v8[8];
      v36 = *((_QWORD *)v8 + 3);
      v21 = *v8;
      v37 = *((_QWORD *)v8 + 16);
      v22 = v8[16];
      v38 = *((_QWORD *)v8 + 7);
      v23 = v8[2];
      v30 = a3;
      v24 = a2;
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v11,
        (unsigned __int8 *)dword_1804BB9A8,
        (const GUID *)(v13 + 8),
        v12,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v23,
        (const char **)&v38,
        (__int64)&v22,
        (const char **)&v37,
        (__int64)&v21,
        (const WCHAR **)&v36,
        (__int64)&v27,
        (const char **)&v35,
        (__int64)&v26,
        (const char **)&v34,
        (const WCHAR **)&v33,
        (__int64)&v25,
        (const char **)&v32,
        (const WCHAR **)&v31,
        (__int64)&v24,
        (__int64)&v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace *)((char *)this + 8));
}
