/*
 * XREFs of QimUDPFindExactMatch @ 0x1C01734D0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     EQoSPolicyFindExactMatch @ 0x1C00B775C (EQoSPolicyFindExactMatch.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BDEE0 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BEBCC (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BEE08 (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall QimUDPFindExactMatch(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int16 a7)
{
  __int64 v12; // [rsp+20h] [rbp-51h] BYREF
  __int128 v13; // [rsp+28h] [rbp-49h] BYREF
  __int128 v14; // [rsp+38h] [rbp-39h]
  _QWORD v15[10]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v16; // [rsp+D0h] [rbp+5Fh] BYREF
  __int64 v17; // [rsp+D8h] [rbp+67h] BYREF

  v12 = 0LL;
  v17 = 0LL;
  memset(v15, 0, 0x48uLL);
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v12, &v17, &v16);
  QimInitializePolicyMatchingRequest((__int64)v15, a3, v16);
  HIWORD(v15[2]) = a6;
  LOWORD(v15[3]) = a7;
  v15[6] = v17;
  LOWORD(v15[0]) = 127;
  v15[7] = v12;
  WORD2(v15[2]) = a2;
  v15[4] = a3;
  v15[5] = a4;
  HIDWORD(v15[3]) = 17;
  EQoSPolicyFindExactMatch((__int64)v15, (__int64)&v13);
  if ( !*((_QWORD *)&v13 + 1) )
    return 0LL;
  EQoSDereferenceQoSProfile(*((volatile signed __int32 **)&v13 + 1));
  return v14;
}
