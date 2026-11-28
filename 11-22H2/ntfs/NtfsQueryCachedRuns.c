/*
 * XREFs of NtfsQueryCachedRuns @ 0x1C02359A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0054DA8 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsQueryCachedRunsFillBins @ 0x1C0236208 (NtfsQueryCachedRunsFillBins.c)
 *     NtfsQueryCachedRunsFillRuns @ 0x1C023631C (NtfsQueryCachedRunsFillRuns.c)
 */

__int64 __fastcall NtfsQueryCachedRuns(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __m128i *v10; // rdi
  __int64 v11; // rsi
  _DWORD *v12; // rbx
  __int64 v13; // r12
  int v14; // eax
  __int64 v15; // rdi
  unsigned int v16; // r8d
  int v17; // ecx
  unsigned __int64 v18; // r10
  _DWORD *v19; // r13
  _DWORD *v20; // rbx
  __int64 *i; // rsi
  _DWORD *v22; // r8
  __int64 j; // r12
  __int64 v24; // r11
  unsigned __int64 v25; // rdi
  char v26; // [rsp+70h] [rbp-B8h] BYREF
  char v27; // [rsp+71h] [rbp-B7h]
  unsigned int v28; // [rsp+74h] [rbp-B4h]
  _DWORD *v29; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-A8h] BYREF
  int v31; // [rsp+88h] [rbp-A0h]
  unsigned __int64 v32; // [rsp+90h] [rbp-98h] BYREF
  int v33; // [rsp+98h] [rbp-90h]
  __int64 v34; // [rsp+A0h] [rbp-88h]
  _DWORD *v35; // [rsp+A8h] [rbp-80h]
  _QWORD v36[2]; // [rsp+B0h] [rbp-78h] BYREF
  int v37; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v38; // [rsp+C8h] [rbp-60h]
  __m128i v39; // [rsp+D0h] [rbp-58h] BYREF
  __m128i v40; // [rsp+E0h] [rbp-48h]
  __int64 v41; // [rsp+F0h] [rbp-38h]

  v34 = a1;
  v30 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v31 = 0;
  v27 = 0;
  v26 = 0;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v30, v36, (__int64)&v32, (__int64)&v29, 1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( (v29[26] & 0x200) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v36[1] = *(_QWORD *)(v30 + 248) + 32LL;
        McTemplateU0ppwwdpiwd_EtwWriteTransfer(
          *((unsigned __int16 *)v29 + 8) >> 1,
          &fsctrl_c37813,
          KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1293C5u);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1293C6u);
      return v8;
    }
    v9 = *(_DWORD *)(v4 + 16);
    v10 = *(__m128i **)(v4 + 32);
    v11 = *(unsigned int *)(v4 + 8);
    v12 = *(_DWORD **)(a2 + 112);
    v29 = v12;
    if ( v9 < 0x28 || (unsigned int)v11 < 0xC )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1293D6u);
      v28 = -1073741789;
      goto LABEL_69;
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, v9, 4u);
      v13 = (unsigned int)v11;
      v36[0] = v11;
      ProbeForWrite(v12, (unsigned int)v11, 4u);
      v26 = 0;
    }
    else
    {
      if ( v10 != (__m128i *)(((unsigned __int64)v10->m128i_u64 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        || v12 != (_DWORD *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1293E8u);
        v28 = -1073741592;
        goto LABEL_69;
      }
      v13 = v11;
      v36[0] = v11;
    }
    v26 = 1;
    v39 = *v10;
    v40 = v10[1];
    v41 = v10[2].m128i_i64[0];
    v26 = 0;
    v14 = _mm_cvtsi128_si32(v39);
    if ( !v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1293F9u);
      v28 = -1073741811;
      goto LABEL_69;
    }
    if ( v14 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x1293FFu);
      v28 = -1073741637;
      goto LABEL_69;
    }
    v15 = v30;
    if ( (*(_DWORD *)(v30 + 4) & 1) != 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v30 + 72) + 176LL), *(_QWORD *)(v30 + 72), 4);
      v27 = 1;
      if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        v18 = (unsigned __int64)v12 + v13;
        v32 = (unsigned __int64)v12 + v13;
        v19 = v12;
        v35 = v12;
        *v12 = v39.m128i_i32[0];
        v26 = 0;
        v20 = v12 + 3;
        v29 = v20;
        for ( i = *(__int64 **)(v30 + 512); i != (__int64 *)(v30 + 512); i = (__int64 *)*i )
        {
          v33 = 0;
          v22 = 0LL;
          v38 = 0LL;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v33 = j;
            if ( (unsigned int)j > 0x1F )
              break;
            v24 = i[j + 20];
            v35 = (_DWORD *)v24;
            v25 = ((unsigned __int64)v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v24 )
            {
              v6 = v25 + 72;
              if ( v25 + 72 <= v18 )
              {
                v26 = 1;
                *(_QWORD *)v25 = 0LL;
                *(_DWORD *)(v25 + 8) = 0;
                *(_DWORD *)(v25 + 12) = *((_DWORD *)i + 14);
                *(_QWORD *)(v25 + 16) = *(_QWORD *)(v24 + 48);
                LOBYTE(v17) = *(_BYTE *)(v30 + 488);
                *(_QWORD *)(v25 + 24) = 1LL << *(_BYTE *)(v24 + 70) << v17;
                *(_QWORD *)(v25 + 32) = 0LL;
                *(_QWORD *)(v25 + 40) = 0LL;
                *(_DWORD *)(v25 + 48) = *(unsigned __int16 *)(v24 + 56);
                *(_QWORD *)(v25 + 52) = 0LL;
                *(_QWORD *)(v25 + 60) = 0LL;
                if ( v31 )
                {
                  *v22 = v25 - (_DWORD)v22;
                }
                else
                {
                  v31 = v25 - (_DWORD)v19;
                  v37 = v25 - (_DWORD)v19;
                }
                v26 = 0;
              }
              v29 = (_DWORD *)(v25 + 72);
              if ( v6 + (unsigned __int64)*((unsigned __int16 *)i + 20) <= v18 )
              {
                v26 = 1;
                memmove((void *)(v25 + 72), (const void *)i[6], *((unsigned __int16 *)i + 20));
                *(_DWORD *)(v25 + 4) = 72;
                *(_DWORD *)(v25 + 8) = *((unsigned __int16 *)i + 20);
                v26 = 0;
                v6 = v25 + 72;
                v18 = v32;
                LODWORD(v24) = (_DWORD)v35;
              }
              v20 = (_DWORD *)(v6 + *((unsigned __int16 *)i + 20));
              v29 = v20;
              if ( (v39.m128i_i8[4] & 1) != 0 )
              {
                NtfsQueryCachedRunsFillBins(v17, (unsigned int)&v39, v24, v25, (__int64)&v29, v18, (__int64)&v26);
                v20 = v29;
              }
              if ( (v39.m128i_i8[4] & 2) != 0 )
              {
                NtfsQueryCachedRunsFillRuns(
                  v17,
                  (unsigned int)&v39,
                  (_DWORD)v35,
                  v25,
                  (__int64)&v29,
                  v32,
                  (__int64)&v26);
                v20 = v29;
              }
              v22 = (_DWORD *)v25;
              v38 = v25;
              v18 = v32;
            }
          }
        }
        v19[2] = v31;
        v19[1] = (_DWORD)v20 - (_DWORD)v19;
        v26 = 0;
        if ( (unsigned __int64)v20 <= v18 )
        {
          *(_QWORD *)(a2 + 56) = (unsigned int)((_DWORD)v20 - (_DWORD)v19);
          v28 = 0;
        }
        else
        {
          *(_QWORD *)(a2 + 56) = v36[0];
          v28 = -2147483643;
        }
        goto LABEL_69;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_37;
      v16 = 1217550;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_37:
        v28 = -1073741202;
LABEL_69:
        if ( v27 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v30 + 72) + 176LL), 0);
        v8 = v28;
        if ( NtfsStatusDebugFlags
          && v28
          && v28 != 294
          && v28 - 298 > 1
          && v28 < 0xFFFFFFED
          && v28 != -1073741802
          && v28 + 2147483643 > 1
          && v28 != -1073741807
          && v28 != 259
          && v28 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v28, 0x1294B0u);
        }
        LOBYTE(v6) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v8, v6, (v8 & 0x80000000) == 0);
        return v8;
      }
      v16 = 1217541;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v16);
    goto LABEL_37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1293AFu);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1293B0u);
  return 3221225485LL;
}
