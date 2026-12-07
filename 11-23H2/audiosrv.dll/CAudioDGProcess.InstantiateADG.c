/*
 * XREFs of ?InstantiateADG@CAudioDGProcess@@QEAAJXZ
 * Callers:
 *     ??0CAPOWrapperClient@@QEAA@XZ
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     AudioServerGetAudioStreamHandle
 *     s_adGetDeviceGraphWnfStateName
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?LaunchAndWaitForADGStartup@CAudioDGProcess@@AEAAJ_N@Z
 *     ?PrepareForADGStartup@CAudioDGProcess@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDGProcess::InstantiateADG(CAudioDGProcess *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  unsigned __int8 v4; // si
  void *v5; // rdx
  __int64 v6; // rcx
  int v7; // ebp
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // rdx
  CAudioThreadPool *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int8 v15; // [rsp+40h] [rbp-68h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-64h] BYREF
  int pvData; // [rsp+48h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int8 *v20; // [rsp+78h] [rbp-30h]
  int v21; // [rsp+80h] [rbp-28h]
  int v22; // [rsp+84h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v18 = v2;
  if ( (unsigned __int64)(*((_QWORD *)this + 11) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
LABEL_2:
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
  *((_BYTE *)this + 100) = 0;
  v4 = 0;
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
          L"EnableProtectedAudioDG",
          0x18u,
          0LL,
          &pvData,
          &pcbData) )
  {
    v4 = pvData != 0;
  }
  v7 = CAudioDGProcess::PrepareForADGStartup(this, v5);
  if ( v7 < 0 )
  {
    v14 = 341LL;
  }
  else
  {
    v8 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                     v6,
                     _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
    if ( *v8 > 4u && tlgKeywordOn((__int64)v8, 128LL) )
    {
      v15 = v4;
      v20 = &v15;
      v21 = 1;
      v22 = 0;
      tlgWriteTransfer_EtwEventWriteTransfer(v9, (unsigned __int8 *)dword_18018EEE8, 0LL, 0LL, 3u, &v19);
    }
    v10 = CAudioDGProcess::LaunchAndWaitForADGStartup((void **)this, v4);
    v7 = v10;
    if ( v4 && v10 < 0 )
    {
      if ( v10 == -2147024319 )
      {
        OutputDebugStringW(L"********************************************************************************\n");
        OutputDebugStringW(L"********************************************************************************\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"    WARNING WARNING WARNING WARNING WARNING WARNING\n");
        OutputDebugStringW(L"    WARNING WARNING WARNING WARNING WARNING WARNING\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"Launch of AudioDG.EXE as a protected process failed with STATUS_INVALID_IMAGE_HASH\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"This usually means that there is a problem with PEAUTH, because an unexpected \n");
        OutputDebugStringW(L" DLL was added to the audiodg.exe process\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L" To find the offending binary, please do the following:\n");
        OutputDebugStringW(L" \t1. Start Event Viewer (type eventvwr from command line\n");
        OutputDebugStringW(L" \t2. Navigate to Applications and Services Log/Microsoft/Windows/CodeIntegrity/Operational node\n");
        OutputDebugStringW(L" \t3. Check the error level events with ID 3002; you'll see the offending binary path.\n");
        OutputDebugStringW(L" The event text should read as: Code Integrity is unable to verify the image integrity of the file ...\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"To get the build to boot, audiodg is being restarted outside of the protected \n");
        OutputDebugStringW(L" environment, audio will continue to function, but playback of protected \n");
        OutputDebugStringW(L" content will be disabled \n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L" For more information, please see:\n");
        OutputDebugStringW(L"    http://dmd/wmpg/mf/cp/PMP/Lists/Protected%20Environment%20FAQ/Flat.aspx\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"\n");
        OutputDebugStringW(L"********************************************************************************\n");
        OutputDebugStringW(L"********************************************************************************\n");
      }
      v7 = CAudioDGProcess::PrepareForADGStartup(this, v11);
      if ( v7 < 0 )
      {
        v14 = 404LL;
        goto LABEL_18;
      }
      v7 = CAudioDGProcess::LaunchAndWaitForADGStartup((void **)this, v4 ^ 1u);
    }
    if ( v7 >= 0 )
    {
      if ( (unsigned __int64)(*((_QWORD *)this + 11) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v12 = ThreadPool;
        v13 = (*(__int64 (__fastcall **)(CAudioThreadPool *, void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int), CAudioDGProcess *))(*(_QWORD *)ThreadPool + 80LL))(
                ThreadPool,
                CAudioDGProcess::OnADGProcessTerminatedHandler,
                this);
        *((_QWORD *)this + 16) = v13;
        if ( v13 )
        {
          (*(void (__fastcall **)(CAudioThreadPool *, __int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 88LL))(
            v12,
            v13,
            *((_QWORD *)this + 11),
            0LL);
        }
      }
      goto LABEL_2;
    }
    v14 = 407LL;
  }
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
    (const char *)(unsigned int)v7);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return (unsigned int)v7;
}
