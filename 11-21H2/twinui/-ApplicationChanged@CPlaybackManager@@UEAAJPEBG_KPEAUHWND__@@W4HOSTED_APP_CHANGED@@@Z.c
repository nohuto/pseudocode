/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180063880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@P6AXXZ@Z @ 0x1800639C4 (-get@-$static_lazy@VAudioSesTelemetryProvider@@@details@wil@@QEAAPEAVAudioSesTelemetryProvider@@.c)
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x180063A6C (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 *     _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator() @ 0x180064038 (_lambda_dc630fe64959bf5fdc97939dd9a8914b_--operator().c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800ECE6E (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTempl.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800ECF38 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  _RTL_CRITICAL_SECTION *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v17; // [rsp+48h] [rbp-11h] BYREF
  int v18; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+58h] [rbp-1h] BYREF
  __int64 v20; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v21[6]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]
  __int64 v23; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+6Fh] BYREF

  v24 = a3;
  v23 = a2;
  v5 = a5;
  v18 = 1;
  if ( !(_DWORD)a5 )
    return 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  v10 = *(_QWORD *)(wil::details::static_lazy<AudioSesTelemetryProvider>::get(
                      v9,
                      _lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v10 > 4u
    && (*(_BYTE *)(v10 + 16) & 0x10) != 0
    && (*(_QWORD *)(v10 + 24) & 0x10LL) == *(_QWORD *)(v10 + 24) )
  {
    v19 = v24;
    v20 = v23;
    LODWORD(a5) = v5;
    v17 = a4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v10,
      (int)&dword_1804C0488,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v17,
      (__int64)&a5);
  }
  if ( *(_BYTE *)(a1 + 152) )
  {
    v11 = a1 - 152;
    LOBYTE(a5) = 0;
    v12 = CPlaybackManager::ComputeAggregateHostedApplicationState(v11, v23, v24, a4, v5, &v17, &a5);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x209,
        (int)"shell\\twinui\\playbackmanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v12);
    }
    else if ( (_BYTE)a5 )
    {
      v14 = *(_QWORD *)(wil::details::static_lazy<AudioSesTelemetryProvider>::get(
                          v13,
                          _lambda_c9c3fb4ddb0035083c2998e340efeebe_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *(_DWORD *)v14 > 4u
        && (*(_BYTE *)(v14 + 16) & 0x10) != 0
        && (*(_QWORD *)(v14 + 24) & 0x10LL) == *(_QWORD *)(v14 + 24) )
      {
        LODWORD(a5) = v17;
        v20 = v24;
        v19 = v23;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v14,
          (int)&dword_1804C0436,
          (__int64)&v19,
          (__int64)&v20,
          (__int64)&a5);
      }
      v21[1] = v11;
      v21[0] = &v18;
      v21[2] = &v23;
      v21[3] = &v24;
      v21[4] = &v17;
      lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()(v21);
    }
  }
  v15 = v18;
  if ( v8 )
    LeaveCriticalSection(v8);
  return v15;
}
