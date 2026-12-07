/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z
 *     ?ShouldPasswordExpirationWarningBeDisplayed@CUser@@AEAAHQEAT_LARGE_INTEGER@@PEAK@Z
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z
 *     ?WlRemindersClear@@YAKW4WlReminderType@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     UHHeapFree
 *     WPP_SF_D
 *     WPP_SF_ll
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // r12
  int v4; // edi
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // r15d
  LONG dwHighDateTime; // eax
  int ShouldPasswordExpirationWarningBeDisplayed; // ebx
  unsigned int WinlogonDWORD; // eax
  unsigned int v12; // r13d
  int v13; // eax
  int v14; // ebx
  const wchar_t *v15; // r9
  const wchar_t *v16; // r9
  int PwdResetInfo; // eax
  int v18; // eax
  ULONG v19; // eax
  unsigned __int16 *v20; // [rsp+30h] [rbp-28h] BYREF
  struct _FILETIME v21; // [rsp+38h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+48h] BYREF
  ULONG SecondsSince1980; // [rsp+A8h] [rbp+50h] BYREF
  int v25; // [rsp+B0h] [rbp+58h] BYREF
  union _LARGE_INTEGER v26; // [rsp+B8h] [rbp+60h] BYREF

  v2 = *((_QWORD *)this + 20);
  v3 = 0LL;
  v25 = 0;
  v20 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v4 = 2;
  SecondsSince1980 = 0;
  if ( !v2 )
  {
    goto LABEL_4;
  }
  v5 = LsaLookupUserAccountType(v2, (__int64)&v25);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x45u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v5);
    }
    v16 = L"LsaLookupUserAccountTypeFailed";
    goto LABEL_24;
  }
  if ( (unsigned int)(v25 - 4) <= 2 )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(this, &v21, &v20);
    v6 = PwdResetInfo;
    if ( PwdResetInfo >= 0 )
    {
      v8 = 10;
      v3 = v20;
      v26.LowPart = v21.dwLowDateTime;
      dwHighDateTime = v21.dwHighDateTime;
      goto LABEL_5;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        PwdResetInfo);
    }
    v16 = L"GetPwdResetInfoFailed";
LABEL_24:
    CUser::TracePwdExpiryNotfn((__int64)this, 2, v6, (const BYTE *)v16);
    return;
  }
LABEL_4:
  v7 = *((_QWORD *)this + 29);
  v8 = 0;
  v26.LowPart = *(_DWORD *)(v7 + 48);
  dwHighDateTime = *(_DWORD *)(v7 + 52);
LABEL_5:
  v26.HighPart = dwHighDateTime;
  ShouldPasswordExpirationWarningBeDisplayed = CUser::ShouldPasswordExpirationWarningBeDisplayed(this, &v26, &v23);
  WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(*((CGlobalStore **)this + 8), L"PasswordExpiryWarning", 5u);
  v12 = WinlogonDWORD;
  if ( !ShouldPasswordExpirationWarningBeDisplayed )
  {
    goto LABEL_53;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
      v23,
      WinlogonDWORD);
  }
  if ( v23 > v12 && v23 != -1 )
  {
LABEL_53:
    if ( *((_DWORD *)this + 67) )
    {
      v13 = WlRemindersClear(v8);
      v14 = v13;
      if ( v13 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x49u,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v13);
        }
        v15 = L"WlRemindersClearFailed";
        goto LABEL_16;
      }
      *((_DWORD *)this + 67) = 0;
      v4 = 3;
      goto LABEL_15;
    }
    v15 = L"NotWithinExpiryPeriod";
LABEL_48:
    v4 = 1;
    goto LABEL_49;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, &SecondsSince1980) )
  {
    if ( *((_DWORD *)this + 66) <= SecondsSince1980 - 13800 )
    {
      v18 = WlRemindersDisplay(v8, (unsigned __int16 *)&v23, v3, 0);
      v14 = v18;
      if ( v18 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x48u,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v18);
        }
        v15 = L"WlRemindersDisplayFailed";
        goto LABEL_16;
      }
      v19 = SecondsSince1980;
      *((_DWORD *)this + 67) = 1;
      v4 = 0;
      *((_DWORD *)this + 66) = v19;
LABEL_15:
      v14 = 0;
      v15 = 0LL;
      goto LABEL_16;
    }
    v15 = L"LastNotificationShownLessThan4HoursAgo";
    goto LABEL_48;
  }
  *((_DWORD *)this + 66) = 0;
  v15 = L"RtlTimeToSecondsSince1980Failed";
LABEL_49:
  v14 = 0;
LABEL_16:
  CUser::TracePwdExpiryNotfn((__int64)this, v4, v14, (const BYTE *)v15);
  if ( v3 )
  {
    UHHeapFree((void **)&v20);
  }
}
