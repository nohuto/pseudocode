/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z @ 0x140033020
 * Callers:
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x140032F5C (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z @ 0x140032E9C (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x14003328C (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x1400332AC (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?HrToNtStatus@details@wil@@YAJJ@Z @ 0x1400395F4 (-HrToNtStatus@details@wil@@YAJJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x140040150 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x140077660 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x140078114 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1400790C4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        _WORD *a9,
        __int64 a10,
        wil *lpOutputString,
        __int64 a12,
        _BYTE *a13,
        __int64 a14,
        unsigned __int64 a15)
{
  __int64 v15; // rdi
  int v17; // r14d
  unsigned int v18; // ebp
  int v19; // eax
  _WORD *v20; // rax
  DWORD CurrentThreadId; // eax
  int v22; // edx
  wil::details::in1diag3 *v23; // rcx
  const struct wil::FailureInfo *v24; // r9
  __int64 (*v25)(void); // rax
  void (__fastcall *v26)(unsigned __int64); // rax
  int v27; // edx
  const WCHAR *v28; // rax
  wil::details *v29; // [rsp+30h] [rbp-48h]

  v15 = 0LL;
  v17 = 0;
  *(_WORD *)lpOutputString = 0;
  *a13 = 0;
  v18 = *(_DWORD *)a8;
  *(_DWORD *)(a15 + 8) = *(_DWORD *)a8;
  *(_DWORD *)(a15 + 12) = *(_DWORD *)(a8 + 4);
  switch ( a7 )
  {
    case 2:
      if ( (v18 & 0x80000000) == 0 )
      {
        v18 = -2147024228;
        LODWORD(v29) = -2147024228;
        wil::details::ReportFailure_Hr<2>(a1, a2, a3, a4, a5, a6, v29);
        *(_DWORD *)(a15 + 8) = -2147024228;
        *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL, v27);
      }
      v19 = wil::details::RecordLog((wil::details *)v18, a2);
      goto LABEL_5;
    case 0:
      v19 = wil::details::RecordException((wil::details *)v18, a2);
      goto LABEL_5;
    case 1:
      v19 = wil::details::RecordReturn((wil::details *)v18, a2);
LABEL_5:
      v17 = v19;
      break;
    case 3:
      v19 = wil::details::RecordFailFast((wil::details *)v18, a2);
      goto LABEL_5;
  }
  *(_DWORD *)a15 = a7;
  *(_DWORD *)(a15 + 4) = 0;
  if ( *(_BYTE *)(a8 + 8) )
    *(_DWORD *)(a15 + 4) = 8;
  *(_DWORD *)(a15 + 16) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( !a9 || !*a9 )
    v20 = 0LL;
  *(_QWORD *)(a15 + 24) = v20;
  CurrentThreadId = GetCurrentThreadId();
  *(_DWORD *)(a15 + 68) = v17;
  *(_DWORD *)(a15 + 32) = CurrentThreadId;
  *(_QWORD *)(a15 + 56) = a3;
  *(_DWORD *)(a15 + 64) = a2;
  *(_QWORD *)(a15 + 40) = a5;
  *(_QWORD *)(a15 + 136) = a6;
  *(_QWORD *)(a15 + 144) = a1;
  v25 = (__int64 (*)(void))wil::details::g_pfnGetModuleName;
  *(_QWORD *)(a15 + 48) = a4;
  *(_QWORD *)(a15 + 72) = 0LL;
  *(_OWORD *)(a15 + 80) = 0LL;
  *(_OWORD *)(a15 + 96) = 0LL;
  *(_OWORD *)(a15 + 112) = 0LL;
  if ( v25 )
    v15 = v25();
  v26 = (void (__fastcall *)(unsigned __int64))wil::details::g_pfnNotifyFailure;
  *(_QWORD *)(a15 + 128) = v15;
  if ( v26 )
    v26(a15);
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
    wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024LL);
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(a15);
  if ( wil::details::g_pfnOriginateCallback && (*(_BYTE *)(a15 + 4) & 2) == 0 )
    wil::details::g_pfnOriginateCallback(a15);
  if ( *(int *)(a15 + 8) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v23);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, v22);
  }
  if ( !wil::g_fIsDebuggerPresent )
  {
    if ( wil::g_pfnIsDebuggerPresent )
    {
      if ( !(unsigned __int8)wil::g_pfnIsDebuggerPresent(v23) )
        goto LABEL_23;
    }
    else if ( !IsDebuggerPresent() )
    {
LABEL_23:
      if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
        g_pfnResultLoggingCallback(a15, 0LL, 0LL);
      goto LABEL_24;
    }
  }
  if ( (*(_BYTE *)(a15 + 4) & 2) != 0 )
    goto LABEL_23;
  if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    g_pfnResultLoggingCallback(a15, lpOutputString, 2048LL);
  v28 = (const WCHAR *)lpOutputString;
  if ( !*(_WORD *)lpOutputString )
  {
    wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v24);
    v28 = (const WCHAR *)lpOutputString;
  }
  OutputDebugStringW(v28);
LABEL_24:
  if ( (*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
      wil::details::g_pfnDebugBreak(v23);
  }
}
