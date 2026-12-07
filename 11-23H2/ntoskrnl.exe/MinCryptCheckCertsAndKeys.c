/*
 * XREFs of MinCryptCheckCertsAndKeys
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     I_MinCryptFindIssuerCertificateByName
 *     memcmp
 *     memset
 *     MinAsn1ParseCertificate
 *     MinCryptVerifySignedHash
 */

__int64 __fastcall MinCryptCheckCertsAndKeys(
        int a1,
        void *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  unsigned int v13; // edi
  unsigned int v14; // ebx
  unsigned int v15; // r14d
  unsigned int v16; // eax
  __int64 IssuerCertificateByName; // rax
  void *v19[30]; // [rsp+30h] [rbp-138h] BYREF

  v13 = -1073740760;
  memset(v19, 0, sizeof(v19));
  v14 = 0;
  v15 = 0;
  if ( a6 )
  {
    while ( 1 )
    {
      if ( (int)MinAsn1ParseCertificate(*(_BYTE **)(a5 + 8), *(_DWORD *)a5, (__int64)v19) >= 0 )
      {
        v16 = *(_DWORD *)(a4 + 16);
        if ( LODWORD(v19[2]) == v16 && !memcmp(v19[3], *(const void **)(a4 + 24), v16) )
        {
          return v14;
        }
        IssuerCertificateByName = I_MinCryptFindIssuerCertificateByName(
                                    (unsigned int *)(a4 + 112),
                                    1u,
                                    (__int64)v19,
                                    0LL,
                                    0LL);
        if ( IssuerCertificateByName )
        {
          return (unsigned int)MinCryptVerifySignedHash(
                                 a1,
                                 a2,
                                 a3,
                                 (unsigned __int8 **)(a4 + 64),
                                 IssuerCertificateByName + 176);
        }
      }
      ++v15;
      a5 += 16LL;
      if ( v15 >= a6 )
      {
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    if ( a8 )
    {
      return (unsigned int)-1073741822;
    }
    return v13;
  }
}
