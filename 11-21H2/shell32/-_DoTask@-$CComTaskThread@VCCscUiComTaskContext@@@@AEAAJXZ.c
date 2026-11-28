/*
 * XREFs of ?_DoTask@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x1804BE9FC
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x1804BF3E0 (-_ThreadProc@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::_DoTask(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ebx
  __int64 result; // rax

  v2 = -2147164120;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 8LL))(*(_QWORD *)(a1 + 56));
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48)) == v3 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(
           *(_QWORD *)(a1 + 48),
           *(_QWORD *)(a1 + 56));
  result = v2;
  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL) = v2;
  return result;
}
