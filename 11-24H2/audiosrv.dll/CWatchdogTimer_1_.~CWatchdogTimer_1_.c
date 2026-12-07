/*
 * XREFs of ??1?$CWatchdogTimer@$00@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@V?$CWatchdogTimer@$00@@@std@@QEBAXPEAV?$CWatchdogTimer@$00@@@Z
 *     AudioServerIsFormatSupported
 *     AudioSessionDestroy
 *     AudioSessionGetState
 *     AudioSessionManagerGetAudioSessions
 *     AudioVolumeGetMasterVolumeLevel
 *     AudioVolumeGetMute
 *     s_rtgGetDefaultAudioEndpoint
 *     s_tsSessionGetAudioProtocol
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

char __fastcall CWatchdogTimer<1>::~CWatchdogTimer<1>(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  unsigned int v3; // eax
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_TP_TIMER **)a1;
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)a1, 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 48);
  if ( v3 >= 3 )
  {
    v4 = *(_DWORD **)(a1 + 8);
    if ( *v4 > 2u )
    {
      LOBYTE(v3) = tlgKeywordOn((__int64)v4, 0x400000000001LL);
      if ( (_BYTE)v3 )
      {
        v9 = *(_DWORD *)(a1 + 16);
        v10 = *(const WCHAR **)(a1 + 24);
        LOBYTE(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                       v5,
                       byte_1801A1BE8,
                       v6,
                       v7,
                       &v10,
                       (__int64)&v9);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 41) )
  {
    LOBYTE(v3) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  }
  return v3;
}
