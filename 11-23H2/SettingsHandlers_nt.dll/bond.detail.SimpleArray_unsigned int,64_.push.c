/*
 * XREFs of ?push@?$SimpleArray@I$0EA@@detail@bond@@QEAAXI@Z
 * Callers:
 *     ?WriteStructBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXAEBUMetadata@2@_N@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ
 *     memcpy_0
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
