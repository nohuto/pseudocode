/*
 * XREFs of IppCommitSetAllGlobalParameters @ 0x1C016F610
 * Callers:
 *     IpSetAllGlobalParameters @ 0x1C016F520 (IpSetAllGlobalParameters.c)
 * Callees:
 *     IppUpdateGlobalRwParameters @ 0x1C00B5EA0 (IppUpdateGlobalRwParameters.c)
 */

__int64 __fastcall IppCommitSetAllGlobalParameters(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx

  result = 0LL;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
    result = IppUpdateGlobalRwParameters(v5, v6, a3);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
