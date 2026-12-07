/*
 * XREFs of RtlpHpSegMgrCommit
 * Callers:
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegPageRangeCommit
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpAllocVA
 *     RtlpHpFreeVA
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpHpHeapValidateProtection
 *     RtlpHpQueryVA
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 */

__int64 __fastcall RtlpHpSegMgrCommit(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        char a7)
{
  int v8; // r14d
  unsigned __int64 v9; // r15
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  unsigned __int64 v12; // rsi
  char v14; // r14
  volatile signed __int16 *v15; // r12
  void *v16; // rsi
  int v17; // r13d
  __int64 v18; // rax
  __m128i *v19; // rcx
  int v20; // r8d
  bool v21; // cf
  unsigned __int64 v22; // r9
  ULONG v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  int v26; // esi
  int v28; // eax
  unsigned __int64 v29; // rcx
  PVOID BaseAddress; // [rsp+30h] [rbp-50h] BYREF
  __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  size_t Size; // [rsp+40h] [rbp-40h]
  _RTL_SRWLOCK SRWLock; // [rsp+48h] [rbp-38h] BYREF
  void *v34; // [rsp+50h] [rbp-30h]
  __int64 v35; // [rsp+58h] [rbp-28h] BYREF
  __int16 v36[8]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v37; // [rsp+70h] [rbp-10h] BYREF
  __int64 v38; // [rsp+C0h] [rbp+40h] BYREF
  int v39; // [rsp+D8h] [rbp+58h]

  v39 = a4;
  v8 = *(_DWORD *)a1;
  SRWLock.0 = 0LL;
  v9 = a5;
  v10 = a6 & 0xBFFFFFFF;
  v11 = -v8;
  v12 = a3;
  LOBYTE(v38) = 0;
  a6 &= 0x40000000u;
  if ( a5 > 0
    && !(unsigned int)RtlpHpHeapCheckCommitLimit(
                        a5 << 12,
                        (*(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL) + *(_QWORD *)(*(_QWORD *)(a1 + 56) + 136LL)) << 12,
                        *(_QWORD *)(a1 + 56),
                        (__int64 *)(*(_QWORD *)(a1 + 56) + 32LL)) )
  {
    return (unsigned int)-1073741523;
  }
  if ( (*(_BYTE *)(a1 + 13) & 7) != 0 )
  {
    BaseAddress = (PVOID)(a2 & 0xFFFFFFFFFFE00000uLL);
    RtlpHpQueryVA(a2 & 0xFFFFFFFFFFE00000uLL, a2, &v35, 0LL);
    if ( (int)v9 <= 0 || (_DWORD)v12 || v11 >= 0x200000 || a2 <= (unsigned __int64)BaseAddress )
    {
      v14 = a7;
    }
    else
    {
      v14 = a7;
      if ( (a7 & 2) == 0 )
      {
        v14 = a7 | 1;
      }
    }
    v15 = (volatile signed __int16 *)(v35 + 2 * (v12 >> 9));
  }
  else
  {
    v14 = a7;
    v15 = 0LL;
  }
  v16 = (void *)(a2 + (unsigned int)((_DWORD)v12 << 12));
  v17 = a6;
  v18 = (unsigned int)(v39 << 12);
  Size = v18;
  v34 = v16;
  while ( 1 )
  {
    BaseAddress = v16;
    v31 = v18;
    if ( !v15 )
    {
LABEL_7:
      if ( (int)v9 <= 0 )
      {
        goto LABEL_12;
      }
      goto LABEL_8;
    }
    v28 = RtlpHpSegMgrCommitInitiate(a1, v15, v9, v14, &SRWLock, (char *)&v38);
    if ( v28 == -1073741568 )
    {
      break;
    }
    if ( v28 != -1073741566 )
    {
      goto LABEL_7;
    }
    BaseAddress = (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFE00000uLL);
    v31 = 0x200000LL;
    if ( (int)v9 <= 0 )
    {
LABEL_12:
      v37 = *(_OWORD *)(a1 + 40);
      v26 = RtlpHpFreeVA(&BaseAddress, (ULONG_PTR *)&v31, v10, &v37);
      goto LABEL_10;
    }
    if ( BYTE1(*(_QWORD *)(a1 + 40)) == 2 )
    {
      v10 |= 0x20400000u;
    }
    else
    {
      v10 |= 0x20000000u;
    }
LABEL_8:
    if ( v17 && (v10 & 0x20000000) == 0 )
    {
      v10 |= 0x40000000u;
    }
    v19 = *(__m128i **)(a1 + 56);
    v20 = (unsigned __int8)BYTE1(v19->m128i_i64[0]);
    v21 = (v19[1].m128i_i32[1] & 0x40000000) != 0;
    v22 = _mm_srli_si128(*v19, 8).m128i_u64[0];
    *(_OWORD *)v36 = *(_OWORD *)(a1 + 40);
    v23 = RtlpHpHeapValidateProtection(v19, v21 ? 64 : 4, v20, v22);
    v24 = RtlpHpAllocVA(&BaseAddress, &v31, 0LL, v10, v23, (__int128 *)v36);
    v26 = v24;
    if ( v17 && v24 >= 0 && (v10 & 0x40000000) == 0 )
    {
      memset_thunk_772440563353939046(v34, 0, Size);
    }
LABEL_10:
    if ( !v15 )
    {
      return (unsigned int)v26;
    }
    if ( (*v15 & 0x4000) != 0 && v26 >= 0 )
    {
      v29 = 1LL;
      if ( (int)v9 <= 0 )
      {
        v29 = -1LL;
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1 + 8), v29);
      v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1), v9);
    }
    RtlpHpSegMgrCommitComplete(v25, v15, v9, v26 >= 0, &SRWLock);
    if ( (v10 & 0x20000000) == 0 || v26 >= 0 || (v14 & 2) != 0 )
    {
      return (unsigned int)v26;
    }
    v16 = v34;
    v14 |= 1u;
    v18 = Size;
    v10 &= ~0x20000000u;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1), v9);
  if ( v17 )
  {
    memset_thunk_772440563353939046(v16, 0, Size);
  }
  return 0;
}
