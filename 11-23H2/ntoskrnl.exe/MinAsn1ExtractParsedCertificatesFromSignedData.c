/*
 * XREFs of MinAsn1ExtractParsedCertificatesFromSignedData
 * Callers:
 *     MincrypK_ParseCertificateChainWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     MinAsn1ExtractValues
 *     MinAsn1ParseSignedDataCertificatesEx
 */

__int64 __fastcall MinAsn1ExtractParsedCertificatesFromSignedData(
        _BYTE *a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 result; // rax
  unsigned int v8[4]; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-158h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-148h]
  _BYTE v11[8]; // [rsp+B0h] [rbp-E8h] BYREF
  int v12; // [rsp+B8h] [rbp-E0h]

  v8[0] = 24;
  v6 = (int)a1;
  result = MinAsn1ExtractValues(a1, a2, v8, (__int64)&qword_14000B390, 0x13u, (__int64)v9);
  if ( (int)result > 0 )
  {
    result = v10;
  }
  if ( (int)result > 0 )
  {
    result = MinAsn1ParseSignedDataCertificatesEx((__int64)v11, a3, a4);
    if ( (int)result >= 0 )
    {
      return result;
    }
    result = (unsigned int)(v6 - v12 + result);
  }
  *a3 = 0;
  return result;
}
