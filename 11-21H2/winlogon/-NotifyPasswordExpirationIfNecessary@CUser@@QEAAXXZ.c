/*
 * XREFs of ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14000BEE0
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14000ED90 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14000C240 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14000C570 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140022D30 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _alloca_probe @ 0x1400406C0 (_alloca_probe.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14007A940 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x140084714 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 */

void __fastcall CUser::NotifyPasswordExpirationIfNecessary(CUser *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rcx
  DWORD dwHighDateTime; // eax
  const wchar_t *v8; // r15
  ULONG v9; // ecx
  ULONG v10; // edx
  int v11; // edi
  CGlobalStore *v12; // r13
  ULONG v13; // r14d
  HKEY v14; // rcx
  CUser *v15; // rdi
  unsigned int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rdx
  unsigned __int16 *v19; // rdi
  const wchar_t *v20; // r9
  int PwdResetInfo; // eax
  unsigned int v22; // eax
  unsigned int v23; // r14d
  CUser *v24; // rcx
  ULONG lpData; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v27; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v28; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v29; // [rsp+68h] [rbp-98h]
  ULONG SecondsSince1980; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 *v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER Time; // [rsp+80h] [rbp-80h] BYREF
  _FILETIME v34; // [rsp+88h] [rbp-78h] BYREF
  _PROCESS_INFORMATION hObject; // [rsp+90h] [rbp-70h] BYREF
  _STARTUPINFOW v36; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR CommandLine[2344]; // [rsp+120h] [rbp+20h] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 20);
  v32 = 0;
  v31 = 0LL;
  v34 = 0LL;
  v28 = 0;
  if ( !v3 )
    goto LABEL_4;
  v4 = LsaLookupUserAccountType(v3, &v32);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        69LL,
        &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
        (unsigned int)v4);
    }
    v20 = L"LsaLookupUserAccountTypeFailed";
    goto LABEL_40;
  }
  if ( (unsigned int)(v32 - 4) > 2 )
  {
LABEL_4:
    v6 = *((_QWORD *)this + 29);
    v29 = 0;
    Time.LowPart = *(_DWORD *)(v6 + 48);
    dwHighDateTime = *(_DWORD *)(v6 + 52);
    goto LABEL_5;
  }
  PwdResetInfo = CUser::GetPwdResetInfo(this, &SystemTimeAsFileTime, &v31);
  v5 = PwdResetInfo;
  if ( PwdResetInfo < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        70LL,
        &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
        (unsigned int)PwdResetInfo);
    }
    v20 = L"GetPwdResetInfoFailed";
LABEL_40:
    CUser::TracePwdExpiryNotfn(this, 2LL, v5, v20);
    return;
  }
  Time.LowPart = SystemTimeAsFileTime.dwLowDateTime;
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
  v29 = 10;
LABEL_5:
  Time.HighPart = dwHighDateTime;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = L"RtlTimeToSecondsSince1980Failed";
  if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, &SecondsSince1980) )
  {
    CUser::TracePwdExpiryNotfn(this, 2LL, 0LL, L"RtlTimeToSecondsSince1980Failed");
    v11 = 0;
    goto LABEL_11;
  }
  if ( RtlTimeToSecondsSince1980(&Time, &lpData) )
  {
    v9 = lpData;
  }
  else
  {
    if ( Time.QuadPart > *(_QWORD *)&SystemTimeAsFileTime )
    {
      CUser::TracePwdExpiryNotfn(this, 1LL, 0LL, L"PasswordNeverExpires");
      v11 = 0;
      goto LABEL_11;
    }
    v9 = -1;
  }
  if ( v9 < SecondsSince1980 )
    v10 = -1;
  else
    v10 = (v9 - SecondsSince1980) / 0x15180;
  v27 = v10;
  v11 = 1;
LABEL_11:
  v12 = (CGlobalStore *)*((_QWORD *)this + 8);
  v13 = 5;
  lpData = 5;
  v14 = (HKEY)*((_QWORD *)v12 + 23);
  if ( !v14 )
  {
    CGlobalStore::FetchHKLMSoftwareWinlogon(v12);
    v14 = (HKEY)*((_QWORD *)v12 + 23);
    v13 = lpData;
  }
  if ( v14 )
  {
    SecondsSince1980 = 4;
    if ( RegQueryValueExW(
           v14,
           L"PasswordExpiryWarning",
           0LL,
           (LPDWORD)&SystemTimeAsFileTime,
           (LPBYTE)&lpData,
           &SecondsSince1980)
      || SystemTimeAsFileTime.dwLowDateTime == 4 )
    {
      v13 = lpData;
    }
    else
    {
      v13 = 5;
    }
  }
  if ( !v11 )
  {
    v15 = WPP_GLOBAL_Control;
LABEL_24:
    if ( *((_DWORD *)this + 67) )
    {
      memset_0(CommandLine, 0, 0x1248uLL);
      memset(&v36, 0, sizeof(v36));
      memset(&hObject, 0, sizeof(hObject));
      if ( v15 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x20) != 0 && *((_BYTE *)v15 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v15 + 2), 31LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
      StringCchPrintfW(
        (unsigned __int16 *)CommandLine,
        0x924uLL,
        L" -c -s %ld -f %ld -t %s -m %s -a %d -u %s",
        0LL,
        0LL,
        L"Empty",
        L"Empty",
        v29,
        L"Empty");
      v36.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      v36.cb = 104;
      v36.wShowWindow = 0;
      v16 = CUser::CreateProcessW(qword_1400CBEF0, L"wlrmdr.exe", CommandLine, 8u, &v36, &hObject, 0);
      v17 = v16;
      if ( v16 )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
        {
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids, v16);
            v24 = WPP_GLOBAL_Control;
          }
          if ( v24 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v24 + 7) & 0x1000) != 0 && *((_BYTE *)v24 + 25) >= 2u )
            WPP_SF_D(*((_QWORD *)v24 + 2), 73LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v17);
        }
        v18 = 2LL;
        v8 = L"WlRemindersClearFailed";
        v1 = v17;
      }
      else
      {
        CloseHandle(hObject.hThread);
        CloseHandle(hObject.hProcess);
        v18 = 3LL;
        *((_DWORD *)this + 67) = 0;
        v8 = 0LL;
      }
    }
    else
    {
      v18 = 1LL;
      v8 = L"NotWithinExpiryPeriod";
    }
    goto LABEL_31;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v27, v13);
    v15 = WPP_GLOBAL_Control;
  }
  if ( v27 > v13 && v27 != -1 )
    goto LABEL_24;
  GetSystemTimeAsFileTime(&v34);
  if ( RtlTimeToSecondsSince1980((PLARGE_INTEGER)&v34, &v28) )
  {
    v19 = v31;
    if ( *((_DWORD *)this + 66) <= v28 - 13800 )
    {
      v22 = WlRemindersDisplay(v29, &v27, v31, 0LL);
      v23 = v22;
      if ( v22 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 72LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v22);
        }
        v18 = 2LL;
        v8 = L"WlRemindersDisplayFailed";
      }
      else
      {
        v18 = 0LL;
        *((_DWORD *)this + 66) = v28;
        v23 = 0;
        *((_DWORD *)this + 67) = 1;
        v8 = 0LL;
      }
      v1 = v23;
    }
    else
    {
      v18 = 1LL;
      v8 = L"LastNotificationShownLessThan4HoursAgo";
    }
    goto LABEL_32;
  }
  *((_DWORD *)this + 66) = 0;
  v18 = 2LL;
LABEL_31:
  v19 = v31;
LABEL_32:
  CUser::TracePwdExpiryNotfn(this, v18, v1, v8);
  if ( v19 )
    UHHeapFree((void **)&v31);
}
