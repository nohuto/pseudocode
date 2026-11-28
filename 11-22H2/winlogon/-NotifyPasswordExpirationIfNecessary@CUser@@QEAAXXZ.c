/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140041508
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400412C0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000B0E0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     WPP_SF_ll @ 0x140039F60 (WPP_SF_ll.c)
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z @ 0x140041644 (-ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z.c)
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x1400416E8 (-WlRemindersClear@@YAKW4WlReminderType@@@Z.c)
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x140041864 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400914F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14009B060 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // r12
  unsigned int v4; // edi
  int PwdResetInfo; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r15d
  DWORD dwHighDateTime; // eax
  int ShouldPasswordExpirationWarningBeDisplayed; // ebx
  unsigned int WinlogonDWORD; // r13d
  unsigned int v11; // ebx
  const wchar_t *v12; // r9
  const wchar_t *v13; // r9
  ULONG v14; // eax
  unsigned __int16 *v15; // [rsp+30h] [rbp-28h] BYREF
  struct _FILETIME v16; // [rsp+38h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+48h] BYREF
  ULONG SecondsSince1980; // [rsp+A8h] [rbp+50h] BYREF
  int v20; // [rsp+B0h] [rbp+58h] BYREF
  union _LARGE_INTEGER v21; // [rsp+B8h] [rbp+60h] BYREF

  v2 = *((_QWORD *)this + 20);
  v3 = 0LL;
  v20 = 0;
  v15 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v4 = 2;
  SecondsSince1980 = 0;
  if ( !v2 )
    goto LABEL_4;
  PwdResetInfo = LsaLookupUserAccountType(v2, &v20);
  if ( PwdResetInfo < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v13 = L"LsaLookupUserAccountTypeFailed";
    goto LABEL_24;
  }
  if ( (unsigned int)(v20 - 4) <= 2 )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(this, &v16, &v15);
    if ( PwdResetInfo >= 0 )
    {
      v7 = 10;
      v3 = v15;
      v21.LowPart = v16.dwLowDateTime;
      dwHighDateTime = v16.dwHighDateTime;
      goto LABEL_5;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 70LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v13 = L"GetPwdResetInfoFailed";
LABEL_24:
    CUser::TracePwdExpiryNotfn(this, 2LL, (unsigned int)PwdResetInfo, v13);
    return;
  }
LABEL_4:
  v6 = *((_QWORD *)this + 29);
  v7 = 0;
  v21.LowPart = *(_DWORD *)(v6 + 48);
  dwHighDateTime = *(_DWORD *)(v6 + 52);
LABEL_5:
  v21.HighPart = dwHighDateTime;
  ShouldPasswordExpirationWarningBeDisplayed = CUser::ShouldPasswordExpirationWarningBeDisplayed(this, &v21, &v18);
  WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(
                    *((CGlobalStore **)this + 8),
                    (const WCHAR *)L"PasswordExpiryWarning",
                    5u);
  if ( !ShouldPasswordExpirationWarningBeDisplayed )
    goto LABEL_53;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  if ( v18 > WinlogonDWORD && v18 != -1 )
  {
LABEL_53:
    if ( *((_DWORD *)this + 67) )
    {
      v11 = WlRemindersClear(v7);
      if ( v11 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 73LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
        v12 = L"WlRemindersClearFailed";
        goto LABEL_16;
      }
      *((_DWORD *)this + 67) = 0;
      v4 = 3;
      goto LABEL_15;
    }
    v12 = L"NotWithinExpiryPeriod";
LABEL_48:
    v4 = 1;
    goto LABEL_49;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, &SecondsSince1980) )
  {
    if ( *((_DWORD *)this + 66) <= SecondsSince1980 - 13800 )
    {
      v11 = WlRemindersDisplay(v7, &v18, v3, 0LL);
      if ( v11 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
        v12 = L"WlRemindersDisplayFailed";
        goto LABEL_16;
      }
      v14 = SecondsSince1980;
      *((_DWORD *)this + 67) = 1;
      v4 = 0;
      *((_DWORD *)this + 66) = v14;
LABEL_15:
      v11 = 0;
      v12 = 0LL;
      goto LABEL_16;
    }
    v12 = L"LastNotificationShownLessThan4HoursAgo";
    goto LABEL_48;
  }
  *((_DWORD *)this + 66) = 0;
  v12 = L"RtlTimeToSecondsSince1980Failed";
LABEL_49:
  v11 = 0;
LABEL_16:
  CUser::TracePwdExpiryNotfn(this, v4, v11, v12);
  if ( v3 )
    UHHeapFree((void **)&v15);
}
