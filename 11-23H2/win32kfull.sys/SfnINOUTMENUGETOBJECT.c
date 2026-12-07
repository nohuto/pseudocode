/*
 * XREFs of SfnINOUTMENUGETOBJECT
 * Callers:
 *     <none>
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall SfnINOUTMENUGETOBJECT(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdi
  __m128i *v26; // rcx
  __int128 v28; // [rsp+58h] [rbp-110h]
  _QWORD *Address; // [rsp+68h] [rbp-100h]
  __int64 v30; // [rsp+80h] [rbp-E8h]
  __int128 v31; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-A8h]
  __int64 v33; // [rsp+D0h] [rbp-98h] BYREF
  int v34; // [rsp+D8h] [rbp-90h]
  __int64 v35; // [rsp+E0h] [rbp-88h]
  __int128 v36; // [rsp+E8h] [rbp-80h]
  __int128 v37; // [rsp+F8h] [rbp-70h]
  __int64 v38; // [rsp+108h] [rbp-60h]
  __int64 v39; // [rsp+110h] [rbp-58h]
  __m128i v40; // [rsp+120h] [rbp-48h]
  _QWORD *v41; // [rsp+130h] [rbp-38h]
  int v42; // [rsp+170h] [rbp+8h] BYREF
  char v43; // [rsp+178h] [rbp+10h] BYREF
  unsigned __int64 v44; // [rsp+180h] [rbp+18h] BYREF

  v44 = 0LL;
  v42 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v12 = PtiCurrentShared();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 60);
  }
  else
  {
    v14 = 0LL;
  }
  memset_0(&v33, 0, 0x48uLL);
  v33 = v14;
  v34 = a2;
  v35 = a3;
  v36 = *a4;
  v37 = a4[1];
  v38 = a5;
  v39 = a6;
  ThreadLock((__int64)a1, (__int64)&v31);
  v16 = *((_QWORD *)v13 + 61);
  v28 = *(_OWORD *)(v16 + 64);
  v30 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v14;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 61) + 80LL) = v18;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v43, v15);
  EtwTraceBeginCallback(102LL);
  v19 = KeUserModeCallback(102LL, (__int64)&v33, 72LL, (__int64)&v44, (__int64)&v42);
  EtwTraceEndCallback(102LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v43);
  ThreadUnlock1(v21, v20, v22);
  v23 = *((_QWORD *)v13 + 61);
  *(_OWORD *)(v23 + 64) = v28;
  *(_QWORD *)(v23 + 80) = v30;
  if ( v19 >= 0 && v42 == 24 )
  {
    v24 = (__int64 *)v44;
    if ( v44 + 8 < v44 || v44 + 8 > MmUserProbeAddress )
    {
      v24 = (__int64 *)MmUserProbeAddress;
    }
    v25 = *v24;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v25;
    }
    v26 = (__m128i *)v44;
    if ( v44 + 24 < v44 || v44 + 24 > MmUserProbeAddress )
    {
      v26 = (__m128i *)MmUserProbeAddress;
    }
    Address = (_QWORD *)v26[1].m128i_i64[0];
    v40 = *v26;
    v41 = Address;
    if ( _mm_cvtsi128_si32(_mm_srli_si128(v40, 8)) == 8 )
    {
      ProbeForRead(Address, 8uLL, 4u);
      *((_QWORD *)a4 + 3) = *Address;
      return v25;
    }
  }
  return 0LL;
}
