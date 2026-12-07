/*
 * XREFs of s_mmeNotifyDefaultDeviceChanged
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CheckRpcClientTokenMembershipsDisjunctive@@YAHPEAX0PEAH@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?MmeOnDefaultDeviceChanged@@YAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEBG@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

__int64 __fastcall s_mmeNotifyDefaultDeviceChanged(__int64 a1, int a2, unsigned int a3, const wchar_t *a4)
{
  DWORD LastError; // esi
  _TP_TIMER **v8; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  void *v13; // rdx
  void *v14; // rcx
  int v16; // [rsp+30h] [rbp-28h] BYREF
  void *v17[4]; // [rsp+38h] [rbp-20h] BYREF

  LastError = 0;
  v16 = 0;
  v17[0] = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v8,
            *((_TP_TIMER **)v11 + 1),
            v10,
            (_TP_TIMER *)L"s_mmeNotifyDefaultDeviceChanged",
            pftDueTime);
  }
  else
  {
    v12 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v17, v12);
  if ( (unsigned int)CheckRpcClientTokenMembershipsDisjunctive(v14, v13, &v16) )
  {
    if ( !v16 || (MmeOnDefaultDeviceChanged(a2, a3, a4), !v16) )
    {
      LastError = 5;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v17);
  return LastError;
}
