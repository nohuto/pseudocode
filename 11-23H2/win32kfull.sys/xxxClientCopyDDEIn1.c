/*
 * XREFs of xxxClientCopyDDEIn1
 * Callers:
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 *     IntToULongLong
 *     memmove
 *     memset_0
 *     PushW32ThreadLock
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall xxxClientCopyDDEIn1(__int64 a1, int a2, __int64 *a3)
{
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rcx
  ULONG64 v9; // rcx
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __m128i v12; // xmm1
  INT v13; // esi
  __int128 v14; // xmm4
  __int64 v15; // xmm5_8
  ULONGLONG v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // rdi
  size_t v19; // rbx
  __int64 v20; // rdx
  __int64 ThreadWin32Thread; // rax
  unsigned __int64 v23; // [rsp+38h] [rbp-160h] BYREF
  __int64 v24; // [rsp+40h] [rbp-158h]
  ULONGLONG v25; // [rsp+48h] [rbp-150h] BYREF
  ULONGLONG pullResult[2]; // [rsp+50h] [rbp-148h] BYREF
  ULONGLONG v27; // [rsp+60h] [rbp-138h]
  __int64 v28; // [rsp+68h] [rbp-130h] BYREF
  int v29; // [rsp+70h] [rbp-128h]
  int v30; // [rsp+74h] [rbp-124h]
  __int128 v31; // [rsp+78h] [rbp-120h] BYREF
  __int64 v32; // [rsp+88h] [rbp-110h]
  __m128i v33; // [rsp+90h] [rbp-108h]
  __int128 v34; // [rsp+A0h] [rbp-F8h]
  __int128 v35; // [rsp+B0h] [rbp-E8h]
  volatile void *Address[2]; // [rsp+C0h] [rbp-D8h]
  volatile void *v37[2]; // [rsp+D0h] [rbp-C8h]
  INT iOperand[8]; // [rsp+E0h] [rbp-B8h]
  __int128 v39; // [rsp+100h] [rbp-98h]
  __int128 v40; // [rsp+110h] [rbp-88h]
  _OWORD v41[4]; // [rsp+120h] [rbp-78h] BYREF
  __int64 v42; // [rsp+160h] [rbp-38h]
  int v43; // [rsp+1A0h] [rbp+8h] BYREF
  char v44; // [rsp+1A8h] [rbp+10h] BYREF
  __int64 *v45; // [rsp+1B0h] [rbp+18h]
  __int64 v46; // [rsp+1B8h] [rbp+20h]

  v45 = a3;
  v24 = 0LL;
  memset_0(v41, 0, 0x48uLL);
  pullResult[0] = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v43 = 0;
  v30 = 0;
  v46 = 0LL;
  *a3 = 0LL;
  v28 = a1;
  v29 = a2;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v44, v6);
  EtwTraceBeginCallback(60LL);
  LODWORD(a1) = KeUserModeCallback(60LL, (__int64)&v28, 16LL, (__int64)&v23, (__int64)&v43);
  EtwTraceEndCallback(60LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v44);
  if ( (int)a1 >= 0 && v43 == 24 )
  {
    v7 = (__int64 *)v23;
    if ( v23 + 8 < v23 || v23 + 8 > MmUserProbeAddress )
    {
      v7 = (__int64 *)MmUserProbeAddress;
    }
    v46 = *v7;
    if ( v46 == 2 )
    {
      v46 = 0LL;
      v8 = *((_QWORD *)PtiCurrentShared() + 65);
      if ( !v8 || (*(_DWORD *)(v8 + 84) & 1) == 0 || *(_OWORD **)(v8 + 96) != v41 )
      {
        v9 = *(_QWORD *)(v23 + 16);
        if ( v9 + 72 < v9 || v9 + 72 > MmUserProbeAddress )
        {
          v9 = MmUserProbeAddress;
        }
        v10 = *(_OWORD *)v9;
        v39 = v10;
        v34 = v10;
        v11 = *(_OWORD *)(v9 + 16);
        v40 = v11;
        v35 = v11;
        v12 = *(__m128i *)(v9 + 32);
        v33 = v12;
        *(__m128i *)Address = v12;
        v31 = *(_OWORD *)(v9 + 48);
        *(_OWORD *)v37 = v31;
        *(_QWORD *)iOperand = *(_QWORD *)(v9 + 64);
        v41[0] = v10;
        v41[1] = v11;
        v41[2] = v12;
        v41[3] = v31;
        v42 = *(_QWORD *)iOperand;
        v46 = 2LL;
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
        if ( IntToULongLong(v13, pullResult) < 0
          || IntToULongLong(iOperand[0], &v25) < 0
          || (v16 = pullResult[0] + v25, pullResult[0] + v25 < pullResult[0])
          || (v27 = pullResult[0] + v25, v17 = v16 + 72, v16 >= 0xFFFFFFFFFFFFFFB8uLL) )
        {
          v18 = 0LL;
          v24 = 0LL;
        }
        else
        {
          if ( v17 < 0x90 )
          {
            v17 = 144LL;
          }
          v27 = v17;
          v18 = Win32AllocPoolZInit(v17, 1164211029LL);
          v24 = v18;
          v12 = v33;
          v10 = v39;
          v11 = v40;
          v14 = v31;
          v15 = *(_QWORD *)iOperand;
        }
        if ( v18 )
        {
          v31 = 0LL;
          v32 = 0LL;
          *a3 = v18;
          *(_OWORD *)v18 = v10;
          *(_OWORD *)(v18 + 16) = v11;
          *(__m128i *)(v18 + 32) = v12;
          *(_OWORD *)(v18 + 48) = v14;
          *(_QWORD *)(v18 + 64) = v15;
          if ( v13 )
          {
            ProbeForRead(Address[0], v13, 1u);
            memmove((void *)(v18 + 72), (const void *)Address[0], v13);
          }
          if ( iOperand[0] )
          {
            v19 = iOperand[0];
            ProbeForRead(v37[1], iOperand[0], 1u);
            memmove((void *)(v18 + v13 + 72LL), (const void *)v37[1], v19);
          }
          PushW32ThreadLock(v18, &v31, (__int64)Win32FreePool);
          xxxClientCopyDDEIn2((struct tagINTDDEINFO *)v18, v20);
          v33.m128i_i64[0] = (__int64)KeGetCurrentThread();
          ThreadWin32Thread = W32GetThreadWin32Thread(v33.m128i_i64[0]);
          *(_QWORD *)(ThreadWin32Thread + 16) = v31;
        }
        else
        {
          return 3LL;
        }
      }
    }
  }
  return (unsigned int)v46;
}
