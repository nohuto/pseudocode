/*
 * XREFs of IPsecSaOnConnectionOffloaded
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     IPSecAcquireReadLockHashTable
 *     IPSecDetermineSaMatchOutbound
 *     IPSecGetFilterFromNLTLInfo
 *     IPSecIsSaOffloaded
 *     IPSecReleaseWriteLockHashTable
 *     memset
 */

bool __fastcall IPsecSaOnConnectionOffloaded(
        __int16 a1,
        unsigned int **a2,
        _QWORD *a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v12; // bl
  _LOCK_STATE_EX v14; // [rsp+68h] [rbp-29h] BYREF
  int v15; // [rsp+6Ch] [rbp-25h] BYREF
  __int64 v16; // [rsp+70h] [rbp-21h] BYREF
  _DWORD v17[16]; // [rsp+78h] [rbp-19h] BYREF

  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  memset(v17, 0, sizeof(v17));
  v12 = 0;
  v16 = 0LL;
  v15 = 0;
  if ( a8 || !a7 )
  {
    return 0;
  }
  WORD1(a8) = a5;
  LOWORD(a8) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, &a8, a6, v17, &v15);
  IPSecAcquireReadLockHashTable(&v14);
  if ( !IPSecDetermineSaMatchOutbound(a7, (__int64)v17, v15, a6, 0LL, 0, 1, 0LL, 1, 0LL, &v16) )
  {
    v12 = (unsigned int)IPSecIsSaOffloaded(v16, a3) != 0;
  }
  IPSecReleaseWriteLockHashTable(&v14);
  return v12;
}
