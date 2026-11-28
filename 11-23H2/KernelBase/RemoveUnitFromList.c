/*
 * XREFs of RemoveUnitFromList @ 0x180076AA4
 * Callers:
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     DisablePredefinedHandleTableInternal @ 0x180076860 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180076918 (DisablePredefinedHandleTableForIndex.c)
 *     ClosePredefinedHandle @ 0x180076974 (ClosePredefinedHandle.c)
 *     CleanupPredefinedHandles @ 0x180147594 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x180147730 (RemapPredefinedHandleInternal.c)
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
