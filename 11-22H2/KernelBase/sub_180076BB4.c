/*
 * XREFs of sub_180076BB4 @ 0x180076BB4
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
 *     DisablePredefinedHandleTableInternal @ 0x180076970 (DisablePredefinedHandleTableInternal.c)
 *     sub_180076A28 @ 0x180076A28 (sub_180076A28.c)
 *     sub_180076A84 @ 0x180076A84 (sub_180076A84.c)
 *     sub_18014ECA4 @ 0x18014ECA4 (sub_18014ECA4.c)
 *     RemapPredefinedHandleInternal @ 0x18014EE40 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180076BB4(__int64 a1, __int64 a2)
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
