/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForSx @ 0x1C0003CF0
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWakeOnSx @ 0x1C0003CD0 (HIDSM_CheckingIfNeedToBeArmedForWakeOnSx.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDLD @ 0x1C0003F58 (WPP_RECORDER_SF_qDDLD.c)
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E520 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000ECC4 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForSx(__int64 a1)
{
  KIRQL v2; // al
  int v3; // r8d
  int v4; // r9d
  __int64 v5; // rbx
  __int64 v6; // r12
  KIRQL v7; // r13
  signed __int32 v8; // r15d
  PVOID v9; // rdx
  bool v10; // zf
  int v11; // edx
  __int64 v12; // rdx
  unsigned int *v13; // rcx
  unsigned int v14; // ecx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  char v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 488));
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 472);
  v7 = v2;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 584), 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(PVOID *)(a1 + 272);
    if ( !v9 || (v10 = v9 == MmBadPointer, v11 = 1, v10) )
      v11 = 0;
    WPP_RECORDER_SF_qDDLD(*(_QWORD *)(a1 + 672), v11, v3, v4);
  }
  if ( v6 == a1 + 472 && (!*(_BYTE *)(a1 + 589) || v8) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 488), v7);
    v13 = *(unsigned int **)(a1 + 272);
    if ( !v13 || v13 == MmBadPointer || (v14 = *v13) == 0 )
    {
LABEL_14:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 672),
          v12,
          9,
          23,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
          *(_QWORD *)a1);
      }
      *(_DWORD *)(a1 + 1864) = 4;
      return 2001LL;
    }
    while ( 1 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * v5);
      if ( *(_BYTE *)(v12 + 290) == 1 )
        break;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v14 )
        goto LABEL_14;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *(_QWORD *)(v12 + 96);
      v21 = *(_QWORD *)(v12 + 80);
      v17 = *(_DWORD *)(v12 + 40);
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(a1 + 672),
        v12,
        9,
        21,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
        *(_QWORD *)(v16 + 32),
        v17,
        v21);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 488), v7);
  }
  v18 = *(int *)(a1 + 360);
  v19 = *(_DWORD *)(a1 + 4 * v18 + 312);
  *(_DWORD *)(a1 + 1864) = v19;
  if ( v19 )
    return 2017LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = v18;
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(a1 + 672),
      v18,
      9,
      22,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)a1,
      v20);
  }
  *(_DWORD *)(a1 + 1864) = 4;
  return 2001LL;
}
