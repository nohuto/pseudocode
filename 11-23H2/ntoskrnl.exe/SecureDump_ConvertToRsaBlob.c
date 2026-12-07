/*
 * XREFs of SecureDump_ConvertToRsaBlob
 * Callers:
 *     SecureDump_ValidateAmeCertChain
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MinAsn1ParsePublicKeyInfo
 *     MinAsn1ParseRSAPublicKey
 *     SecureDump_ConvertParsedRSAPubKeyToBCryptPubKey
 */

__int64 __fastcall SecureDump_ConvertToRsaBlob(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  _DWORD *Pool2; // rax
  void *v5; // rbx
  _BYTE v7[48]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v9[64]; // [rsp+60h] [rbp-58h] BYREF

  v3 = -1073739510;
  if ( (int)MinAsn1ParsePublicKeyInfo(a1, (__int64)v7) >= 0
    && (int)MinAsn1ParseRSAPublicKey((__int64)v8, (__int64)v9) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x21CuLL, 'pmdS');
    v5 = Pool2;
    if ( Pool2 )
    {
      v3 = SecureDump_ConvertParsedRSAPubKeyToBCryptPubKey((__int64)v9, Pool2);
      if ( v3 < 0 )
      {
        ExFreePoolWithTag(v5, 0);
      }
      else
      {
        *a2 = v5;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v3;
}
