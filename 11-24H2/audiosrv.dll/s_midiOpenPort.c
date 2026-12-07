/*
 * XREFs of s_midiOpenPort
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?FilterInstantiate2@@YAJPEBGKPEAPEAX@Z
 *     ?GetKsMidiDeviceInfo@@YAJPEBGPEAPEAGPEAI@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     memset_0
 */

__int64 __fastcall s_midiOpenPort(RPC_BINDING_HANDLE BindingHandle, unsigned __int16 *a2, HANDLE *a3)
{
  unsigned __int16 *v3; // r14
  const unsigned __int16 *v5; // rbx
  __int64 v7; // rsi
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // r15
  __int64 v10; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  signed int v13; // edi
  int KsMidiDeviceInfo; // eax
  __int64 v15; // rdx
  int v16; // eax
  char *v17; // r15
  HRESULT v18; // eax
  RPC_STATUS v19; // eax
  signed int LastError; // eax
  HANDLE v21; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int16 *v24; // [rsp+40h] [rbp-99h] BYREF
  HANDLE FilterHandle; // [rsp+48h] [rbp-91h] BYREF
  HANDLE ConnectionHandle; // [rsp+50h] [rbp-89h] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp-81h] BYREF
  void *v28[2]; // [rsp+60h] [rbp-79h] BYREF
  $58C2C1BF6568EE28BD9B872E6BA03976 Connect; // [rsp+70h] [rbp-69h] BYREF
  int v30; // [rsp+B8h] [rbp-21h]
  GUID v31; // [rsp+C8h] [rbp-11h]
  GUID v32; // [rsp+D8h] [rbp-1h]
  GUID v33; // [rsp+E8h] [rbp+Fh]
  unsigned int v35; // [rsp+150h] [rbp+77h] BYREF
  unsigned int Pid; // [rsp+158h] [rbp+7Fh] BYREF

  v3 = 0LL;
  v35 = 0;
  v5 = a2;
  ConnectionHandle = 0LL;
  v7 = -1LL;
  v24 = 0LL;
  FilterHandle = (HANDLE)-1LL;
  memset_0(&Connect, 0, 0x88uLL);
  Pid = 0;
  v28[0] = 0LL;
  TargetHandle = (HANDLE)-1LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v10 = (__int64)g_AudioHealthMonitor;
    v11 = g_AudioSrvWatchDogTimerInMs;
    v12 = AudioSrvTelemetryProvider::Instance();
    v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(v9, *((_TP_TIMER **)v12 + 1), v11, (_TP_TIMER *)L"s_midiOpenPort", v10);
    v5 = a2;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v28, v8);
  if ( a3 )
  {
    KsMidiDeviceInfo = GetKsMidiDeviceInfo(v5, &v24, &v35);
    v3 = v24;
    v13 = KsMidiDeviceInfo;
    if ( KsMidiDeviceInfo >= 0 )
    {
      v16 = FilterInstantiate2(v24, v15, &FilterHandle);
      v17 = (char *)FilterHandle;
      v13 = v16;
      if ( v16 >= 0 )
      {
        Connect.PinId = v35;
        Connect.Interface.Set = GUID_1a8766a0_62ce_11cf_a5d6_28db04c10000;
        *(&Connect.Interface.Alignment + 2) = 0LL;
        *(&Connect.Medium.Alignment + 2) = 0LL;
        Connect.Medium.Set = GUID_4747b320_62ce_11cf_a5d6_28db04c10000;
        Connect.PinToHandle = 0LL;
        Connect.Priority.PriorityClass = 0x40000000;
        Connect.Priority.PrioritySubClass = 0x40000000;
        v31 = GUID_e725d360_62cc_11cf_a5d6_28db04c10000;
        v30 = 64;
        v32 = GUID_1d262760_e957_11cf_a5d6_28db04c10000;
        v33 = GUID_0f6417d6_c318_11d0_a43f_00a0c9223196;
        v18 = KsCreatePin2(FilterHandle, &Connect, 0xC0000000, &ConnectionHandle);
        v13 = v18;
        if ( v18 > 0 )
        {
          v13 = (unsigned __int16)v18 | 0x80070000;
        }
        if ( v13 >= 0 )
        {
          v19 = I_RpcBindingInqLocalClientPID(BindingHandle, &Pid);
          if ( v19 )
          {
            if ( v19 > 0 )
            {
              v13 = (unsigned __int16)v19 | 0x80070000;
            }
            else
            {
              v13 = v19;
            }
          }
          else if ( !RpcImpersonateClient(BindingHandle) )
          {
            v7 = (__int64)OpenProcess(0x40u, 0, Pid);
            if ( v7
              && (v21 = ConnectionHandle,
                  CurrentProcess = GetCurrentProcess(),
                  DuplicateHandle(CurrentProcess, v21, (HANDLE)v7, &TargetHandle, 0xC0000000, 0, 1u)) )
            {
              *a3 = TargetHandle;
            }
            else
            {
              LastError = GetLastError();
              v13 = LastError;
              if ( LastError > 0 )
              {
                v13 = (unsigned __int16)LastError | 0x80070000;
              }
            }
            RpcRevertToSelf();
          }
        }
      }
      if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v17);
      }
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle((HANDLE)v7);
      }
    }
  }
  else
  {
    v13 = -2147467261;
  }
  CoTaskMemFree(v3);
  if ( v13 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("s_midiOpenPort", 215, v13);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v28);
  return (unsigned int)v13;
}
