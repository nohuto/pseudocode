/*
 * XREFs of PoSessionBuiltinPanelState
 * Callers:
 *     TtmpCallSetBuiltinPanelState
 * Callees:
 *     PopBlockSessionSwitch
 *     PopInvokeWin32Callout
 */

ULONG __fastcall PoSessionBuiltinPanelState(int a1, unsigned int a2)
{
  int v4; // [rsp+20h] [rbp-30h] BYREF
  char v5; // [rsp+24h] [rbp-2Ch]
  __int16 v6; // [rsp+25h] [rbp-2Bh]
  char v7; // [rsp+27h] [rbp-29h]
  __int64 v8; // [rsp+28h] [rbp-28h]
  int *v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  ULONG v12; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+28h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF

  v13 = a2;
  v12 = 0;
  PopBlockSessionSwitch(1, &v12);
  v14 = a1;
  v9 = &v14;
  v6 = 0;
  v7 = 0;
  v8 = 4LL;
  v10 = 0LL;
  v4 = 7;
  v5 = 0;
  v11 = 0LL;
  PopInvokeWin32Callout(5, (__int64)&v4, 1, &v13);
  return PopBlockSessionSwitch(0, &v12);
}
