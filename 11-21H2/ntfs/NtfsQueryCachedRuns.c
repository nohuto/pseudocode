/*
 * XREFs of NtfsQueryCachedRuns @ 0x1C022C9E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0052338 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsQueryCachedRunsFillBins @ 0x1C022D23C (NtfsQueryCachedRunsFillBins.c)
 *     NtfsQueryCachedRunsFillRuns @ 0x1C022D348 (NtfsQueryCachedRunsFillRuns.c)
 */

__int64 __fastcall NtfsQueryCachedRuns(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned __int64 v6; // r9
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __m128i *v10; // rdi
  __int64 v11; // r12
  _DWORD *v12; // rbx
  int v13; // eax
  __int64 v14; // rdi
  unsigned int v15; // r8d
  _DWORD *v16; // r14
  _DWORD *v17; // rbx
  __int64 *i; // rsi
  _DWORD *v19; // r8
  unsigned int v20; // r12d
  __int64 v21; // r11
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // r10
  __int64 v24; // rcx
  char v25; // [rsp+70h] [rbp-A8h] BYREF
  char v26; // [rsp+71h] [rbp-A7h]
  unsigned int v27; // [rsp+74h] [rbp-A4h]
  _DWORD *v28; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-98h] BYREF
  int v30; // [rsp+88h] [rbp-90h]
  unsigned __int64 v31; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v32; // [rsp+98h] [rbp-80h]
  __int64 v33; // [rsp+A0h] [rbp-78h]
  _DWORD *v34; // [rsp+A8h] [rbp-70h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp-68h]
  int v36; // [rsp+B4h] [rbp-64h]
  unsigned __int64 v37; // [rsp+B8h] [rbp-60h]
  __m128i v38; // [rsp+C0h] [rbp-58h] BYREF
  __m128i v39; // [rsp+D0h] [rbp-48h]
  __int64 v40; // [rsp+E0h] [rbp-38h]

  v33 = a1;
  v29 = 0LL;
  v31 = 0LL;
  v28 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v30 = 0;
  v26 = 0;
  v25 = 0;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v29, &v34, (__int64)&v31, (__int64)&v28, 1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( (v28[26] & 0x200) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwdpiwd_EtwWriteTransfer(
          *((unsigned __int16 *)v28 + 8) >> 1,
          &fsctrl_c37894,
          KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x129416u);
      LOBYTE(v6) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x129417u);
      return v8;
    }
    v9 = *(_DWORD *)(v4 + 16);
    v10 = *(__m128i **)(v4 + 32);
    v11 = *(unsigned int *)(v4 + 8);
    v35 = *(_DWORD *)(v4 + 8);
    v12 = *(_DWORD **)(a2 + 112);
    v28 = v12;
    if ( v9 < 0x28 || (unsigned int)v11 < 0xC )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x129427u);
      v27 = -1073741789;
      goto LABEL_68;
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, v9, 4u);
      ProbeForWrite(v12, (unsigned int)v11, 4u);
      v25 = 0;
    }
    else if ( v10 != (__m128i *)(((unsigned __int64)v10->m128i_u64 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v12 != (_DWORD *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x129439u);
      v27 = -1073741592;
      goto LABEL_68;
    }
    v25 = 1;
    v38 = *v10;
    v39 = v10[1];
    v40 = v10[2].m128i_i64[0];
    v25 = 0;
    v13 = _mm_cvtsi128_si32(v38);
    if ( !v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12944Au);
      v27 = -1073741811;
      goto LABEL_68;
    }
    if ( v13 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x129450u);
      v27 = -1073741637;
      goto LABEL_68;
    }
    v14 = v29;
    if ( (*(_DWORD *)(v29 + 4) & 1) != 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v29 + 72) + 176LL), *(_QWORD *)(v29 + 72), 4);
      v26 = 1;
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        v6 = (unsigned __int64)v12 + v11;
        v31 = (unsigned __int64)v12 + v11;
        v16 = v12;
        v34 = v12;
        *v12 = v38.m128i_i32[0];
        v25 = 0;
        v17 = v12 + 3;
        v28 = v17;
        for ( i = *(__int64 **)(v29 + 512); i != (__int64 *)(v29 + 512); i = (__int64 *)*i )
        {
          v19 = 0LL;
          v37 = 0LL;
          v20 = 0;
          v32 = 0;
          while ( v20 <= 0x1F )
          {
            v21 = i[v20 + 20];
            v34 = (_DWORD *)v21;
            v22 = ((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v21 )
            {
              v23 = v22 + 72;
              if ( v22 + 72 <= v6 )
              {
                v25 = 1;
                *(_QWORD *)v22 = 0LL;
                *(_DWORD *)(v22 + 8) = 0;
                *(_DWORD *)(v22 + 12) = *((_DWORD *)i + 14);
                *(_QWORD *)(v22 + 16) = *(_QWORD *)(v21 + 48);
                *(_QWORD *)(v22 + 24) = 1LL << *(_BYTE *)(v21 + 70) << *(_BYTE *)(v29 + 488);
                *(_QWORD *)(v22 + 32) = 0LL;
                *(_QWORD *)(v22 + 40) = 0LL;
                *(_DWORD *)(v22 + 48) = *(unsigned __int16 *)(v21 + 56);
                *(_QWORD *)(v22 + 52) = 0LL;
                *(_QWORD *)(v22 + 60) = 0LL;
                if ( v30 )
                {
                  *v19 = v22 - (_DWORD)v19;
                }
                else
                {
                  v30 = v22 - (_DWORD)v16;
                  v36 = v22 - (_DWORD)v16;
                }
                v25 = 0;
              }
              v28 = (_DWORD *)(v22 + 72);
              v24 = *((unsigned __int16 *)i + 20);
              if ( v23 + v24 <= v6 )
              {
                v25 = 1;
                memmove((void *)(v22 + 72), (const void *)i[6], *((unsigned __int16 *)i + 20));
                *(_DWORD *)(v22 + 4) = 72;
                *(_DWORD *)(v22 + 8) = *((unsigned __int16 *)i + 20);
                v25 = 0;
                LODWORD(v24) = *((unsigned __int16 *)i + 20);
                v6 = v31;
                v23 = v22 + 72;
                LODWORD(v21) = (_DWORD)v34;
              }
              v17 = (_DWORD *)(v23 + (unsigned __int16)v24);
              v28 = v17;
              if ( (v38.m128i_i8[4] & 1) != 0 )
              {
                NtfsQueryCachedRunsFillBins(v24, (unsigned int)&v38, v21, v22, (__int64)&v28, v6, (__int64)&v25);
                v17 = v28;
              }
              if ( (v38.m128i_i8[4] & 2) != 0 )
              {
                NtfsQueryCachedRunsFillRuns(
                  v24,
                  (unsigned int)&v38,
                  (_DWORD)v34,
                  v22,
                  (__int64)&v28,
                  v31,
                  (__int64)&v25);
                v17 = v28;
              }
              v19 = (_DWORD *)v22;
              v37 = v22;
              v6 = v31;
            }
            v32 = ++v20;
          }
        }
        v16[2] = v30;
        v16[1] = (_DWORD)v17 - (_DWORD)v16;
        v25 = 0;
        if ( (unsigned __int64)v17 <= v6 )
        {
          *(_QWORD *)(a2 + 56) = (unsigned int)((_DWORD)v17 - (_DWORD)v16);
          v27 = 0;
        }
        else
        {
          *(_QWORD *)(a2 + 56) = v35;
          v27 = -2147483643;
        }
        goto LABEL_68;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_36;
      v15 = 1217631;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_36:
        v27 = -1073741202;
LABEL_68:
        if ( v26 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v29 + 72) + 176LL), 0);
        v8 = v27;
        if ( NtfsStatusDebugFlags
          && v27
          && v27 != 294
          && v27 - 298 > 1
          && v27 < 0xFFFFFFED
          && v27 != -1073741802
          && v27 + 2147483643 > 1
          && v27 != -1073741807
          && v27 != 259
          && v27 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v27, 0x129501u);
        }
        LOBYTE(v6) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v8, v6, (v8 & 0x80000000) == 0);
        return v8;
      }
      v15 = 1217622;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v15);
    goto LABEL_36;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129400u);
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129401u);
  return 3221225485LL;
}
