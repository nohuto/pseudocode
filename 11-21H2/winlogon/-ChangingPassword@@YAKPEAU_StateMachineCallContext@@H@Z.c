/*
 * XREFs of ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140065A8C
 * Callers:
 *     ?WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140066700 (-WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140066760 (-WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400667C0 (-WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14000A618 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140016740 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x140065CA4 (-NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x1400661C8 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 */

__int64 __fastcall ChangingPassword(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // ebx
  CGlobalStore **v4; // rdi
  CGlobalStore *v5; // rcx
  __int64 v6; // r14
  unsigned int IsKnownAuthenticationPackage; // eax
  __int64 v8; // r9
  int *v9; // r15
  unsigned int v10; // eax
  struct _DOMAIN_PASSWORD_INFORMATION *v11; // r9
  CGlobalStore **v13; // [rsp+28h] [rbp-40h] BYREF
  BOOL v14; // [rsp+30h] [rbp-38h]
  BOOL v15; // [rsp+34h] [rbp-34h]
  _DOMAIN_PASSWORD_INFORMATION v16; // [rsp+38h] [rbp-30h] BYREF
  int v17; // [rsp+70h] [rbp+8h] BYREF
  CGlobalStore **v18; // [rsp+80h] [rbp+18h]

  v3 = 0;
  v4 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v18 = v4;
  v5 = *v4;
  v6 = *((_QWORD *)*v4 + 14);
  v13 = v4;
  v14 = a2 != 0;
  v15 = v14;
  if ( a2 )
    *((_DWORD *)v4 + 15) = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(v5, *(_DWORD *)(v6 + 4), &v17);
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_27;
  }
  if ( v17 && **(_DWORD **)(v6 + 16) == 7 )
  {
    if ( a2 )
      v8 = (__int64)v4[4];
    else
      v8 = 0LL;
    WlDisplayStatusByResourceId(0x3ECu, 2u, 0x10u, v8);
    v9 = (int *)v4 + 13;
    v10 = NtChangePassword((struct CHANGE_PASSWORD_DATA *)&v13, (int *)v4 + 13, (int *)v4 + 14, &v16);
    *((_DWORD *)v4 + 12) = v10;
    goto LABEL_22;
  }
  if ( !a2 || *(_DWORD *)(v6 + 4) != 255 )
  {
    *((_DWORD *)v4 + 12) = 13;
    v9 = (int *)v4 + 13;
    *((_DWORD *)v4 + 13) = -1073741715;
    *((_DWORD *)v4 + 14) = -1073741595;
    v10 = 13;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17LL,
        &WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids,
        *(unsigned int *)(v6 + 4));
      v10 = *((_DWORD *)v4 + 12);
    }
LABEL_22:
    if ( v10 )
      goto LABEL_27;
    goto LABEL_23;
  }
  WlDisplayStatusByResourceId(0x3ECu, 2u, 0x10u, (__int64)v4[4]);
  v9 = (int *)v4 + 13;
  v10 = ProviderChangePassword((struct CHANGE_PASSWORD_DATA *)&v13, (int *)v4 + 13, (int *)v4 + 14, v11);
  *((_DWORD *)v4 + 12) = v10;
  if ( v10 )
  {
    *((_DWORD *)v4 + 15) = 1312;
    goto LABEL_22;
  }
LABEL_23:
  if ( *v9 >= 0 && (!a2 || *(_DWORD *)(v6 + 4) != 255) )
    v3 = 32;
LABEL_27:
  if ( v3 != 32 )
    CGlobalStore::FreeCredentials(*v4);
  return WlStateMachineSetSignal(v3, 0LL);
}
