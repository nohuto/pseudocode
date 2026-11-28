/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A1400
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012B00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400A1818 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEF8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140020424 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140040F54 (-SuspendComputer@@YAKHHHH@Z.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x14009DA64 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x1400A1CF4 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?PerformEmergencyShutdown@@YAKE@Z @ 0x1400A2A84 (-PerformEmergencyShutdown@@YAKE@Z.c)
 *     WPP_SF_lDS @ 0x1400A4988 (WPP_SF_lDS.c)
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // r12d
  int v5; // r14d
  int v7; // esi
  unsigned int v9; // ebx
  CUser *v10; // rcx
  __int64 v11; // rdx
  CUser *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rdx
  unsigned int v15; // eax
  CUser *v16; // rcx
  unsigned int v17; // eax
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  unsigned int v21; // r14d
  __int64 v22; // rcx
  char v24; // [rsp+30h] [rbp-79h] BYREF
  char v25; // [rsp+31h] [rbp-78h] BYREF
  __int64 v26; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-69h] BYREF
  GUID v28; // [rsp+48h] [rbp-61h] BYREF
  char v29[32]; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v30; // [rsp+80h] [rbp-29h]
  int v31; // [rsp+88h] [rbp-21h]
  int v32; // [rsp+8Ch] [rbp-1Dh]
  char *v33; // [rsp+90h] [rbp-19h]
  int v34; // [rsp+98h] [rbp-11h]
  int v35; // [rsp+9Ch] [rbp-Dh]
  char *v36; // [rsp+A0h] [rbp-9h]
  int v37; // [rsp+A8h] [rbp-1h]
  int v38; // [rsp+ACh] [rbp+3h]
  unsigned int *v39; // [rsp+B0h] [rbp+7h]
  int v40; // [rsp+B8h] [rbp+Fh]
  int v41; // [rsp+BCh] [rbp+13h]

  v4 = 0;
  LODWORD(v26) = a3;
  v5 = 0;
  v24 = 0;
  v7 = a2;
  if ( a4 )
    *a4 = 1;
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v18 = 8232;
    goto LABEL_52;
  }
  if ( (a2 & 0xFFE0FFFF) == 0x20 )
  {
    v18 = 8228;
LABEL_52:
    v24 = 1;
    v19 = v18 | 2;
    if ( (v7 & 0x10000) == 0 )
      v19 = v18;
    v20 = v19 | 1;
    if ( (v7 & 0x20000) == 0 )
      v20 = v19;
    if ( (v7 & 0x40000) != 0 )
    {
      v20 |= 0x40u;
    }
    else if ( (v7 & 0x80000) != 0 )
    {
      v20 |= 0x200u;
    }
    v21 = v20 | 0x400;
    if ( (v7 & 0x100000) == 0 )
      v21 = v20;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v20, 1, 0, 255, 0LL);
    }
    v9 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v21, 0x500FFu, 0LL);
    v4 = v21;
    if ( !v9 && a4 )
      *a4 = 0;
    goto LABEL_69;
  }
  if ( (a2 & 0xFFE0FFFF) != 0x40 )
  {
    if ( (a2 & 0xFFE0FFFF) == 0x80 || (a2 & 0xFFE0FFFF) == 0x100 )
    {
      v5 = 1;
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
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              43LL,
              (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
          }
          WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              44LL,
              (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
          }
          v9 = 0;
        }
        else
        {
          v9 = 87;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 45LL;
LABEL_14:
            WPP_SF_D(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
            goto LABEL_69;
          }
        }
        goto LABEL_69;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
    }
  }
  v12 = *(CUser **)(a1 + 32);
  if ( !v12 )
  {
    if ( v7 == 1024 )
      v17 = PerformEmergencyShutdown(0);
    else
      v17 = SuspendComputer(v5, a2, 0, 1);
    v9 = v17;
    goto LABEL_69;
  }
  v9 = CUser::ImpersonateUser(v12, 1);
  if ( v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 46LL;
      goto LABEL_14;
    }
  }
  else
  {
    if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(a1 + 32), v13) )
    {
      if ( v7 == 1024 )
        v15 = PerformEmergencyShutdown(1u);
      else
        v15 = SuspendComputer(v5, v14, 0, 1);
      v9 = v15;
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
      v9 = 1314;
    }
    CUser::StopImpersonating(v16);
  }
LABEL_69:
  WLGetTSActivityId(&v28);
  if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
  {
    v41 = 0;
    v38 = 0;
    v35 = 0;
    v32 = 0;
    v25 = v26;
    v39 = &v27;
    v36 = &v24;
    v33 = &v25;
    v30 = &v26;
    v27 = v4;
    v26 = 0x1000000LL;
    v40 = 4;
    v37 = 1;
    v34 = 1;
    v31 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(
      v22,
      (unsigned __int8 *)dword_1400C75EE,
      &v28,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  }
  return v9;
}
