/*
 * XREFs of _UcxRootHubPortChanged @ 0x1C000C340
 * Callers:
 *     <none>
 * Callees:
 *     RootHub_PortChanged @ 0x1C000C37C (RootHub_PortChanged.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxRootHubPortChanged(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C002A938);
  return RootHub_PortChanged(v2);
}
