/*
 * XREFs of CreateExclusion @ 0x1C012C888
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C012A3F8 (AcquirePortReservationWithFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateExclusion(__int64 a1, __int16 a2, ULONG a3, ULONG a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  unsigned __int16 v7; // bx
  ULONG v8; // r12d
  ULONG ClearBits; // esi
  __int64 v11; // rdi
  ULONG v12; // r15d
  ULONG v13; // r13d
  unsigned int v14; // r14d
  __int64 v15; // r13
  ULONG v16; // ecx
  signed __int32 v17; // eax
  __int64 *v18; // r8
  __int64 v19; // rdx
  __int64 *v20; // rcx
  signed __int32 v21; // eax
  KIRQL NewIrql; // [rsp+20h] [rbp-68h]
  int v24; // [rsp+24h] [rbp-64h]
  unsigned int v25; // [rsp+28h] [rbp-60h]
  ULONG v26; // [rsp+2Ch] [rbp-5Ch]
  struct _KLOCK_QUEUE_HANDLE *P; // [rsp+38h] [rbp-50h]
  __int64 Pool2; // [rsp+40h] [rbp-48h]
  char v29; // [rsp+90h] [rbp+8h]
  char v31; // [rsp+A0h] [rbp+18h]

  v7 = 0;
  Pool2 = 0LL;
  v8 = a4;
  v29 = 0;
  ClearBits = a3;
  v24 = *(_DWORD *)(a1 + 204);
  v11 = 0LL;
  if ( a3 )
  {
    v31 = 0;
  }
  else
  {
    v31 = 1;
    ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), a4, *(_DWORD *)(a1 + 204));
  }
  P = (struct _KLOCK_QUEUE_HANDLE *)ExAllocatePool2(64LL, 6144LL, 1162899017LL);
  if ( !P )
    return v7;
  NewIrql = KfRaiseIrql(2u);
  if ( ClearBits == -1 )
    goto LABEL_46;
  while ( 1 )
  {
    v12 = ClearBits + v8;
    v13 = ClearBits >> 8;
    v14 = ClearBits >> 8;
    v26 = ClearBits + v8;
    v25 = (ClearBits + v8 - 1) >> 8;
    if ( ClearBits >> 8 <= v25 )
    {
      do
      {
        v15 = *(_QWORD *)(a1 + 8LL * v14 + 224);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &P[v14]);
        while ( *(_DWORD *)(v15 + 8) )
          ;
        ++v14;
      }
      while ( v14 <= (ClearBits + v8 - 1) >> 8 );
      v11 = Pool2;
      v12 = ClearBits + v8;
      v13 = ClearBits >> 8;
    }
    if ( !RtlAreBitsClear((PRTL_BITMAP)(a1 + 208), ClearBits, v8) )
    {
      LOWORD(v24) = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, ClearBits);
      goto LABEL_35;
    }
    if ( v31
      && ((v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 144), 8), ClearBits < v16)
       || v12 > v16 + *(unsigned __int16 *)(a1 + 146)) )
    {
      if ( v29 )
        goto LABEL_17;
      v29 = 1;
      LOWORD(v24) = v16;
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 48LL, 1162899017LL);
      v11 = Pool2;
      if ( !Pool2 )
      {
LABEL_17:
        v8 = 0;
        goto LABEL_35;
      }
      *(_WORD *)(Pool2 + 10) = v12 - 1;
      *(_QWORD *)(Pool2 + 24) = a5;
      *(_WORD *)(Pool2 + 16) = a2;
      *(_QWORD *)(Pool2 + 40) = a6;
      *(_WORD *)(Pool2 + 8) = ClearBits;
      *(_DWORD *)(Pool2 + 20) = (unsigned __int16)ClearBits;
      do
      {
        v17 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
        *(_DWORD *)(Pool2 + 12) = v17 + 1;
      }
      while ( v17 == -1 );
      v18 = 0LL;
      v19 = *(_QWORD *)(a1 + 136);
      v20 = (__int64 *)(a1 + 136);
      while ( v19 )
      {
        if ( !v18 && *(_WORD *)(Pool2 + 8) < *(_WORD *)(v19 + 8) )
          v18 = v20;
        if ( *(_DWORD *)(Pool2 + 12) == *(_DWORD *)(v19 + 12) )
        {
          do
          {
            v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 10464), 1u);
            *(_DWORD *)(Pool2 + 12) = v21 + 1;
          }
          while ( v21 == -1 );
          v20 = (__int64 *)(a1 + 136);
        }
        else
        {
          v20 = (__int64 *)v19;
        }
        v19 = *v20;
      }
      if ( v18 )
        v20 = v18;
      *(_QWORD *)Pool2 = *v20;
      *v20 = Pool2;
      RtlSetBits((PRTL_BITMAP)(a1 + 208), ClearBits, v8);
    }
LABEL_35:
    if ( v13 <= v25 )
    {
      do
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&P[v13++]);
      while ( v13 <= v25 );
      v12 = v26;
    }
    if ( v11 )
      break;
    if ( v31 )
    {
      if ( v8 )
      {
        ClearBits = RtlFindClearBits((PRTL_BITMAP)(a1 + 208), v8, (unsigned __int16)v24);
        if ( ClearBits != -1 )
          continue;
      }
    }
    goto LABEL_46;
  }
  if ( v31 )
    _InterlockedExchange((volatile __int32 *)(a1 + 204), v12 % 0xFFFF);
  *a7 = *(unsigned int *)(v11 + 12);
LABEL_46:
  KeLowerIrql(NewIrql);
  ExFreePoolWithTag(P, 0x45506E49u);
  if ( v11 )
    return *(unsigned __int16 *)(v11 + 8);
  return v7;
}
