/*
 * XREFs of ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14009CB80
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009C9E0 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009CEC0 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140014500 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400925F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x14009E594 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

void __fastcall LogonHoursDisplayWarning(HKEY *a1, unsigned int a2, unsigned int a3)
{
  _DWORD v5[6]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DontDisplayLogonHoursWarnings",
    0,
    (BYTE *)&v6);
  if ( v6 )
  {
    WLEventWrite(&WLEvt_LogonHoursExpiryWarning_Info, a2, a3);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 1u:
        v5[0] = 2025;
        break;
      case 2u:
        v5[0] = 2016;
        break;
      case 3u:
        v5[0] = 2026;
        break;
    }
    v5[1] = a3;
    if ( (unsigned int)WlRemindersDisplay(4, (unsigned __int16 *)v5, 0LL, 0) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
}
