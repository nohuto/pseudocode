/*
 * XREFs of CreateExclusion
 * Callers:
 *     AcquirePortReservationWithFlags
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v9; // ecx
  ULONG v10; // r12d
  ULONG ClearBits; // esi
  _WORD *v12; // rdi
  ULONG v13; // r15d
  ULONG v14; // r13d
  unsigned int v15; // r14d
  __int64 v16; // r13
  ULONG v17; // ecx
  signed __int32 v18; // ecx
  bool v19; // zf
  signed __int32 v20; // ecx
  _DWORD *v21; // r8
  _DWORD *v22; // rdx
  signed __int32 v23; // ecx
  KIRQL NewIrql; // [rsp+20h] [rbp-68h]
  unsigned __int16 SetBits; // [rsp+24h] [rbp-64h]
  unsigned int v27; // [rsp+28h] [rbp-60h]
  ULONG v28; // [rsp+2Ch] [rbp-5Ch]
  _KLOCK_QUEUE_HANDLE *P; // [rsp+38h] [rbp-50h]
  RTL_BITMAP *BitMapHeader; // [rsp+40h] [rbp-48h]
  _WORD *Pool2; // [rsp+48h] [rbp-40h]
  char v32; // [rsp+90h] [rbp+8h]
  char v34; // [rsp+A0h] [rbp+18h]

  v7 = 0;
  v9 = *(_DWORD *)(a1 + 204);
  v10 = a4;
  Pool2 = 0LL;
  ClearBits = a3;
  v32 = 0;
  v12 = 0LL;
  SetBits = v9;
  BitMapHeader = (RTL_BITMAP *)(a1 + 208);
  if ( a3 )
  {
    v34 = 0;
    BitMapHeader = (RTL_BITMAP *)(a1 + 208);
  }
  else
  {
    v34 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), a4, v9);
  }
  P = (_KLOCK_QUEUE_HANDLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1800uLL, 'EPnI');
  if ( !P )
  {
    return v7;
  }
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits == -1 )
  {
    goto LABEL_44;
  }
  while ( 1 )
  {
    v13 = ClearBits + v10;
    v14 = ClearBits >> 8;
    v15 = ClearBits >> 8;
    v28 = ClearBits + v10;
    v27 = (ClearBits + v10 - 1) >> 8;
    if ( ClearBits >> 8 <= v27 )
    {
      do
      {
        v16 = *(_QWORD *)(a1 + 8LL * v15 + 224);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &P[v15]);
        while ( *(_DWORD *)(v16 + 8) )
        {
          ;
        }
        ++v15;
      }
      while ( v15 <= (ClearBits + v10 - 1) >> 8 );
      v12 = Pool2;
      v13 = ClearBits + v10;
      v14 = ClearBits >> 8;
    }
    if ( !RtlAreBitsClear(BitMapHeader, ClearBits, v10) )
    {
      SetBits = RtlFindSetBits(BitMapHeader, 1u, ClearBits);
      goto LABEL_33;
    }
    if ( v34
      && ((v17 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8), ClearBits < v17)
       || v13 > v17 + *(unsigned __int16 *)(a1 + 146)) )
    {
      if ( v32 )
      {
        goto LABEL_17;
      }
      v32 = 1;
      SetBits = v17;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'EPnI');
      v12 = Pool2;
      if ( !Pool2 )
      {
LABEL_17:
        v10 = 0;
        goto LABEL_33;
      }
      Pool2[5] = v13 - 1;
      *((_QWORD *)Pool2 + 3) = a5;
      Pool2[8] = a2;
      *((_QWORD *)Pool2 + 5) = a6;
      Pool2[4] = ClearBits;
      *((_DWORD *)Pool2 + 5) = (unsigned __int16)ClearBits;
      do
      {
        v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
        v19 = v18 == -1;
        v20 = v18 + 1;
        *((_DWORD *)Pool2 + 3) = v20;
      }
      while ( v19 );
      v21 = 0LL;
      v22 = (_DWORD *)(a1 + 136);
      if ( *(_QWORD *)(a1 + 136) )
      {
        do
        {
          if ( !v21 && Pool2[4] < *(_WORD *)(*(_QWORD *)v22 + 8LL) )
          {
            v21 = v22;
          }
          v22 = *(_DWORD **)v22;
          if ( v20 == v22[3] )
          {
            do
            {
              v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
              v19 = v23 == -1;
              v20 = v23 + 1;
              *((_DWORD *)Pool2 + 3) = v20;
            }
            while ( v19 );
            v22 = (_DWORD *)(a1 + 136);
          }
        }
        while ( *(_QWORD *)v22 );
      }
      if ( v21 )
      {
        v22 = v21;
      }
      *(_QWORD *)Pool2 = *(_QWORD *)v22;
      *(_QWORD *)v22 = Pool2;
      RtlSetBits(BitMapHeader, ClearBits, v10);
    }
LABEL_33:
    if ( v14 <= v27 )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&P[v14++]);
      }
      while ( v14 <= v27 );
      v13 = v28;
    }
    if ( v12 )
    {
      break;
    }
    if ( v34 )
    {
      if ( v10 )
      {
        ClearBits = RtlFindClearBits(BitMapHeader, v10, SetBits);
        if ( ClearBits != -1 )
        {
          continue;
        }
      }
    }
    goto LABEL_44;
  }
  if ( v34 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 204), v13 % 0xFFFF);
  }
  *a7 = *((unsigned int *)v12 + 3);
LABEL_44:
  KeLowerIrql(NewIrql);
  ExFreePoolWithTag(P, 'EPnI');
  if ( v12 )
  {
    return (unsigned __int16)v12[4];
  }
  return v7;
}
