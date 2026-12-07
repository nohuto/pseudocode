/*
 * XREFs of ?ProcessHasBeenRunningLongEnough@?$CWatchdogTimer@$00@@AEAAJPEA_N@Z
 * Callers:
 *     ?HangIsProbablyReal@?$CWatchdogTimer@$00@@AEAA_NXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _tlgKeywordOn
 */

__int64 __fastcall CWatchdogTimer<1>::ProcessHasBeenRunningLongEnough(__int64 a1, bool *a2)
{
  HANDLE CurrentProcess; // rax
  const char *v5; // r9
  signed int v7; // ecx
  double v8; // xmm6_8
  double v9; // xmm6_8
  _DWORD *v10; // rcx
  bool v11; // cc
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-30h] BYREF
  double v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _FILETIME UserTime; // [rsp+90h] [rbp+20h] BYREF
  _FILETIME CreationTime; // [rsp+98h] [rbp+28h] BYREF

  CurrentProcess = GetCurrentProcess();
  if ( !GetProcessTimes(CurrentProcess, &CreationTime, &UserTime, &UserTime, &UserTime) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x146,
             (__int64)"avcore\\audiocore\\server\\inc\\WatchdogTimer.h",
             v5);
  }
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime >= *(unsigned __int64 *)&CreationTime )
  {
    v7 = SystemTimeAsFileTime.dwLowDateTime - CreationTime.dwLowDateTime;
    if ( (__int64)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&CreationTime) < 0 )
    {
      v8 = (double)(int)(v7 & 1 | ((*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&CreationTime) >> 1))
         + (double)(int)(v7 & 1 | ((*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&CreationTime) >> 1));
    }
    else
    {
      v8 = (double)v7;
    }
    v9 = v8 / 10000000.0;
    v10 = *(_DWORD **)(a1 + 8);
    v11 = *v10 <= 5u;
    v17 = v9;
    if ( !v11 )
    {
      if ( tlgKeywordOn((__int64)v10, 1LL) )
      {
        v18 = v15;
        v19 = v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v12,
          byte_18018F262,
          v13,
          v14,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v17);
      }
    }
    *a2 = v9 >= 300.0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      349LL,
      (__int64)"avcore\\audiocore\\server\\inc\\WatchdogTimer.h",
      (const char *)0x8000FFFFLL,
      (unsigned __int64)"Time went backwards: this process was created at %I64u hns, but it is now only %I64u hns",
      *(const char **)&CreationTime,
      SystemTimeAsFileTime);
    return 2147549183LL;
  }
}
