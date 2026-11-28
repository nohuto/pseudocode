/*
 * XREFs of CreatePrimaryTerminal @ 0x14003E488
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x14000CA40 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     ResilientSwitchDesktopWithFade @ 0x14003E378 (ResilientSwitchDesktopWithFade.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x14003E984 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14003ED74 (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14003F1AC (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     SetUserDesktopSecurity @ 0x14003F2F0 (SetUserDesktopSecurity.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x1400401A8 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 */

__int64 __fastcall CreatePrimaryTerminal(HWINSTA *a1, void **a2, HDESK *a3, HANDLE *a4, __int64 a5, int a6)
{
  unsigned int v10; // esi
  bool v11; // cf
  HWINSTA WindowStationW; // rax
  enum _MANDATORY_LEVEL v13; // edx
  unsigned int LastError; // ebx
  HDESK DesktopW; // rax
  HDESK v16; // rax
  enum _MANDATORY_LEVEL v17; // edx
  HDESK v18; // r12
  CUser *v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF
  HDESK *v23; // [rsp+90h] [rbp+18h]
  HANDLE *v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v23 = a3;
  v10 = 0;
  v22 = 0LL;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
    LastError = 87;
    goto LABEL_70;
  }
  v11 = a6 != 0;
  a6 = -a6;
  WindowStationW = CreateWindowStationW(L"WinSta0", v11 ? 2 : 0, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
    if ( !LastError )
      LastError = 8;
    goto LABEL_70;
  }
  SetProcessWindowStation(WindowStationW);
  LastError = SetDefaultWinstaSecurity(*a1, a2);
  if ( LastError )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v20 = 15LL;
LABEL_46:
    WPP_SF_d(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    goto LABEL_70;
  }
  LastError = SetUserIntegrityLabel(*a1, v13);
  if ( LastError )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v20 = 16LL;
    goto LABEL_46;
  }
  DesktopW = CreateDesktopW((LPCWSTR)L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    LastError = GetLastError();
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v20 = 17LL;
    goto LABEL_46;
  }
  v16 = CreateDesktopW(L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v16;
  if ( !v16 )
  {
    LastError = GetLastError();
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v20 = 18LL;
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
  }
  LastError = SetWinlogonDesktopSecurity(*a3);
  if ( LastError )
    goto LABEL_70;
  LastError = SetUserDesktopSecurity(*a4);
  if ( LastError )
    goto LABEL_70;
  LastError = SetUserIntegrityLabel(*a4, v17);
  if ( LastError )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v20 = 20LL;
    goto LABEL_46;
  }
  LastError = ResilientSwitchDesktopWithFade(*a3, 0, 0, 0);
  if ( !LastError )
  {
    v18 = *a3;
    while ( !SetThreadDesktop(v18) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
      }
      if ( v10 >= 0xA )
        goto LABEL_18;
      ++v10;
      Sleep(100 * v10);
    }
    LastError = 0;
LABEL_18:
    if ( !LastError )
    {
      if ( !(unsigned int)SetWindowStationUser(*a1, &v22, 0LL, 0LL) )
      {
LABEL_30:
        LastError = 14;
        goto LABEL_70;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
      }
      if ( byte_1400E09FC )
      {
        byte_1400E09FC = 0;
        if ( !LaunchUmfdHostWithVirtualAccountAsync() )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              22LL,
              (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
          }
          goto LABEL_30;
        }
      }
    }
  }
LABEL_70:
  if ( LastError )
  {
    if ( *a4 )
    {
      CloseDesktop((HDESK)*a4);
      *a4 = 0LL;
    }
    if ( *a3 )
    {
      CloseDesktop(*a3);
      *a3 = 0LL;
    }
    if ( *a1 )
    {
      CloseWindowStation(*a1);
      *a1 = 0LL;
    }
  }
  return LastError;
}
