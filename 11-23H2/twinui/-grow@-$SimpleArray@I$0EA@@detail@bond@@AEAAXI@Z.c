/*
 * XREFs of ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x1803E8780
 * Callers:
 *     ?LengthBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z @ 0x1803E7734 (-LengthBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@IEAAXAEAVOutputCounter@2@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18009C09C (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 */

__int64 __fastcall bond::detail::SimpleArray<unsigned int,64>::grow(unsigned int *a1, int a2)
{
  void *v4; // rdi
  unsigned int *v5; // rcx
  __int64 result; // rax

  a1[1] *= 2;
  v4 = operator new[](saturated_mul(a1[1], 4uLL));
  memcpy_0(v4, *((const void **)a1 + 33), 4LL * *a1);
  v5 = (unsigned int *)*((_QWORD *)a1 + 33);
  if ( v5 != a1 + 2 )
    operator delete[](v5);
  result = *a1;
  *((_QWORD *)a1 + 33) = v4;
  *((_DWORD *)v4 + result) = a2;
  ++*a1;
  return result;
}
