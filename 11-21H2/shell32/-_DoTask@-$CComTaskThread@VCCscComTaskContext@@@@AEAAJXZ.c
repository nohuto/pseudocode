/*
 * XREFs of ?_DoTask@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x18025B8AC
 * Callers:
 *     ?_ThreadProc@?$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ @ 0x18025E70C (-_ThreadProc@-$CComTaskThread@VCCscComTaskContext@@@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::_DoTask(__int64 a1)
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
