/*
 * XREFs of QimUDPFindExactMatch
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     memset
 *     QimCaptureSecurityInfoFromAleEndpoint
 *     QimInitializePolicyMatchingRequest
 */

__int64 __fastcall QimUDPFindExactMatch(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5, __int16 a6, __int16 a7)
{
  __int64 v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-51h] BYREF
  __int128 v14; // [rsp+28h] [rbp-49h] BYREF
  __int128 v15; // [rsp+38h] [rbp-39h]
  _QWORD v16[10]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v17; // [rsp+D0h] [rbp+5Fh] BYREF
  __int64 v18; // [rsp+D8h] [rbp+67h] BYREF

  v13 = 0LL;
  v18 = 0LL;
  memset(v16, 0, 0x48uLL);
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v13, &v18, &v17);
  QimInitializePolicyMatchingRequest((__int64)v16, a3, v17);
  HIWORD(v16[2]) = a6;
  LOWORD(v16[3]) = a7;
  v16[6] = v18;
  LOWORD(v16[0]) = 127;
  v16[7] = v13;
  WORD2(v16[2]) = a2;
  v16[4] = a3;
  v16[5] = a4;
  HIDWORD(v16[3]) = 17;
  EQoSPolicyFindExactMatch((__int64)v16, (__int64)&v14);
  if ( !*((_QWORD *)&v14 + 1) )
  {
    return 0LL;
  }
  EQoSDereferenceQoSProfile(*((__int64 *)&v14 + 1), v11);
  return v15;
}
