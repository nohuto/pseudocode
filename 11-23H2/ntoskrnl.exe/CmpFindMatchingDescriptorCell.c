/*
 * XREFs of CmpFindMatchingDescriptorCell
 * Callers:
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     CmpSecConvKey
 *     memcmp
 *     RtlLengthSecurityDescriptorStrict
 */

char __fastcall CmpFindMatchingDescriptorCell(__int64 a1, const void *a2, int a3, _DWORD *a4, int **a5)
{
  unsigned int v8; // eax
  size_t v9; // rbp
  _DWORD *v10; // rcx
  int v11; // r15d
  _QWORD **v12; // r14
  _QWORD *i; // rdi
  int *v14; // rbx
  int v15; // esi

  v8 = RtlLengthSecurityDescriptorStrict((__int64)a2);
  v9 = v8;
  v11 = CmpSecConvKey(v8, v10);
  v12 = (_QWORD **)(16LL * (v11 & 0x3F) + a1 + 1896);
  for ( i = *v12; ; i = (_QWORD *)*i )
  {
    if ( i == v12 )
    {
      return 0;
    }
    v14 = (int *)(i - 1);
    if ( *((_DWORD *)i - 1) == v11 )
    {
      v15 = *v14;
      if ( a3 == (unsigned int)*v14 >> 31 && (_DWORD)v9 == v14[6] && !memcmp(a2, v14 + 8, v9) )
      {
        break;
      }
    }
  }
  *a4 = v15;
  if ( a5 )
  {
    *a5 = v14;
  }
  return 1;
}
