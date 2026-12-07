/*
 * XREFs of WfpCheckIpsecOkOnCalloutMatch
 * Callers:
 *     WfpIsLayerOffloadPossible
 * Callees:
 *     IPSecIsOnlyActiveIPsec
 *     IPSecLsoOffloadDisabled
 *     IPsecSaOnConnectionOffloaded
 *     WfpGetEpochContext
 */

__int64 __fastcall WfpCheckIpsecOkOnCalloutMatch(
        __int16 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        unsigned int **a5,
        _QWORD *a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v10; // rdi
  __int64 v13; // rdx
  __int64 *v14; // r15
  __int64 *v15; // r12
  _BYTE *v16; // rbx
  __int16 v18; // [rsp+80h] [rbp+18h] BYREF
  __int16 v19; // [rsp+82h] [rbp+1Ah]

  a8 = 0LL;
  v10 = a7;
  v19 = a4;
  v18 = a3;
  WfpGetEpochContext(a7, a1, 6, 0LL, &a8);
  if ( a8
    && (v14 = (__int64 *)(a8 + 80),
        v15 = (__int64 *)(a8 + 72),
        (unsigned int)IPSecIsOnlyActiveIPsec(
                        a1 != 2 ? 0x29 : 0,
                        v13,
                        a5,
                        &v18,
                        v10,
                        (_QWORD *)(a8 + 72),
                        (_QWORD *)(a8 + 80))) )
  {
    if ( !v10 || (*(_DWORD *)(v10 + 200) & 0x800) == 0 )
    {
      v16 = a9;
      if ( *a9 && a9[2] && !IPSecLsoOffloadDisabled() )
      {
        v16[3] |= 2u;
        v16[3] ^= (v16[3] ^ IPsecSaOnConnectionOffloaded(a1, a5, a6, a3, a4, v10, *v15, *v14)) & 1;
      }
      else
      {
        v16[3] &= 0xF8u;
      }
    }
  }
  else
  {
    a9[3] &= 0xF0u;
  }
  return 0LL;
}
