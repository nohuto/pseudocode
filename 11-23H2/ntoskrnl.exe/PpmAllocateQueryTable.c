/*
 * XREFs of PpmAllocateQueryTable
 * Callers:
 *     PpmRegisterSpmSettings
 * Callees:
 *     ExAllocatePool2
 */

char *__fastcall PpmAllocateQueryTable(__int64 a1)
{
  char *result; // rax
  char *v3; // r8
  __int64 v4; // r10
  wchar_t **v5; // r9
  char *v6; // rdx
  wchar_t *v7; // rcx

  result = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x4E8uLL, 'pMPS');
  if ( result )
  {
    v3 = result + 1176;
    v4 = 20LL;
    v5 = &PpmPolicyAliasList;
    v6 = result + 24;
    do
    {
      v7 = *v5;
      v5 += 2;
      *(_QWORD *)v6 = v3;
      v3 += 4;
      *((_QWORD *)v6 - 1) = v7;
      *((_QWORD *)v6 + 2) = a1;
      *((_DWORD *)v6 + 6) = 4;
      *((_DWORD *)v6 + 2) = 67108868;
      *((_DWORD *)v6 - 4) = 288;
      v6 += 56;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
