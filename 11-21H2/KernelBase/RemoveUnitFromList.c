/*
 * XREFs of RemoveUnitFromList @ 0x18007509C
 * Callers:
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x180043FF0 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800450E0 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180074E80 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180074F38 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180074F94 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x180114C88 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x180114E20 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveUnitFromList(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *(_QWORD *)(a1 + 24);
  v3 = a1;
  if ( a1 != a2 )
  {
    while ( result != a2 )
    {
      v3 = result;
      result = *(_QWORD *)(result + 24);
    }
    *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 24);
    return a1;
  }
  return result;
}
