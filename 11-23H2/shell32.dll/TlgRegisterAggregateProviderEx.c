/*
 * XREFs of TlgRegisterAggregateProviderEx
 * Callers:
 *     ATL_DllMain
 * Callees:
 *     __security_check_cookie
 *     CreateTlgAggregateSession
 *     DestroyAggregateSession
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

__int64 TlgRegisterAggregateProviderEx()
{
  RTL_SRWLOCK *TlgAggregateSession; // rax
  unsigned __int64 v1; // rbx
  __m128i v2; // xmm1
  unsigned int v3; // ecx
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  signed int v25; // eax
  signed int v26; // edi
  char *v27; // rax
  LPVOID *v28; // rcx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  TlgAggregateSession = CreateTlgAggregateSession(1);
  v1 = (unsigned __int64)TlgAggregateSession;
  if ( !TlgAggregateSession )
  {
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_180823020, 0LL, 0LL);
  }
  TlgAggregateSession[41].Ptr = &dword_180823020;
  TlgAggregateSession[39].Ptr = 0LL;
  TlgAggregateSession[40].Ptr = 0LL;
  v2 = *((__m128i *)EventInformation - 1);
  v3 = 1025 * (unsigned __int8)_mm_cvtsi128_si32(v2);
  v4 = 1025 * ((unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v2, 1)) + (v3 ^ (v3 >> 6)));
  v5 = v4 ^ (v4 >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 2));
  v6 = (1025 * ((unsigned __int8)v4 + v5)) ^ ((1025 * ((unsigned int)(unsigned __int8)v4 + v5)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 3));
  v7 = (1025 * ((unsigned __int8)v4 + v6)) ^ ((1025 * ((unsigned __int8)v4 + v6)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 4));
  v8 = (1025 * ((unsigned __int8)v4 + v7)) ^ ((1025 * ((unsigned __int8)v4 + v7)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 5));
  v9 = (1025 * ((unsigned __int8)v4 + v8)) ^ ((1025 * ((unsigned __int8)v4 + v8)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 6));
  v10 = (1025 * ((unsigned __int8)v4 + v9)) ^ ((1025 * ((unsigned __int8)v4 + v9)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 7));
  v11 = (1025 * ((unsigned __int8)v4 + v10)) ^ ((1025 * ((unsigned __int8)v4 + v10)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 8));
  v12 = (1025 * ((unsigned __int8)v4 + v11)) ^ ((1025 * ((unsigned __int8)v4 + v11)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 9));
  v13 = (1025 * ((unsigned __int8)v4 + v12)) ^ ((1025 * ((unsigned __int8)v4 + v12)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 10));
  v14 = (1025 * ((unsigned __int8)v4 + v13)) ^ ((1025 * ((unsigned __int8)v4 + v13)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 11));
  v15 = (1025 * ((unsigned __int8)v4 + v14)) ^ ((1025 * ((unsigned __int8)v4 + v14)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 12));
  v16 = (1025 * ((unsigned __int8)v4 + v15)) ^ ((1025 * ((unsigned __int8)v4 + v15)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 13));
  v17 = (1025 * ((unsigned __int8)v4 + v16)) ^ ((1025 * ((unsigned __int8)v4 + v16)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 14));
  v18 = (1025 * ((unsigned __int8)v4 + v17)) ^ ((1025 * ((unsigned __int8)v4 + v17)) >> 6);
  LOBYTE(v4) = _mm_cvtsi128_si32(_mm_srli_si128(v2, 15));
  v19 = 1025
      * ((((1025 * ((unsigned __int8)v4 + v18)) >> 6) ^ (1025 * ((unsigned __int8)v4 + v18)))
       + (unsigned __int8)(v1 >> 4));
  v20 = 1025 * ((v19 ^ (v19 >> 6)) + (unsigned __int8)(v1 >> 12));
  v21 = 1025 * ((v20 ^ (v20 >> 6)) + (unsigned __int8)(v1 >> 20));
  v22 = 1025 * ((v21 ^ (v21 >> 6)) + (unsigned __int8)(v1 >> 28));
  v23 = 1025 * ((v22 ^ (v22 >> 6)) + (unsigned __int8)(v1 >> 36));
  v24 = 1025 * ((v23 ^ (v23 >> 6)) + (unsigned __int8)(v1 >> 44));
  *(_DWORD *)(v1 + 352) = 32769
                        * ((9
                          * (((1025
                             * ((v1 >> 60)
                              + ((1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025
                                                                                               * ((v24 ^ (v24 >> 6))
                                                                                                + (unsigned __int8)(v1 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v1 >> 60) + ((1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 52))) >> 6)))))) ^ ((9 * (((1025 * ((v1 >> 60) + ((1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 52))) >> 6)))) >> 6) ^ (1025 * ((v1 >> 60) + ((1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 52))) ^ ((1025 * ((v24 ^ (v24 >> 6)) + (unsigned __int8)(v1 >> 52))) >> 6)))))) >> 11))
                        % 0x927C0
                        + 600000;
  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  qword_180823050 = v1;
  qword_180823048 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v25 = EventRegister(&ProviderId, tlgEnableCallback, &dword_180823020, &RegHandle);
  v26 = v25;
  if ( v25 )
  {
    if ( v25 > 0 )
    {
      v26 = (unsigned __int16)v25 | 0x80070000;
    }
    if ( v26 < 0 )
    {
      qword_180823048 = 0LL;
      DestroyAggregateSession((LPVOID)v1);
      return (unsigned int)v26;
    }
  }
  else
  {
    EventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  AcquireSRWLockExclusive(&stru_180828B68);
  v27 = (char *)lpMem;
  if ( !lpMem )
  {
    ProviderId = (GUID)*((_OWORD *)off_1808230C8 - 1);
    if ( qword_1808230E0 )
    {
      __fastfail(5u);
    }
    qword_1808230F0 = 0LL;
    qword_1808230E8 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, tlgEnableCallback, &dword_1808230C0, &qword_1808230E0) )
    {
      EventSetInformation(qword_1808230E0, EventProviderSetTraits, off_1808230C8, *(unsigned __int16 *)off_1808230C8);
    }
    v27 = (char *)lpMem;
  }
  v28 = &lpMem;
  if ( v27 )
  {
    while ( *((int **)v27 + 41) != &dword_180823020 )
    {
      v28 = (LPVOID *)(v27 + 336);
      v27 = (char *)*((_QWORD *)v27 + 42);
      if ( !v27 )
      {
        goto LABEL_11;
      }
    }
  }
  else
  {
LABEL_11:
    *v28 = (LPVOID)v1;
  }
  ReleaseSRWLockExclusive(&stru_180828B68);
  return 0LL;
}
