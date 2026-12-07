/*
 * XREFs of SecureDump_ValidateAmeCertChain
 * Callers:
 *     SecureDump_LoadCertAndProvisionKey
 * Callees:
 *     MincrypK_ParseCertificateChainWithPolicy
 *     MincryptFreePolicyInfo
 *     MincryptGetLeafKeyFromPolicy
 *     MincryptGetRootKeyFromPolicy
 *     RtlCompareMemory
 *     SecureDump_ConvertToRsaBlob
 *     SecureDump_GetCertificateThumbprint
 */

__int64 __fastcall SecureDump_ValidateAmeCertChain(_BYTE *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  int CertificateThumbprint; // ebx
  __int64 LeafKeyFromPolicy; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h]
  __int128 v16; // [rsp+40h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          CertificateThumbprint = MincrypK_ParseCertificateChainWithPolicy(a1, a2, (LARGE_INTEGER *)&v14, a4);
          if ( CertificateThumbprint >= 0 )
          {
            if ( !(_DWORD)v14 )
            {
              goto LABEL_26;
            }
            if ( !(_QWORD)v15 )
            {
              goto LABEL_26;
            }
            if ( (DWORD2(v14) & 0xFFFF0000) != 0 )
            {
              goto LABEL_26;
            }
            MincryptGetRootKeyFromPolicy((__int64)&v14);
            LeafKeyFromPolicy = MincryptGetLeafKeyFromPolicy((__int64)&v14);
            v10 = LeafKeyFromPolicy;
            if ( !v9 || !LeafKeyFromPolicy || *(_DWORD *)(v8 + 48) != 3 || *(_DWORD *)(v8 + 16) != 3 )
            {
              goto LABEL_26;
            }
            if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < (__int64)v16
              || *(__int64 *)&SharedUserData.SystemTime.LowPart > *((__int64 *)&v16 + 1) )
            {
              CertificateThumbprint = -1073740283;
              goto LABEL_27;
            }
            if ( *(_DWORD *)v9 != 8
              || RtlCompareMemory(*(const void **)(v9 + 8), &rgbMicrosoftAzureAmeRoot0_PubKeyInfo, 8uLL) != 8
              || (v11 = *(_QWORD *)(v15 + 40), *(_WORD *)(v11 + 80) != 8)
              || RtlCompareMemory(*(const void **)(v11 + 72), &rgbMicrosoftAzureAmeRoot0_PubKeyInfo, 8uLL) != 8 )
            {
LABEL_26:
              CertificateThumbprint = -1073740760;
              goto LABEL_27;
            }
            CertificateThumbprint = SecureDump_GetCertificateThumbprint(v12, (__int64)&v14, a4);
            if ( CertificateThumbprint >= 0 )
            {
              CertificateThumbprint = SecureDump_ConvertToRsaBlob(v10, a3);
            }
          }
        }
        else
        {
          CertificateThumbprint = -1073741582;
        }
      }
      else
      {
        CertificateThumbprint = -1073741583;
      }
    }
    else
    {
      CertificateThumbprint = -1073741584;
    }
  }
  else
  {
    CertificateThumbprint = -1073741585;
  }
LABEL_27:
  MincryptFreePolicyInfo((__int64)&v14);
  return (unsigned int)CertificateThumbprint;
}
