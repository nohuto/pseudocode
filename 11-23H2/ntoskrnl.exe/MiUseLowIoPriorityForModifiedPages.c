/*
 * XREFs of MiUseLowIoPriorityForModifiedPages
 * Callers:
 *     MiAdjustModifiedPageLoad
 *     MiModifiedPageWriter
 *     MiStoreUpdateMemoryConditions
 * Callees:
 *     MiGetAvailablePagesBelowPriority
 *     MiGetStandbyRepurposed
 */

_BOOL8 __fastcall MiUseLowIoPriorityForModifiedPages(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 AvailablePagesBelowPriority; // rax
  __int64 v3; // r11
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned int StandbyRepurposed; // eax
  unsigned int v7; // r10d
  _BOOL8 result; // rax

  result = 0;
  if ( !*(_DWORD *)(a1 + 824) && !*(_DWORD *)(a1 + 1184) )
  {
    v1 = *(_QWORD *)(a1 + 17040);
    AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority((_QWORD *)a1, 6u);
    v4 = v1 >> 2;
    v5 = AvailablePagesBelowPriority;
    if ( *(_QWORD *)(v3 + 17824) < 3 * v4 && (AvailablePagesBelowPriority > 0x40000 || AvailablePagesBelowPriority > v4) )
    {
      StandbyRepurposed = MiGetStandbyRepurposed(v3, 1u);
      if ( (v7 < StandbyRepurposed ? StandbyRepurposed - v7 : 0) < v5 >> 2 )
      {
        return 1;
      }
    }
  }
  return result;
}
