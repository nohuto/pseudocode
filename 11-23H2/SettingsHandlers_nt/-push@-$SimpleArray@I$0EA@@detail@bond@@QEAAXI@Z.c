/*
 * XREFs of ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z @ 0x1800DD224
 * Callers:
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z @ 0x1800DB840 (-WriteStructBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000CEA8 (--_U@YAPEAX_K@Z.c)
 *     ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ @ 0x1800DD120 (-memfree@-$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

void __fastcall bond::detail::SimpleArray<unsigned int,64>::push(unsigned int *a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v5; // eax
  void *v6; // rbx
  __int64 v7; // rcx

  v2 = a1[1];
  if ( *a1 >= v2 )
  {
    v5 = 2 * v2;
    a1[1] = v5;
    v6 = operator new[](saturated_mul(v5, 4uLL));
    memcpy_0(v6, *((const void **)a1 + 33), 4LL * *a1);
    bond::detail::SimpleArray<unsigned int,64>::memfree((__int64)a1);
    v7 = *a1;
    *((_QWORD *)a1 + 33) = v6;
    *((_DWORD *)v6 + v7) = a2;
    ++*a1;
  }
  else
  {
    *(_DWORD *)(*((_QWORD *)a1 + 33) + 4LL * (*a1)++) = a2;
  }
}
