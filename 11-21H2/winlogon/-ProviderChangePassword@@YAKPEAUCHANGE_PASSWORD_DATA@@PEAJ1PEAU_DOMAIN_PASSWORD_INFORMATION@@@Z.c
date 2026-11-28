/*
 * XREFs of ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x1400661C8
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140065A8C (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079888 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 */

__int64 __fastcall ProviderChangePassword(
        struct _WLSM_GLOBAL_CONTEXT **a1,
        int *a2,
        int *a3,
        struct _DOMAIN_PASSWORD_INFORMATION *a4)
{
  struct _WLSM_GLOBAL_CONTEXT *v4; // rcx
  unsigned int v7; // ebx

  v4 = *a1;
  *a2 = -1073741823;
  *a3 = -1073741823;
  v7 = MprChangeNotifyHelper(v4, 0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids, v7);
  }
  if ( !v7 )
  {
    *a2 = 0;
    *a3 = 0;
  }
  return v7;
}
