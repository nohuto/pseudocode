/*
 * XREFs of PopPowerRequestCallbackDisplayRequired
 * Callers:
 *     <none>
 * Callees:
 *     PoEnergyContextUpdateComponentPower
 *     PopInvokeWin32Callout
 *     TtmIsEnabled
 *     TtmNotifySessionDisplayRequiredChange
 */

void __fastcall PopPowerRequestCallbackDisplayRequired(__int64 a1, __int64 a2, char a3)
{
  int v5; // [rsp+20h] [rbp-30h] BYREF
  char v6; // [rsp+24h] [rbp-2Ch]
  __int16 v7; // [rsp+25h] [rbp-2Bh]
  char v8; // [rsp+27h] [rbp-29h]
  __int64 v9; // [rsp+28h] [rbp-28h]
  int *v10; // [rsp+30h] [rbp-20h]
  __int64 v11; // [rsp+38h] [rbp-18h]
  int *v12; // [rsp+40h] [rbp-10h]
  int v13; // [rsp+70h] [rbp+20h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF

  v13 = 0;
  PoEnergyContextUpdateComponentPower(*(_QWORD **)(a1 + 136), 12, 2LL - (a3 != 0));
  if ( TtmIsEnabled() )
  {
    TtmNotifySessionDisplayRequiredChange(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 36), a3);
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = 4LL;
    v11 = 4LL;
    v5 = 2;
    v14 = a3 != 0 ? 1 : -1;
    v6 = 0;
    v10 = &v14;
    v12 = &v13;
    PopInvokeWin32Callout(5, (__int64)&v5, 1, (unsigned int *)(a1 + 16));
  }
}
