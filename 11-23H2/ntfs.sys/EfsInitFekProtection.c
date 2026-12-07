/*
 * XREFs of EfsInitFekProtection
 * Callers:
 *     EfsInitialization
 * Callees:
 *     __security_check_cookie
 *     DplWrapProtect
 *     EfspTraceLogAssert
 *     memset
 */

__int64 EfsInitFekProtection()
{
  __int64 v0; // rcx
  int Property; // ebx
  int v2; // r8d
  __int64 pcbResult; // [rsp+40h] [rbp-A8h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v6; // [rsp+50h] [rbp-98h] BYREF
  BCRYPT_ALG_HANDLE hObject; // [rsp+58h] [rbp-90h] BYREF
  UCHAR pbOutput[4]; // [rsp+60h] [rbp-88h] BYREF
  UCHAR v9[4]; // [rsp+64h] [rbp-84h] BYREF
  __int64 v10; // [rsp+68h] [rbp-80h] BYREF
  UCHAR v11[32]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v12[64]; // [rsp+90h] [rbp-58h] BYREF

  phAlgorithm = 0LL;
  *(_DWORD *)pbOutput = 0;
  hObject = 0LL;
  *(_DWORD *)v9 = 0;
  HIDWORD(pcbResult) = 0;
  v6 = 0;
  memset(v11, 0, sizeof(v11));
  memset(v12, 0, sizeof(v12));
  v10 = 0LL;
  if ( (_DWORD)Size
    || (_DWORD)dword_1C00ACCC0
    || qword_1C00ACCA0
    || (_DWORD)NumberOfBytes
    || ::hObject
    || (_DWORD)cbHashObject )
  {
    Property = -1073741811;
    v2 = 148;
    goto LABEL_17;
  }
  if ( dword_1C00ACC88 != 16 )
  {
    Property = -1073741823;
    v2 = 169;
LABEL_17:
    LODWORD(pcbResult) = Property;
    EfspTraceLogAssert(v0, 9, v2, Property);
    goto LABEL_18;
  }
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SP800_108_CTR_HMAC", 0LL, 0);
  LODWORD(pcbResult) = Property;
  if ( Property >= 0 )
  {
    HIDWORD(pcbResult) = 4;
    Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", pbOutput, 4u, (ULONG *)&pcbResult + 1, 0);
    LODWORD(pcbResult) = Property;
    if ( Property >= 0 )
    {
      Property = BCryptOpenAlgorithmProvider(&hObject, L"SHA256", 0LL, 8u);
      LODWORD(pcbResult) = Property;
      if ( Property >= 0 )
      {
        HIDWORD(pcbResult) = 4;
        Property = BCryptGetProperty(hObject, L"ObjectLength", v9, 4u, (ULONG *)&pcbResult + 1, 0);
        LODWORD(pcbResult) = Property;
        if ( Property >= 0 )
        {
          qword_1C00ACCA0 = phAlgorithm;
          LODWORD(NumberOfBytes) = *(_DWORD *)pbOutput;
          ::hObject = hObject;
          hObject = 0LL;
          LODWORD(cbHashObject) = *(_DWORD *)v9;
          Property = DplWrapProtect(v11, 0x20u, v12, 0x40u, &v10, 8u, (__int64)&v6, &v6, pcbResult, 0LL);
          LODWORD(pcbResult) = Property;
          if ( Property < 0 )
          {
            phAlgorithm = qword_1C00ACCA0;
            qword_1C00ACCA0 = 0LL;
            LODWORD(NumberOfBytes) = 0;
            hObject = ::hObject;
            ::hObject = 0LL;
            LODWORD(cbHashObject) = 0;
          }
          else
          {
            LODWORD(Size) = 64;
            LODWORD(dword_1C00ACCC0) = v6;
          }
        }
      }
    }
  }
LABEL_18:
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    phAlgorithm = 0LL;
  }
  if ( hObject )
  {
    BCryptCloseAlgorithmProvider(hObject, 0);
  }
  return (unsigned int)Property;
}
