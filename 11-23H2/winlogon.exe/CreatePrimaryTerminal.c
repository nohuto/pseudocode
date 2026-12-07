/*
 * XREFs of CreatePrimaryTerminal
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 * Callees:
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z
 *     ResilientSwitchDesktopWithFade
 *     SetUserDesktopSecurity
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall CreatePrimaryTerminal(HWINSTA *a1, void **a2, HDESK *a3, HANDLE *a4, __int64 a5, int a6)
{
  unsigned int v10; // esi
  bool v11; // cf
  HWINSTA WindowStationW; // rax
  int v13; // eax
  enum _MANDATORY_LEVEL v14; // edx
  unsigned int v15; // ebx
  HDESK DesktopW; // rax
  HDESK v17; // rax
  enum _MANDATORY_LEVEL v18; // edx
  HDESK v19; // r12
  DWORD LastError; // eax
  CUser *v21; // rcx
  unsigned __int16 v22; // dx
  DWORD v23; // eax
  _LUID UserLogonId; // [rsp+88h] [rbp+10h] BYREF
  HDESK *v26; // [rsp+90h] [rbp+18h]
  HANDLE *v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v10 = 0;
  UserLogonId = 0LL;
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
    }
    v15 = 87;
    goto LABEL_70;
  }
  v11 = a6 != 0;
  a6 = -a6;
  WindowStationW = CreateWindowStationW(L"WinSta0", v11 ? 2 : 0, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v15 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids,
        LastError);
    }
    if ( !v15 )
    {
      v15 = 8;
    }
    goto LABEL_70;
  }
  SetProcessWindowStation(WindowStationW);
  v13 = SetDefaultWinstaSecurity(*a1, a2);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v22 = 15;
LABEL_46:
    WPP_SF_d(*((_QWORD *)v21 + 2), v22, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids, v13);
    goto LABEL_70;
  }
  v13 = SetUserIntegrityLabel(*a1, v14);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v22 = 16;
    goto LABEL_46;
  }
  DesktopW = CreateDesktopW(L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v13 = GetLastError();
    v15 = v13;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v22 = 17;
    goto LABEL_46;
  }
  v17 = CreateDesktopW(L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v17;
  if ( !v17 )
  {
    v13 = GetLastError();
    v15 = v13;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v22 = 18;
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
  }
  v15 = SetWinlogonDesktopSecurity(*a3);
  if ( v15 )
  {
    goto LABEL_70;
  }
  v15 = SetUserDesktopSecurity(*a4, 0LL);
  if ( v15 )
  {
    goto LABEL_70;
  }
  v13 = SetUserIntegrityLabel(*a4, v18);
  v15 = v13;
  if ( v13 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_70;
    }
    v22 = 20;
    goto LABEL_46;
  }
  v15 = ResilientSwitchDesktopWithFade(*a3, 0, 0, 0);
  if ( !v15 )
  {
    v19 = *a3;
    while ( !SetThreadDesktop(v19) )
    {
      v23 = GetLastError();
      v15 = v23;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xAu,
          (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids,
          v23);
      }
      if ( v10 >= 0xA )
      {
        goto LABEL_18;
      }
      ++v10;
      Sleep(100 * v10);
    }
    v15 = 0;
LABEL_18:
    if ( !v15 )
    {
      if ( !SetWindowStationUser(*a1, &UserLogonId, 0LL, 0) )
      {
LABEL_30:
        v15 = 14;
        goto LABEL_70;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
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
              0x16u,
              (__int64)&WPP_ff6d55ae757c3f850ad3aa9ae93a9c76_Traceguids);
          }
          goto LABEL_30;
        }
      }
    }
  }
LABEL_70:
  if ( v15 )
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
  return v15;
}
