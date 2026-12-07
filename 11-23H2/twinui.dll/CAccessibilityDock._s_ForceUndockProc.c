/*
 * XREFs of ?_s_ForceUndockProc@CAccessibilityDock@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUndockContext@@QEAAPEAXI@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAccessibilityDock::_s_ForceUndockProc(CMarshaledInterface *lpThreadParameter)
{
  void *v2; // rcx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( *(_QWORD *)lpThreadParameter
    && (int)CMarshaledInterface::_Unmarshal(lpThreadParameter, &GUID_157733fd_a592_42e5_b594_248468c5a81b, &v4, 1) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((unsigned int *)lpThreadParameter + 2));
  }
  CUndockContext::`scalar deleting destructor'(lpThreadParameter);
  v2 = v4;
  if ( v4 )
  {
    v4 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return 0LL;
}
