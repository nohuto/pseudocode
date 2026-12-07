/*
 * XREFs of EfsAesDec_RSA32K
 * Callers:
 *     <none>
 * Callees:
 *     rijndaelDecrypt256
 */

__int64 __fastcall EfsAesDec_RSA32K(__int64 a1, unsigned __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  char *v5; // rdi
  unsigned __int64 i; // rbx
  __int64 result; // rax

  v5 = (char *)(a4 + 332);
  for ( i = a2 + a5 - 16LL; i > a2; i -= 16LL )
  {
    rijndaelDecrypt256((_DWORD *)i, (int *)i, v5);
    *(_QWORD *)i ^= *(_QWORD *)(i - 16);
    *(_QWORD *)(i + 8) ^= *(_QWORD *)(i - 8);
  }
  rijndaelDecrypt256((_DWORD *)i, (int *)i, v5);
  *(_QWORD *)i ^= *a3;
  result = a3[1];
  *(_QWORD *)(i + 8) ^= result;
  return result;
}
