/*
 * XREFs of ?SetExpiryTimer@AtmosCheck@@AEAAX_K@Z
 * Callers:
 *     ?UpdateLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     _lambda_25a52f7b70a5b2ddb41b08d731639da5_::operator()
 * Callees:
 *     ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall AtmosCheck::SetExpiryTimer(char *pv, _FILETIME a2)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  signed int LastError; // eax
  signed int v6; // [rsp+30h] [rbp-58h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-48h] BYREF
  signed int *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  AtmosCheck::CancelLicenseRefreshTimer((AtmosCheck *)pv);
  pftDueTime = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(pv + 56));
  ThreadpoolTimer = (_TP_TIMER *)*((_QWORD *)pv + 25);
  if ( ThreadpoolTimer
    || (ThreadpoolTimer = CreateThreadpoolTimer(AtmosCheck::StaticAtmosRefreshTimerCallback, pv, 0LL),
        (*((_QWORD *)pv + 25) = ThreadpoolTimer) != 0LL) )
  {
    SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0x7530u);
    *((_FILETIME *)pv + 29) = a2;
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
      v6 = LastError;
      v10 = 4;
      v9 = &v6;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1801CD2B8,
        (unsigned __int8 *)dword_180198B8C,
        0LL,
        0LL,
        3u,
        &v8);
    }
  }
  if ( pv != (char *)-56LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(pv + 56));
  }
}
