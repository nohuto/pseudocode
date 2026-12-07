/*
 * XREFs of MiIncrementCombinedPte
 * Callers:
 *     MiBuildForkPte
 *     MiCreateCombineAnchor
 * Callees:
 *     MiReferenceCloneProto
 */

__int64 __fastcall MiIncrementCombinedPte(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(((a2 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  result = MiReferenceCloneProto(a1, *(volatile signed __int64 **)v2, a2, 0, 0LL);
  if ( (_DWORD)result )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 392), 1u);
  }
  return result;
}
