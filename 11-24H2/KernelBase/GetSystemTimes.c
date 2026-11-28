/*
 * XREFs of GetSystemTimes @ 0x1800C2320
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimes(PFILETIME lpIdleTime, PFILETIME lpKernelTime, PFILETIME lpUserTime)
{
  struct _FILETIME v3; // rbx
  int v7; // ebp
  ULONG v8; // esi
  char *Heap; // rax
  char *v10; // rdi
  __int64 v11; // rsi
  int v12; // r8d
  struct _FILETIME v13; // rax
  int v14; // r9d
  __m128i v15; // xmm2
  __m128i v16; // xmm1
  int v17; // r10d
  __int64 v18; // rax
  __m128i v19; // xmm0
  __int64 v20; // rcx
  __m128i v21; // xmm1
  char *v22; // rcx
  __int64 v23; // rdx
  struct _FILETIME v24; // rax
  signed int v25; // edx
  __m128i v26; // xmm2
  __m128i v27; // xmm1
  int v28; // r10d
  __int64 v29; // rax
  __m128i v30; // xmm0
  __int64 v31; // rcx
  __m128i v32; // xmm1
  char *v33; // r9
  __int64 v34; // rdx
  signed int v35; // edx
  __m128i v36; // xmm2
  __m128i v37; // xmm1
  __int64 v38; // rax
  __m128i v39; // xmm0
  __int64 v40; // rcx
  __m128i v41; // xmm1
  __int64 v42; // r8
  char *v43; // rdx
  __int64 v44; // rcx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE SystemInformation[56]; // [rsp+30h] [rbp-88h] BYREF
  char v48; // [rsp+68h] [rbp-50h]

  v3 = 0LL;
  ReturnLength[0] = 0;
  memset_0(SystemInformation, 0, 0x40uLL);
  v7 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( v7 < 0 )
    goto LABEL_37;
  v8 = 48 * v48;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
  v10 = Heap;
  if ( !Heap )
  {
    v7 = -1073741801;
    goto LABEL_37;
  }
  v7 = NtQuerySystemInformation(SystemProcessorPerformanceInformation, Heap, v8, ReturnLength);
  if ( v7 < 0 )
  {
LABEL_36:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
LABEL_37:
    BaseSetLastNTError(v7);
    return 0;
  }
  if ( ReturnLength[0] != v8 )
  {
    v7 = -1073741595;
    goto LABEL_36;
  }
  v11 = v48;
  v12 = 2;
  if ( lpIdleTime )
  {
    v13 = 0LL;
    v14 = 0;
    if ( v48 > 0 && (unsigned int)v48 >= 4 )
    {
      v15 = 0LL;
      v16 = 0LL;
      v17 = 2;
      do
      {
        v18 = v14;
        v14 += 4;
        v19.m128i_i64[0] = *(_QWORD *)&v10[48 * v18];
        v19.m128i_i64[1] = *(__int64 *)&v10[48 * v17 - 48];
        v15 = _mm_add_epi64(v15, v19);
        v20 = 6LL * v17;
        LODWORD(v18) = v17 + 1;
        v17 += 4;
        v19.m128i_i64[0] = *(_QWORD *)&v10[8 * v20];
        v19.m128i_i64[1] = *(__int64 *)&v10[48 * (int)v18];
        v16 = _mm_add_epi64(v16, v19);
      }
      while ( v14 < v48 - v48 % 4 );
      v21 = _mm_add_epi64(v16, v15);
      v13 = (struct _FILETIME)_mm_add_epi64(v21, _mm_srli_si128(v21, 8)).m128i_u64[0];
    }
    if ( v14 < (__int64)v48 )
    {
      v22 = &v10[48 * v14];
      v23 = v48 - (__int64)v14;
      do
      {
        *(_QWORD *)&v13 += *(_QWORD *)v22;
        v22 += 48;
        --v23;
      }
      while ( v23 );
    }
    *lpIdleTime = v13;
  }
  if ( lpKernelTime )
  {
    v24 = 0LL;
    v25 = 0;
    if ( (char)v11 > 0 && (unsigned int)v11 >= 4 )
    {
      v26 = 0LL;
      v27 = 0LL;
      v28 = 2;
      do
      {
        v29 = v25;
        v25 += 4;
        v30.m128i_i64[0] = *(_QWORD *)&v10[48 * v29 + 8];
        v30.m128i_i64[1] = *(__int64 *)&v10[48 * v28 - 40];
        v26 = _mm_add_epi64(v26, v30);
        v31 = 6LL * v28;
        LODWORD(v29) = v28 + 1;
        v28 += 4;
        v30.m128i_i64[0] = *(_QWORD *)&v10[8 * v31 + 8];
        v30.m128i_i64[1] = *(__int64 *)&v10[48 * (int)v29 + 8];
        v27 = _mm_add_epi64(v27, v30);
      }
      while ( v25 < (int)(v11 - (v11 & 3)) );
      v32 = _mm_add_epi64(v27, v26);
      v24 = (struct _FILETIME)_mm_add_epi64(v32, _mm_srli_si128(v32, 8)).m128i_u64[0];
    }
    if ( v25 < v11 )
    {
      v33 = &v10[48 * v25 + 8];
      v34 = v11 - v25;
      do
      {
        *(_QWORD *)&v24 += *(_QWORD *)v33;
        v33 += 48;
        --v34;
      }
      while ( v34 );
    }
    *lpKernelTime = v24;
  }
  if ( lpUserTime )
  {
    v35 = 0;
    if ( (char)v11 > 0 && (unsigned int)v11 >= 4 )
    {
      v36 = 0LL;
      v37 = 0LL;
      do
      {
        v38 = v35;
        v35 += 4;
        v39.m128i_i64[0] = *(_QWORD *)&v10[48 * v38 + 16];
        v39.m128i_i64[1] = *(__int64 *)&v10[48 * v12 - 32];
        v36 = _mm_add_epi64(v36, v39);
        v40 = 6LL * v12;
        LODWORD(v38) = v12 + 1;
        v12 += 4;
        v39.m128i_i64[0] = *(_QWORD *)&v10[8 * v40 + 16];
        v39.m128i_i64[1] = *(__int64 *)&v10[48 * (int)v38 + 16];
        v37 = _mm_add_epi64(v37, v39);
      }
      while ( v35 < (int)(v11 - (v11 & 3)) );
      v41 = _mm_add_epi64(v37, v36);
      v3 = (struct _FILETIME)_mm_add_epi64(v41, _mm_srli_si128(v41, 8)).m128i_u64[0];
    }
    v42 = v35;
    if ( v35 < v11 )
    {
      v43 = &v10[48 * v35 + 16];
      v44 = v11 - v42;
      do
      {
        *(_QWORD *)&v3 += *(_QWORD *)v43;
        v43 += 48;
        --v44;
      }
      while ( v44 );
    }
    *lpUserTime = v3;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
  return 1;
}
