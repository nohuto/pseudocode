/*
 * XREFs of I_MinCryptFindRootByKey
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     RtlCompareMemory
 */

__int64 *__fastcall I_MinCryptFindRootByKey(const void **a1)
{
  __int64 v1; // rdx
  const void **v2; // rdi
  __int64 v4; // rbx
  SIZE_T v5; // rax

  LODWORD(v1) = *(_DWORD *)a1;
  v2 = (const void **)&off_140A7DC98;
  v4 = 0LL;
  while ( 1 )
  {
    if ( (_DWORD)v1 == *((_DWORD *)v2 - 2) )
    {
      v5 = RtlCompareMemory(a1[1], *v2, (unsigned int)v1);
      v1 = *(unsigned int *)a1;
      if ( v5 == v1 )
      {
        break;
      }
    }
    v4 = (unsigned int)(v4 + 1);
    v2 += 5;
    if ( (unsigned int)v4 >= 0x13 )
    {
      return 0LL;
    }
  }
  return &RootTable[5 * v4];
}
