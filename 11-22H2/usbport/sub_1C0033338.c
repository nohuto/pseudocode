/*
 * XREFs of sub_1C0033338 @ 0x1C0033338
 * Callers:
 *     sub_1C000FC20 @ 0x1C000FC20 (sub_1C000FC20.c)
 *     sub_1C0031F40 @ 0x1C0031F40 (sub_1C0031F40.c)
 *     sub_1C00324B0 @ 0x1C00324B0 (sub_1C00324B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0033338(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v2 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24));
    v4 = *(_QWORD *)(v2 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v4 = 1701602668;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = a2;
  }
  return result;
}
