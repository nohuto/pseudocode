/*
 * XREFs of TtmpCallSetBuiltinPanelState
 * Callers:
 *     TtmpPushTerminalDisplayStateOntoDevice
 * Callees:
 *     PoSessionBuiltinPanelState
 *     TtmpStartCallout
 *     TtmpStopCallout
 */

char __fastcall TtmpCallSetBuiltinPanelState(int *a1, __int64 a2, int a3)
{
  int v5; // eax
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    v5 = *(_DWORD *)(a2 + 72);
    if ( (v5 & 1) != 0 )
    {
      memset(v7, 0, sizeof(v7));
      v8 = 0LL;
      TtmpStartCallout((__int64)v7, a1, a2, 5, (__int64)PoSessionBuiltinPanelState, a3);
      PoSessionBuiltinPanelState(a3, *a1);
      LOBYTE(v5) = TtmpStopCallout((__int64)v7, 0);
    }
  }
  return v5;
}
