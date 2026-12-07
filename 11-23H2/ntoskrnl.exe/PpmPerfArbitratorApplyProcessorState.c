/*
 * XREFs of PpmPerfArbitratorApplyProcessorState
 * Callers:
 *     PoIdle
 *     PoSetProcessorQoS
 *     PpmPerfApplyProcessorState
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KiIsQosGroupingActive
 *     PpmEventProcessorPerfStateChange
 */

char __fastcall PpmPerfArbitratorApplyProcessorState(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  char v5; // r12
  __int64 v6; // rbp
  char v9; // si
  char v10; // r13
  signed int v11; // ebx
  int v12; // edx
  _DWORD *v13; // rcx
  __int64 v14; // r15
  int v16; // eax
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // bx
  unsigned int v19; // edx
  __int64 v20; // r9
  unsigned __int64 v21; // r10
  __int128 v22; // xmm0
  __int64 v23; // r10
  __int64 v24; // r9
  __int64 v25; // rbx
  __int64 v26; // rdx
  signed __int64 v27; // rcx
  signed __int64 v28; // rbx
  __int128 v29; // rt0
  unsigned __int8 v30; // tt
  __int64 v31; // [rsp+48h] [rbp-50h]

  v4 = *(_QWORD *)(a1 + 33976);
  v5 = a3;
  v6 = *(_QWORD *)(a1 + 33968);
  v9 = 1;
  v10 = 0;
  if ( PpmPerfQosEnabled )
  {
    v11 = *(_DWORD *)(a1 + 34112);
  }
  else
  {
    v11 = 0;
  }
  v12 = *(_DWORD *)(v6 + 764);
  if ( v11 == *(_DWORD *)(a1 + 34116) )
  {
    v13 = (_DWORD *)(v4 + 104);
    if ( *(_DWORD *)(v4 + 104) != v12 )
    {
      if ( !v11 )
      {
LABEL_6:
        *v13 = v12;
        goto LABEL_8;
      }
      if ( !*(_BYTE *)(v6 + 483) || (struct _KPRCB *)a1 == KeGetCurrentPrcb() )
      {
        a2 = 1;
        goto LABEL_6;
      }
      return 0;
    }
  }
  else
  {
    if ( *(_BYTE *)(v6 + 483) && (struct _KPRCB *)a1 != KeGetCurrentPrcb() )
    {
      return 0;
    }
    v16 = *(unsigned __int16 *)(a1 + 34120);
    v13 = (_DWORD *)(v4 + 104);
    if ( !_bittest(&v16, v11) || *v13 != v12 )
    {
      *v13 = v12;
      LOBYTE(a3) = 1;
      a2 = 1;
    }
    *(_DWORD *)(a1 + 34116) = v11;
    v10 = 1;
  }
  if ( !(_BYTE)a3 )
  {
    goto LABEL_15;
  }
LABEL_8:
  if ( v5 )
  {
    *v13 = 0;
  }
  v14 = v11;
  LOBYTE(a4) = v5;
  *(_DWORD *)(v4 + 112) = *(_DWORD *)(v4 + 72);
  LOBYTE(a3) = a2;
  *(_DWORD *)(v4 + 108) = *(_DWORD *)(v4 + 76);
  *(_OWORD *)(v4 + 64) = *(_OWORD *)(v6 + 40LL * v11 + 768);
  *(_OWORD *)(v4 + 80) = *(_OWORD *)(v6 + 40LL * v11 + 784);
  *(_QWORD *)(v4 + 96) = *(_QWORD *)(v6 + 40LL * v11 + 800);
  (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64))(v6 + 384))(*(_QWORD *)(v4 + 8), v4 + 64, a3, a4);
  if ( PopHeteroSystem )
  {
    v17 = *(_WORD *)(v6 + 2LL * v11 + 748);
    v18 = *(_WORD *)(a1 + 34120);
    if ( v17 != v18 )
    {
      *(_WORD *)(a1 + 34120) = v17;
      v19 = 0;
      v20 = *(_QWORD *)(a1 + 192);
      do
      {
        if ( (v17 & 1) != (v18 & 1) )
        {
          v21 = *(unsigned __int8 *)(a1 + 209);
          if ( (v17 & 1) != 0 )
          {
            _interlockedbittestandset64((volatile signed __int32 *)(v20 + 8LL * v19 + 200), v21);
          }
          else
          {
            _interlockedbittestandreset64((volatile signed __int32 *)(v20 + 8LL * v19 + 200), v21);
          }
        }
        v17 >>= 1;
        ++v19;
        v18 >>= 1;
      }
      while ( v19 < 7 );
    }
  }
  if ( KiIsQosGroupingActive() )
  {
    v22 = *(_OWORD *)(*(_QWORD *)(a1 + 192) + 256LL);
    v23 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 264LL);
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 256LL);
    while ( 1 )
    {
      v25 = *(_QWORD *)(a1 + 200);
      v26 = *(_QWORD *)(a1 + 34912);
      v27 = *((_QWORD *)&v22 + 1);
      if ( ((v14 - 1) & 0xFFFFFFFFFFFFFFFAuLL) != 0 )
      {
        v28 = v24 & ~v25;
        v27 = ~v26 & *((_QWORD *)&v22 + 1);
      }
      else
      {
        v28 = v24 | v25;
        if ( (v26 & v28) == v26 )
        {
          v27 = v26 | *((_QWORD *)&v22 + 1);
        }
      }
      *(_QWORD *)&v29 = v24;
      *((_QWORD *)&v29 + 1) = v23;
      v30 = _InterlockedCompareExchange128(
              (volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 256LL),
              v27,
              v28,
              (signed __int64 *)&v29);
      v31 = *((_QWORD *)&v29 + 1);
      v23 = *((_QWORD *)&v29 + 1);
      v24 = v29;
      if ( v30 )
      {
        break;
      }
      *((_QWORD *)&v22 + 1) = v31;
    }
  }
  if ( v5 )
  {
LABEL_15:
    if ( !v10 )
    {
      return v9;
    }
  }
  PpmEventProcessorPerfStateChange(a1 + 33968, a2, *(_DWORD *)(a1 + 34116));
  return v9;
}
