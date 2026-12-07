/*
 * XREFs of MincrypK_ParseCertificateChainWithPolicy2
 * Callers:
 *     MincrypK_ParseCertificateChainWithPolicy
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     I_MinCryptBuildErrorPolicy
 *     memcmp
 *     MinAsn1ExtractParsedCertificatesFromSignedData
 *     MinCryptVerifyCertificateWithPolicy2
 */

__int64 __fastcall MincrypK_ParseCertificateChainWithPolicy2(_BYTE *a1, unsigned int a2, LARGE_INTEGER *a3, __int64 a4)
{
  __int64 v4; // rsi
  char *Pool2; // rax
  char *v8; // rdi
  signed int v9; // ebx
  __int64 v10; // rsi
  int v11; // ebx
  unsigned int v12; // r14d
  bool v13; // zf
  unsigned int v14; // r12d
  char *v15; // r13
  unsigned int v16; // eax
  __int64 v18; // [rsp+58h] [rbp-30h]
  unsigned int v20; // [rsp+A8h] [rbp+20h] BYREF
  int v21; // [rsp+ACh] [rbp+24h]

  v21 = HIDWORD(a4);
  v4 = (__int64)a3;
  v20 = 10;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x960uLL, 'rcIC');
  v8 = Pool2;
  if ( Pool2 )
  {
    if ( (int)MinAsn1ExtractParsedCertificatesFromSignedData(a1, a2, &v20, (__int64)Pool2) >= 0 && v20 )
    {
      v10 = (__int64)v8;
      v11 = (-1 << v20) | 1;
      do
      {
        v12 = ~v11;
        v18 = v10;
        while ( 1 )
        {
          v13 = !_BitScanForward(&v14, v12);
          if ( v13 || v14 >= v20 )
          {
            break;
          }
          v12 &= ~(1 << v14);
          v15 = &v8[240 * v14];
          v16 = *((_DWORD *)v15 + 28);
          if ( *(_DWORD *)(v10 + 160) == v16 && !memcmp(*(const void **)(v10 + 168), *((const void **)v15 + 15), v16) )
          {
            v10 = (__int64)&v8[240 * v14];
            v11 |= 1 << v14;
            break;
          }
        }
      }
      while ( v18 != v10 );
      v9 = MinCryptVerifyCertificateWithPolicy2(v10, v20, (__int64)v8, 0LL, a3, 0LL);
      v4 = (__int64)a3;
    }
    else
    {
      v9 = -1073741811;
    }
  }
  else
  {
    v9 = -1073741801;
  }
  if ( v9 < 0 )
  {
    v9 = I_MinCryptBuildErrorPolicy(v9, v4, 0x10000);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'rcIC');
  }
  return (unsigned int)v9;
}
