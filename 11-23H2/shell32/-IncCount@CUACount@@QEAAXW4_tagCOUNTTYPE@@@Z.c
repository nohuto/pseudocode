/*
 * XREFs of ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x180082584
 * Callers:
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x1800116C4 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUACount::IncCount(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      ++*(_DWORD *)(a1 + 8);
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
    }
  }
  else
  {
    ++*(_DWORD *)(a1 + 4);
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 16LL))(*(_QWORD *)(a1 + 72), 1LL);
  }
  return result;
}
