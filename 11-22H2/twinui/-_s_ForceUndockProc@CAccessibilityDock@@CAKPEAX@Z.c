/*
 * XREFs of ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z @ 0x18014FFA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18014D860 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x18014E160 (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAccessibilityDock::_s_ForceUndockProc(CMarshaledInterface *a1)
{
  void *v2; // rcx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( *(_QWORD *)a1
    && (int)CMarshaledInterface::_Unmarshal(a1, &GUID_157733fd_a592_42e5_b594_248468c5a81b, &v4, 1) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((unsigned int *)a1 + 2));
  }
  CUndockContext::`scalar deleting destructor'(a1);
  v2 = v4;
  if ( v4 )
  {
    v4 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return 0LL;
}
