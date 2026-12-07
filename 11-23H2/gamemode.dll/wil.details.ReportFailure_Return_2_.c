/*
 * XREFs of ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z
 *     ?HrToNtStatus@details@wil@@YAJJ@Z
 *     ?RecordLog@details@wil@@YAHJ@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<2>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8)
{
  int v12; // ebx
  int v13; // ebx
  int v14; // edx
  int v15; // ecx
  bool v16; // zf
  const struct wil::FailureInfo *v17; // rdx
  wil::details::in1diag3 *v18; // rcx
  const struct wil::FailureInfo *v19; // r9
  int IsDebuggerPresent; // ecx
  wil::details *v21; // [rsp+30h] [rbp-D0h]
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh]
  int v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+5Ch] [rbp-A4h]
  signed __int32 v26; // [rsp+60h] [rbp-A0h]
  _WORD *v27; // [rsp+68h] [rbp-98h]
  DWORD CurrentThreadId; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  int v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+94h] [rbp-6Ch]
  __int128 v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A8h] [rbp-58h]
  __int128 v36; // [rsp+B8h] [rbp-48h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 ModuleName; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  __int64 v40; // [rsp+E0h] [rbp-20h]
  _BYTE v41[1024]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR OutputString[2048]; // [rsp+4F0h] [rbp+3F0h] BYREF

  OutputString[0] = 0;
  v41[0] = 0;
  v12 = *(_DWORD *)a7;
  v24 = v12;
  v25 = *(_DWORD *)(a7 + 4);
  if ( v12 >= 0 )
  {
    v12 = -2147024228;
    LODWORD(v21) = -2147024228;
    wil::details::ReportFailure_Hr<2>(a1, a2, a3, a4, a5, a6, v21);
    v24 = -2147024228;
    v25 = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
  }
  v13 = wil::details::RecordLog((wil::details *)(unsigned int)v12);
  v22 = 2;
  v15 = v14;
  if ( *(_BYTE *)(a7 + 8) != (_BYTE)v14 )
  {
    v15 = 8;
  }
  v23 = v15;
  v26 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( !a8 || (v16 = *a8 == 0, v27 = a8, v16) )
  {
    v27 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v31 = a3;
  v32 = a2;
  v33 = v13;
  v29 = a5;
  v30 = a4;
  v39 = a6;
  v40 = a1;
  v36 = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( wil::details::g_pfnGetModuleName )
  {
    ModuleName = wil::details::g_pfnGetModuleName();
  }
  else
  {
    ModuleName = 0LL;
  }
  if ( wil::details::g_pfnNotifyFailure )
  {
    wil::details::g_pfnNotifyFailure(&v22);
  }
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    wil::details::g_pfnGetContextAndNotifyFailure(&v22, v41, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
  {
    wil::details::g_pfnLoggingCallback(&v22);
  }
  if ( wil::details::g_pfnOriginateCallback && (v23 & 2) == 0 )
  {
    wil::details::g_pfnOriginateCallback(&v22);
  }
  if ( v24 >= 0 )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v18);
  }
  if ( (wil::g_fIsDebuggerPresent
     || (!wil::g_pfnIsDebuggerPresent
       ? (IsDebuggerPresent = ::IsDebuggerPresent())
       : (IsDebuggerPresent = (unsigned __int8)wil::g_pfnIsDebuggerPresent()),
         IsDebuggerPresent))
    && (v23 & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
    {
      g_pfnResultLoggingCallback(&v22, OutputString, 2048LL, v19);
    }
    if ( !OutputString[0] )
    {
      wil::GetFailureLogString((wil *)OutputString, (wchar_t *)0x800, (__int64)&v22, v19);
    }
    OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v22, 0LL, 0LL, v19);
  }
  if ( ((v23 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak )
  {
    wil::details::g_pfnDebugBreak();
  }
  if ( (v23 & 1) != 0 )
  {
    wil::details::WilFailFast((wil::details *)&v22, v17);
  }
}
