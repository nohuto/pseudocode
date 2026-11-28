/*
 * XREFs of ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800F3B24
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800F35BC (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F37D4 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F3854 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F3928 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800F39FC (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120978 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x180004930 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1801050A4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
        unsigned __int64 this,
        unsigned int a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned int v4; // esi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  const WCHAR *v9; // rax
  bool v10; // cf
  const WCHAR *v11; // rax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-40h]
  const WCHAR *v14; // [rsp+50h] [rbp-10h] BYREF
  const WCHAR *v15; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0;
  v6 = this;
  if ( !*(_BYTE *)(this + 2) )
    v4 = a2;
  LODWORD(v7) = -1;
  if ( v4 != -1 )
  {
    if ( *(_BYTE *)(this + 1) && !v4 )
      goto LABEL_19;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    a4 = (unsigned __int64)SystemTimeAsFileTime;
    a3 = 600000000LL * *(unsigned int *)(v6 + 16);
    if ( !is_mul_ok(*(unsigned int *)(v6 + 16), 0x23C34600uLL) )
    {
      SystemTimeAsFileTime = (_FILETIME)-1LL;
      v12 = ULongLongMult(0x1EuLL, 0x23C34600uLL, (unsigned __int64 *)&SystemTimeAsFileTime);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xE2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
          (const char *)(unsigned int)v12,
          v13);
      a3 = (__int64)SystemTimeAsFileTime;
    }
    if ( !is_mul_ok(v4, 0x2710uLL) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)0x80070216LL,
        v13);
    this = a3 + 10000LL * v4 + *(_QWORD *)(v6 + 24);
    if ( a4 >= this )
    {
LABEL_19:
      LODWORD(v7) = 0;
    }
    else
    {
      this -= a4;
      v7 = this / 0x2710;
    }
  }
  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x200) != 0
    && (qword_18044F240 & 0x200) == qword_18044F240 )
  {
    v9 = (const WCHAR *)(v6 + 136);
    SystemTimeAsFileTime.dwLowDateTime = v7;
    v10 = *(_QWORD *)(v6 + 160) < 8uLL;
    v18 = v4;
    v19 = a2;
    if ( !v10 )
      v9 = *(const WCHAR **)v9;
    v14 = v9;
    v11 = (const WCHAR *)(v6 + 104);
    if ( *(_QWORD *)(v6 + 128) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    v15 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      this,
      (int)&unk_1803E6FE6,
      a3,
      a4,
      &v15,
      &v14,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&SystemTimeAsFileTime);
  }
  return (unsigned int)v7;
}
