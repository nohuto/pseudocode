/*
 * XREFs of RaidUnitSendPoFxIdleStateToMiniport
 * Callers:
 *     StorPortUnitIdleState
 * Callees:
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

__int64 __fastcall RaidUnitSendPoFxIdleStateToMiniport(__int64 a1, int a2, int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  _DWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+34h] [rbp-14h]

  v6 = -1073741637;
  if ( RaidIsUnitControlSupported(a1, 7) )
  {
    v7 = *(_QWORD *)(a1 + 24) + 336LL;
    v9[0] = 1;
    v9[1] = 24;
    v10 = a1 + 88;
    v11 = a2;
    v12 = a3;
    return (unsigned int)RaCallMiniportUnitControl(v7, 7LL, (__int64)v9);
  }
  return v6;
}
