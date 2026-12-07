/*
 * XREFs of ?UpdateLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 * Callees:
 *     ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     ?GetNearestLicenseExpiryDate@AtmosCheck@@AEAA_KXZ
 *     ?SetExpiryTimer@AtmosCheck@@AEAAX_K@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall AtmosCheck::UpdateLicenseRefreshTimer(AtmosCheck *pv)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  int LastError; // eax
  _FILETIME NearestLicenseExpiryDate; // rax
  unsigned __int64 v5; // rcx
  _TP_TIMER *v6; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME *p_pftDueTime; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  ThreadpoolTimer = (_TP_TIMER *)*((_QWORD *)pv + 25);
  if ( ThreadpoolTimer
    || (ThreadpoolTimer = CreateThreadpoolTimer(AtmosCheck::StaticAtmosRefreshTimerCallback, pv, 0LL),
        (*((_QWORD *)pv + 25) = ThreadpoolTimer) != 0LL) )
  {
    if ( *((_BYTE *)pv + 217) )
    {
      if ( *((_BYTE *)pv + 216) )
      {
        NearestLicenseExpiryDate = (_FILETIME)AtmosCheck::GetNearestLicenseExpiryDate(pv);
        if ( NearestLicenseExpiryDate )
        {
          v5 = *((_QWORD *)pv + 29);
          if ( !v5 || *(_QWORD *)&NearestLicenseExpiryDate < v5 )
          {
            AtmosCheck::SetExpiryTimer((char *)pv, NearestLicenseExpiryDate);
          }
        }
        else if ( *((_QWORD *)pv + 25) )
        {
          AtmosCheck::CancelLicenseRefreshTimer(pv);
        }
      }
    }
    else if ( !IsThreadpoolTimerSet(ThreadpoolTimer) )
    {
      pftDueTime.dwHighDateTime = -1;
      v6 = (_TP_TIMER *)*((_QWORD *)pv + 25);
      pftDueTime.dwLowDateTime = 1294967296;
      SetThreadpoolTimer(v6, &pftDueTime, 0x5265C00u, 0x7530u);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    if ( (unsigned int)dword_1801CD2B8 > 5 )
    {
      v11 = 0;
      pftDueTime.dwLowDateTime = LastError;
      v10 = 4;
      p_pftDueTime = &pftDueTime;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1801CD2B8,
        (unsigned __int8 *)dword_180199227,
        0LL,
        0LL,
        3u,
        &v8);
    }
  }
}
