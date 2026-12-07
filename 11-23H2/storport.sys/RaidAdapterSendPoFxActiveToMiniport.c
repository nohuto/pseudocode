/*
 * XREFs of RaidAdapterSendPoFxActiveToMiniport
 * Callers:
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterIdleCondition
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSendPoFxActiveToMiniport(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebx
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  char v11; // [rsp+34h] [rbp-14h]
  __int16 v12; // [rsp+35h] [rbp-13h]
  char v13; // [rsp+37h] [rbp-11h]

  v6 = -1073741637;
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 8) )
  {
    v12 = 0;
    v13 = 0;
    v9 = 0LL;
    v8[0] = 1;
    v8[1] = 24;
    v10 = a2;
    v11 = a3;
    return (unsigned int)RaCallMiniportAdapterControl(a1 + 336, 8LL, (__int64)v8);
  }
  return v6;
}
