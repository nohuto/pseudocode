/*
 * XREFs of PopEtEnergyContextSetState
 * Callers:
 *     PoEnergyContextUpdateComponentPower
 *     PoSetProcessEnergyTrackingState
 * Callees:
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtStringIntern
 *     PopEtStringSet
 *     RtlInternEntryDereference
 *     RtlStateDurationUpdate
 */

__int64 __fastcall PopEtEnergyContextSetState(_QWORD *a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v3; // rbp
  __int64 v4; // rbx
  char v7; // r14
  int v8; // ecx
  int v9; // edi
  unsigned int v10; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2[3];
  v3 = a1[285];
  v4 = 0LL;
  v15 = 0LL;
  v7 = 0;
  if ( (v2 & 1) == 0 )
  {
    goto LABEL_2;
  }
  v12 = (__int64)(a2 + 4);
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( *(_WORD *)(v12 + 2 * v13) );
  if ( !v13 || (v14 = PopEtStringIntern(v12, v13, &v15), v4 = v15, v10 = v14, v14 >= 0) )
  {
    if ( *(_QWORD *)(v3 + 456) != v4 )
    {
      PopEtStringSet((__int64 *)(v3 + 456), v4);
      v7 = 1;
    }
LABEL_2:
    v8 = *(_DWORD *)(v3 + 464);
    v9 = a2[1] | (unsigned __int16)(v8 & ~(unsigned __int16)*a2);
    if ( (unsigned __int16)v8 == v9 )
    {
      if ( !v7 )
      {
LABEL_5:
        v10 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      RtlStateDurationUpdate(
        (unsigned __int64 *)(v3 + 120),
        (v9 & 4) != 0,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      RtlStateDurationUpdate(
        (unsigned __int64 *)(v3 + 416),
        (v9 & 8) != 0,
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      v4 = v15;
      *(_WORD *)(v3 + 464) = v9;
    }
    PopEtEnergyContextProcessStateUpdate(a1);
    goto LABEL_5;
  }
LABEL_6:
  if ( v4 )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, v4);
  }
  return v10;
}
