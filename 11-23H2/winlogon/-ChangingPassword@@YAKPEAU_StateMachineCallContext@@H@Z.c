/*
 * XREFs of ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007D96C
 * Callers:
 *     ?WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E610 (-WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E670 (-WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007E6D0 (-WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF9C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140022618 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14007DBA0 (-NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14007E0C4 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 */

__int64 __fastcall ChangingPassword(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // ebx
  CGlobalStore **v4; // rdi
  CGlobalStore *v5; // rcx
  __int64 v6; // r13
  struct CUser *v7; // r9
  int *v8; // r14
  _DWORD *v9; // r15
  struct _DOMAIN_PASSWORD_INFORMATION *v10; // r9
  unsigned int v11; // eax
  CGlobalStore **v13; // [rsp+28h] [rbp-50h] BYREF
  BOOL v14; // [rsp+30h] [rbp-48h]
  BOOL v15; // [rsp+34h] [rbp-44h]
  _DOMAIN_PASSWORD_INFORMATION v16; // [rsp+38h] [rbp-40h] BYREF
  int v17; // [rsp+80h] [rbp+8h] BYREF
  CGlobalStore **v18; // [rsp+90h] [rbp+18h]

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
  if ( CGlobalStore::IsKnownAuthenticationPackage(v5, *(_DWORD *)(v6 + 4), &v17) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids);
    }
  }
  else
  {
    if ( v17 && **(_DWORD **)(v6 + 16) == 7 )
    {
      if ( a2 )
        v7 = v4[4];
      else
        v7 = 0LL;
      WlDisplayStatusByResourceId(1004LL, 2LL, 0x10u, v7);
      v8 = (int *)v4 + 13;
      v9 = v4 + 6;
      *((_DWORD *)v4 + 12) = NtChangePassword((struct CHANGE_PASSWORD_DATA *)&v13, (int *)v4 + 13, (int *)v4 + 14, &v16);
    }
    else if ( a2 && *(_DWORD *)(v6 + 4) == 255 )
    {
      WlDisplayStatusByResourceId(1004LL, 2LL, 0x10u, v4[4]);
      v8 = (int *)v4 + 13;
      v11 = ProviderChangePassword((struct CHANGE_PASSWORD_DATA *)&v13, (int *)v4 + 13, (int *)v4 + 14, v10);
      v9 = v4 + 6;
      *((_DWORD *)v4 + 12) = v11;
      if ( v11 )
        *((_DWORD *)v4 + 15) = 1312;
    }
    else
    {
      *((_DWORD *)v4 + 12) = 13;
      *((_DWORD *)v4 + 13) = -1073741715;
      *((_DWORD *)v4 + 14) = -1073741595;
      v9 = v4 + 6;
      v8 = (int *)v4 + 13;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids);
        v8 = (int *)v4 + 13;
      }
    }
    if ( !*v9 && *v8 >= 0 && (!a2 || *(_DWORD *)(v6 + 4) != 255) )
      v3 = 32;
  }
  if ( v3 != 32 )
    CGlobalStore::FreeCredentials(*v4);
  return WlStateMachineSetSignal(v3, 0LL);
}
