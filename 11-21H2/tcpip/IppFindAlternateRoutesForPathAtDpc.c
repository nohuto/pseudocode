/*
 * XREFs of IppFindAlternateRoutesForPathAtDpc @ 0x1C017561C
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C00B27F0 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006BBC4 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppCompareRoutes @ 0x1C00A5C08 (IppCompareRoutes.c)
 *     IppGetNeighborReachability @ 0x1C01730F0 (IppGetNeighborReachability.c)
 *     IppComputeBaseHash @ 0x1C0174E74 (IppComputeBaseHash.c)
 */

__int64 __fastcall IppFindAlternateRoutesForPathAtDpc(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  unsigned int LockArray_high; // ebp
  __int64 v6; // rbx
  char v10; // r13
  int NeighborReachability; // r12d
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // r11
  _QWORD *v17; // r12
  _QWORD *v18; // rdx
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  __int64 v21; // rcx
  int v22; // ebp
  unsigned int v23; // esi
  int v24; // eax
  __int64 v25; // rcx
  __int64 *v26; // rax
  __int64 result; // rax
  int v28; // [rsp+40h] [rbp-78h]
  unsigned int v29; // [rsp+44h] [rbp-74h]
  int v30; // [rsp+48h] [rbp-70h]
  __int64 Data; // [rsp+50h] [rbp-68h]
  int v32; // [rsp+58h] [rbp-60h]
  unsigned int v33; // [rsp+5Ch] [rbp-5Ch]
  int v34; // [rsp+60h] [rbp-58h]
  unsigned int v35; // [rsp+64h] [rbp-54h]
  __int64 v36; // [rsp+68h] [rbp-50h]
  unsigned int v37; // [rsp+C0h] [rbp+8h]
  int v38; // [rsp+C8h] [rbp+10h]
  unsigned int v40; // [rsp+D8h] [rbp+20h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = *(_QWORD *)(a1 + 160);
  v35 = LockArray_high;
  v10 = 0;
  NeighborReachability = IppGetNeighborReachability(*(_QWORD *)(v6 + 144));
  v34 = NeighborReachability;
  if ( (*(_BYTE *)(a1 + 41) & 8) != 0 )
    v12 = **(_QWORD **)(*(_QWORD *)a1 + 16LL);
  else
    v12 = 0LL;
  v13 = IppComputeBaseHash(
          *(_QWORD *)(a1 + 16),
          v12,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v6 + 48) + 40LL) + 16LL) + 6LL));
  v15 = *(_DWORD *)(v14 + v6 + 156);
  *a3 = 0LL;
  v30 = 0;
  v29 = 0;
  *a2 = 0LL;
  v28 = 0;
  v40 = 0;
  v32 = v13;
  v36 = v14;
  *a4 = v6;
  v38 = NeighborReachability;
  v33 = (12345 - 1043968403 * (v13 ^ v15)) & 0x7FFFFFFF;
  v37 = v33;
  RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v16 + 192), LockArray_high);
  if ( *(char *)(v6 + 28) < 0 )
  {
    Data = PtGetData(v6);
    v17 = *(_QWORD **)(v6 + 8);
    v18 = (_QWORD *)Data;
    if ( v17 != (_QWORD *)(v6 + 8) )
    {
      v19 = (_QWORD *)(v6 + 8);
      while ( 1 )
      {
        v20 = v17 - 1;
        v21 = v17[17];
        if ( v17 - 1 == v18 )
          v10 = 1;
        if ( !v21 )
          goto LABEL_28;
        if ( (*((_BYTE *)v20 + 28) & 1) == 0 )
          break;
LABEL_27:
        v19 = (_QWORD *)(v6 + 8);
LABEL_28:
        v17 = (_QWORD *)*v17;
        if ( v17 == v19 )
        {
          LockArray_high = v35;
          goto LABEL_30;
        }
      }
      v22 = IppGetNeighborReachability(v21);
      v23 = (12345 - 1043968403 * (v32 ^ *(_DWORD *)((char *)v20 + v36 + 156))) & 0x7FFFFFFF;
      if ( !*a4 || (int)IppCompareRoutes((__int64)(v17 - 1), v22, v23, *a4, v38, v37, 0LL) > 0 )
      {
        *a4 = (__int64)v20;
        v37 = v23;
        v38 = v22;
      }
      v24 = IppCompareRoutes((__int64)(v17 - 1), v22, v23, v6, v34, v33, 0LL);
      if ( v24 <= 0 && (v24 || !v10) )
      {
        if ( !*a2 || (int)IppCompareRoutes((__int64)(v17 - 1), v22, v23, *a2, v28, v40, 0LL) > 0 )
        {
          *a2 = (__int64)v20;
          v40 = v23;
          v28 = v22;
        }
        v25 = *(_QWORD *)(v6 + 48);
        if ( (*(_BYTE *)(v25 + 408) & 0x30) != 0 || v25 == v20[6] )
        {
          v26 = a3;
          if ( !*a3 )
          {
LABEL_25:
            *v26 = (__int64)v20;
            v29 = v23;
            v30 = v22;
            goto LABEL_26;
          }
          if ( (int)IppCompareRoutes((__int64)(v17 - 1), v22, v23, *a3, v30, v29, 0LL) > 0 )
          {
            v26 = a3;
            goto LABEL_25;
          }
        }
      }
LABEL_26:
      v18 = (_QWORD *)Data;
      goto LABEL_27;
    }
  }
LABEL_30:
  if ( *a2 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a2 + 32), 1u);
  }
  else if ( *a4 != v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*a4 + 32), 1u);
    *a2 = *a4;
  }
  result = LockArray_high;
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v6 + 48) + 200LL))
                                                    + 1LL) << 6)
                                                  + **(_QWORD **)(v6 + 48)
                                                  + 192));
  return result;
}
