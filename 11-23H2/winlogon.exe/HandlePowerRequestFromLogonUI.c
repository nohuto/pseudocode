/*
 * XREFs of ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?PerformEmergencyShutdown@@YAKE@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?SuspendComputer@@YAKHHHH@Z
 *     ?TestPrivilege@CUser@@QEAAHKH@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_lDS
 */

__int64 __fastcall HandlePowerRequestFromLogonUI(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  unsigned int v4; // r12d
  int v5; // r14d
  int v7; // esi
  unsigned int v9; // ebx
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  int v13; // r9d
  CUser *v14; // rcx
  unsigned int v15; // eax
  ULONG v16; // edx
  __int64 v17; // rdx
  unsigned int v18; // eax
  CUser *v19; // rcx
  unsigned int v20; // eax
  int v21; // edx
  unsigned int v22; // ecx
  __int64 v23; // rdx
  unsigned int v24; // r14d
  __int64 v25; // rcx
  char v27; // [rsp+30h] [rbp-79h] BYREF
  char v28; // [rsp+31h] [rbp-78h] BYREF
  __int64 v29; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-69h] BYREF
  GUID v31; // [rsp+48h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v33; // [rsp+80h] [rbp-29h]
  int v34; // [rsp+88h] [rbp-21h]
  int v35; // [rsp+8Ch] [rbp-1Dh]
  char *v36; // [rsp+90h] [rbp-19h]
  int v37; // [rsp+98h] [rbp-11h]
  int v38; // [rsp+9Ch] [rbp-Dh]
  char *v39; // [rsp+A0h] [rbp-9h]
  int v40; // [rsp+A8h] [rbp-1h]
  int v41; // [rsp+ACh] [rbp+3h]
  unsigned int *v42; // [rsp+B0h] [rbp+7h]
  int v43; // [rsp+B8h] [rbp+Fh]
  int v44; // [rsp+BCh] [rbp+13h]

  v4 = 0;
  LODWORD(v29) = a3;
  v5 = 0;
  v27 = 0;
  v7 = a2;
  if ( a4 )
  {
    *a4 = 1;
  }
  if ( (a2 & 0xFFE0FFFF) == 0x10 )
  {
    v21 = 8232;
    goto LABEL_52;
  }
  if ( (a2 & 0xFFE0FFFF) == 0x20 )
  {
    v21 = 8228;
LABEL_52:
    v27 = 1;
    v22 = v21 | 2;
    if ( (v7 & 0x10000) == 0 )
    {
      v22 = v21;
    }
    v23 = v22 | 1;
    if ( (v7 & 0x20000) == 0 )
    {
      v23 = v22;
    }
    if ( (v7 & 0x40000) != 0 )
    {
      v23 = (unsigned int)v23 | 0x40;
    }
    else if ( (v7 & 0x80000) != 0 )
    {
      LODWORD(v23) = v23 | 0x200;
    }
    v24 = v23 | 0x400;
    if ( (v7 & 0x100000) == 0 )
    {
      v24 = v23;
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_lDS(*((_QWORD *)WPP_GLOBAL_Control + 2), v23, 1LL, 0, 255, 0LL);
    }
    v9 = HandleShutdownConfirmation((struct _WLSM_GLOBAL_CONTEXT *)a1, v24, 0x500FFu, 0LL);
    v4 = v24;
    if ( !v9 && a4 )
    {
      *a4 = 0;
    }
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
              0x2Bu,
              (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
          }
          v13 = (unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Cu,
              (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
              v13);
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
            v11 = 45;
            v12 = v7;
LABEL_14:
            WPP_SF_D(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v12);
            goto LABEL_69;
          }
        }
        goto LABEL_69;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
    }
  }
  v14 = *(CUser **)(a1 + 32);
  if ( !v14 )
  {
    if ( v7 == 1024 )
    {
      v20 = PerformEmergencyShutdown(0);
    }
    else
    {
      v20 = SuspendComputer(v5, a2, 0, 1);
    }
    v9 = v20;
    goto LABEL_69;
  }
  v15 = CUser::ImpersonateUser(v14, 1);
  v9 = v15;
  if ( v15 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 46;
      v12 = v15;
      goto LABEL_14;
    }
  }
  else
  {
    if ( (unsigned int)CUser::TestPrivilege(*(CUser **)(a1 + 32), v16) )
    {
      if ( v7 == 1024 )
      {
        v18 = PerformEmergencyShutdown(1);
      }
      else
      {
        v18 = SuspendComputer(v5, v17, 0, 1);
      }
      v9 = v18;
    }
    else
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Fu,
          (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
          v7);
      }
      v9 = 1314;
    }
    CUser::StopImpersonating(v19);
  }
LABEL_69:
  WLGetTSActivityId(&v31);
  if ( (unsigned int)dword_1400DE788 > 5 && tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
  {
    v44 = 0;
    v41 = 0;
    v38 = 0;
    v35 = 0;
    v28 = v29;
    v42 = &v30;
    v39 = &v27;
    v36 = &v28;
    v33 = &v29;
    v30 = v4;
    v29 = 0x1000000LL;
    v43 = 4;
    v40 = 1;
    v37 = 1;
    v34 = 8;
    tlgWriteTransfer_EtwEventWriteTransfer(v25, (unsigned __int8 *)dword_1400C75EE, &v31, 0LL, 6u, &v32);
  }
  return v9;
}
