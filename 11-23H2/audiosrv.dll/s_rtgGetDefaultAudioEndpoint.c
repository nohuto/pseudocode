/*
 * XREFs of s_rtgGetDefaultAudioEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetDefaultAudioEndpoint@DynamicAudioEndpointManager@@QEAAJKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEA_NPEAPEAUIMMDevice@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_rtgGetDefaultAudioEndpoint(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  char *v9; // rbx
  _FILETIME v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  _TP_TIMER *ThreadpoolTimer; // r10
  _DWORD *v14; // r13
  DynamicAudioEndpointManager *v15; // rdi
  __int64 v16; // rax
  int v17; // eax
  int DefaultAudioEndpoint; // r14d
  unsigned int v19; // eax
  void *v20; // rdi
  HANDLE ProcessHeap; // rax
  LPVOID v23; // rsi
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, BOOL *); // r15
  void *v26; // r12
  void *v27; // rcx
  __int64 v28; // rdi
  SIZE_T v29; // rdi
  _WORD *v30; // rcx
  SIZE_T v31; // rdi
  _WORD *v32; // rax
  int v33; // r9d
  SIZE_T v34; // rdx
  signed __int64 v35; // r8
  __int16 v36; // cx
  __int64 v37; // rdx
  DWORD LastError; // r14d
  _WORD *lpMem; // [rsp+30h] [rbp-51h]
  BOOL fPending[2]; // [rsp+38h] [rbp-49h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-41h] BYREF
  __int64 v42; // [rsp+48h] [rbp-39h] BYREF
  __int64 v43; // [rsp+50h] [rbp-31h] BYREF
  _FILETIME pftDueTime; // [rsp+58h] [rbp-29h] BYREF
  int v45; // [rsp+60h] [rbp-21h]
  _QWORD pv[2]; // [rsp+68h] [rbp-19h] BYREF
  DWORD CurrentThreadId; // [rsp+78h] [rbp-9h]
  const wchar_t *v48; // [rsp+80h] [rbp-1h]
  _FILETIME v49; // [rsp+88h] [rbp+7h]
  char v50; // [rsp+90h] [rbp+Fh]
  __int64 v51; // [rsp+94h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]
  int v53; // [rsp+F0h] [rbp+6Fh] BYREF
  _QWORD *v54; // [rsp+F8h] [rbp+77h]

  v54 = a4;
  v9 = 0LL;
  lpMem = 0LL;
  LOBYTE(v53) = 0;
  v10 = g_AudioHealthMonitor;
  v11 = g_AudioSrvWatchDogTimerInMs;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`AudioSrvTelemetryProvider::Instance'::`2'::wrapper, 0, fPending, &Context)
    && fPending[0] )
  {
    pftDueTime = (_FILETIME)&`AudioSrvTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1801CFD38;
    qword_1801CFD38 = (__int64)&AudioSrvTelemetryProvider::`vftable';
    qword_1801CFD50 = (__int64)&`AudioSrvTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
    v45 = 0;
    wil::details::static_lazy<AudioSrvTelemetryProvider>::Completer::~Completer(&pftDueTime);
  }
  v12 = *((_QWORD *)Context + 1);
  pv[0] = 0LL;
  pv[1] = v12;
  CurrentThreadId = GetCurrentThreadId();
  v48 = L"s_rtgGetDefaultAudioEndpoint";
  v49 = v10;
  v50 = 0;
  v51 = 0LL;
  if ( (unsigned int)v11 >= 0x3E8 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)CWatchdogTimer<1>::TimerCallback, pv, 0LL);
    pv[0] = ThreadpoolTimer;
    if ( ThreadpoolTimer )
    {
      pftDueTime = (_FILETIME)(-10000 * v11 / 3);
      SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, (unsigned int)v11 / 3, 0);
    }
  }
  if ( a3 >= 9 )
  {
    DefaultAudioEndpoint = -2147024809;
    v20 = 0LL;
    goto LABEL_16;
  }
  if ( !a4 || (v14 = a5) == 0LL )
  {
    DefaultAudioEndpoint = -2147467261;
    v20 = 0LL;
    goto LABEL_16;
  }
  *a5 = 0;
  v15 = g_DynamicAudioEndpointManager;
  Context = 0LL;
  v42 = 0LL;
  *(_QWORD *)fPending = 0LL;
  v16 = *(_QWORD *)g_PolicyManager;
  v43 = 0LL;
  v17 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(v16 + 32))(
          g_PolicyManager,
          a1,
          &v43);
  DefaultAudioEndpoint = v17;
  if ( v17 < 0 )
  {
    v37 = 233LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v37,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\defaultdevice\\dynamicrouting.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_12;
  }
  v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43 + 40LL))(v43);
  DefaultAudioEndpoint = DynamicAudioEndpointManager::GetDefaultAudioEndpoint(
                           (__int64)v15,
                           v19,
                           a2,
                           a3,
                           &v53,
                           (struct IMMDevice **)&Context);
  if ( DefaultAudioEndpoint < 0 )
  {
LABEL_12:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v43);
    if ( *(_QWORD *)fPending )
    {
      CoTaskMemFree(*(LPVOID *)fPending);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v42);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&Context);
    goto LABEL_15;
  }
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  v23 = Context;
  v17 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))Context)(
          Context,
          &GUID_67c5fc9c_29e1_4154_8307_84ed8edb5a21,
          &v42);
  DefaultAudioEndpoint = v17;
  if ( v17 < 0 )
  {
    v37 = 238LL;
    goto LABEL_49;
  }
  v24 = v42;
  v25 = *(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v42 + 56LL);
  v26 = *(void **)fPending;
  if ( *(_QWORD *)fPending )
  {
    LastError = GetLastError();
    CoTaskMemFree(v26);
    SetLastError(LastError);
  }
  v17 = v25(v24, fPending);
  DefaultAudioEndpoint = v17;
  if ( v17 < 0 )
  {
    v37 = 239LL;
    goto LABEL_49;
  }
  v9 = *(char **)fPending;
  v27 = 0LL;
  *(_QWORD *)fPending = 0LL;
  if ( v43 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    v27 = *(void **)fPending;
  }
  if ( v27 )
  {
    CoTaskMemFree(v27);
  }
  if ( v42 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v9 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( *(_WORD *)&v9[2 * v28] );
    v29 = 2 * v28 + 2;
    if ( v29 > 0x40000 )
    {
      v20 = 0LL;
    }
    else
    {
      v30 = operator new[](v29, (const struct std::nothrow_t *)&std::nothrow);
      lpMem = v30;
      if ( v30 )
      {
        v31 = v29 >> 1;
        if ( v31 - 1 > 0x7FFFFFFE )
        {
          DefaultAudioEndpoint = -2147024809;
          v33 = -2147024809;
          if ( v31 )
          {
            *v30 = 0;
            v20 = v30;
            goto LABEL_16;
          }
        }
        else
        {
          v32 = v30;
          v33 = 0;
          v34 = 2147483646 - v31;
          v35 = v9 - (char *)v30;
          while ( v31 + v34 )
          {
            v36 = *(_WORD *)((char *)v32 + v35);
            if ( !v36 )
            {
              if ( !v31 )
              {
LABEL_40:
                --v32;
                v33 = -2147024774;
                break;
              }
              break;
            }
            *v32++ = v36;
            if ( !--v31 )
            {
              goto LABEL_40;
            }
          }
          *v32 = 0;
          v30 = lpMem;
        }
        DefaultAudioEndpoint = v33;
        if ( v33 >= 0 )
        {
          *v54 = v30;
          *v14 = (unsigned __int8)v53;
          goto LABEL_17;
        }
        goto LABEL_15;
      }
      v20 = 0LL;
    }
    DefaultAudioEndpoint = -2147024882;
    goto LABEL_16;
  }
  DefaultAudioEndpoint = -2147023728;
LABEL_15:
  v20 = lpMem;
LABEL_16:
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v20);
LABEL_17:
  CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)pv);
  CoTaskMemFree(0LL);
  CoTaskMemFree(v9);
  return (unsigned int)DefaultAudioEndpoint;
}
