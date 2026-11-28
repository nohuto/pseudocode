/*
 * XREFs of Controller_ForwardProgressWorkItemAllocateFromHub @ 0x1C000B720
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemAllocate @ 0x1C000C0D0 (Controller_ForwardProgressWorkItemAllocate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_ForwardProgressWorkItemAllocateFromHub(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rax

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C002A8C0);
  return Controller_ForwardProgressWorkItemAllocate(*(_QWORD *)(v5 + 24), a2, a3);
}
