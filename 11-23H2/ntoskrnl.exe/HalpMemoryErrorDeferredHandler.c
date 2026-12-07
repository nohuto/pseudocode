/*
 * XREFs of HalpMemoryErrorDeferredHandler
 * Callers:
 *     HalpErrorDeferredHandler
 * Callees:
 *     _guard_dispatch_icall
 *     HalpHvSetMachineCheckRecoveryState
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaExecuteRowFailureCheck
 */

char __fastcall HalpMemoryErrorDeferredHandler(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // esi
  unsigned __int64 v6; // rbx
  __int64 v7; // r8
  char v8; // al

  *(_BYTE *)(a1 + 13) &= 0xFu;
  if ( *(_BYTE *)(a1 + 14) )
  {
    v2 = WheaAttemptClearPoison(*(_QWORD *)a1, 0);
    v5 = v2;
  }
  else
  {
    v6 = *(_QWORD *)a1 >> 12;
    v5 = WheaAttemptPhysicalPageOffline(v6, 0, 1, 0);
    LOBYTE(v2) = WheaExecuteRowFailureCheck(v6, *(_QWORD *)a1, v7, 0);
  }
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    v8 = 0;
    if ( v5 || WheapPolicyNotifyAllOfflines )
    {
      if ( WheapPolicyNotifyAllOfflines )
      {
        v8 = 64;
        if ( !v5 )
        {
          v8 = -64;
        }
      }
      if ( qword_140C625F8 )
      {
        LOBYTE(v3) = v8;
        LOBYTE(v4) = 1;
        ((void (__fastcall *)(__int64, __int64, __int64))qword_140C625F8)(a1, v3, v4);
      }
    }
    if ( *(_QWORD *)(a1 + 16) )
    {
      LOBYTE(v2) = (_BYTE)qword_140C625E8;
      if ( qword_140C625E8 )
      {
        LOBYTE(v2) = qword_140C625E8();
      }
    }
    else
    {
      LOBYTE(v2) = HalpHvSetMachineCheckRecoveryState(2);
    }
  }
  return v2;
}
