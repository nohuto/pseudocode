/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140089BB8
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031C50 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140089F80 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x14003974C (-SuspendComputer@@YAKHHHH@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x14007E8BC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWr.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x140085F04 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14008A448 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x14008B1B8 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x14008CFF8 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // r15d
  int v6; // ebp
  char v7; // r12
  unsigned int v8; // esi
  unsigned int v10; // ebx
  CUser *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v17; // r9
  CUser *v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // eax
  CUser *v22; // rcx
  unsigned int v23; // eax
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  unsigned int v27; // [rsp+40h] [rbp-48h] BYREF
  __int64 v28[8]; // [rsp+48h] [rbp-40h] BYREF
  char v29; // [rsp+98h] [rbp+10h] BYREF
  int v30; // [rsp+A0h] [rbp+18h]
  char v31; // [rsp+A8h] [rbp+20h] BYREF

  v30 = a3;
  v4 = 0;
  v6 = 0;
  v7 = 0;
  v8 = a2;
  if ( a4 )
    *a4 = 1;
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v24 = 8232;
    goto LABEL_56;
  }
  if ( (a2 & 0xFFE0FFFF) == 0x20 )
  {
    v24 = 8228;
LABEL_56:
    v25 = v24 | 2;
    if ( (v8 & 0x10000) == 0 )
      v25 = v24;
    v26 = v25 | 1;
    if ( (v8 & 0x20000) == 0 )
      v26 = v25;
    if ( (v8 & 0x40000) != 0 )
    {
      v26 |= 0x40u;
    }
    else if ( (v8 & 0x80000) != 0 )
    {
      v26 |= 0x200u;
    }
    v4 = v26 | 0x400;
    if ( (v8 & 0x100000) == 0 )
      v4 = v26;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v26, 1, 0, 255, 0LL);
    }
    v10 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v4, 0x500FFu, 0LL);
    v7 = 1;
    if ( !v10 && a4 )
      *a4 = 0;
    goto LABEL_15;
  }
  if ( (a2 & 0xFFE0FFFF) != 0x40 )
  {
    if ( (a2 & 0xFFE0FFFF) == 0x80 || (a2 & 0xFFE0FFFF) == 0x100 )
    {
      v6 = 1;
    }
    else
    {
      if ( (a2 & 0xFFE0FFFF) != 0x400 )
      {
        if ( (a2 & 0xFFE0FFFF) == 0x800 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 43LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
          }
          v17 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v17);
          }
          v10 = 0;
        }
        else
        {
          v10 = 87;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 45LL;
            v13 = v8;
LABEL_14:
            WPP_SF_D(*((_QWORD *)v11 + 2), v12, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v13);
            goto LABEL_15;
          }
        }
        goto LABEL_15;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
      }
    }
  }
  v18 = *(CUser **)(a1 + 32);
  if ( !v18 )
  {
    if ( v8 == 1024 )
      v23 = PerformEmergencyShutdown(0);
    else
      v23 = SuspendComputer(v6, a2, 0, 1);
    v10 = v23;
    goto LABEL_15;
  }
  v19 = CUser::ImpersonateUser(v18, 1);
  v10 = v19;
  if ( v19 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 46LL;
      v13 = v19;
      goto LABEL_14;
    }
  }
  else
  {
    if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(a1 + 32)) )
    {
      if ( v8 == 1024 )
        v21 = PerformEmergencyShutdown(1u);
      else
        v21 = SuspendComputer(v6, v20, 0, 1);
      v10 = v21;
    }
    else
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v8);
      }
      v10 = 1314;
    }
    CUser::StopImpersonating(v22);
  }
LABEL_15:
  if ( (unsigned int)dword_1400C6190 > 5 && tlgKeywordOn((__int64)&dword_1400C6190, 0x400000000000LL) )
  {
    v27 = v4;
    v29 = v7;
    v31 = v15;
    v28[0] = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v14,
      byte_1400AF70E,
      0LL,
      v15,
      (__int64)v28,
      (__int64)&v31,
      (__int64)&v29,
      (__int64)&v27);
  }
  return v10;
}
