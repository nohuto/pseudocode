/*
 * XREFs of sub_1C000B450 @ 0x1C000B450
 * Callers:
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C0009D60 @ 0x1C0009D60 (sub_1C0009D60.c)
 *     sub_1C000A870 @ 0x1C000A870 (sub_1C000A870.c)
 *     sub_1C000ACD0 @ 0x1C000ACD0 (sub_1C000ACD0.c)
 * Callees:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C001E56C @ 0x1C001E56C (sub_1C001E56C.c)
 */

void __fastcall sub_1C000B450(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rsi
  KIRQL v7; // al
  KIRQL v8; // r14
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 811888248;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = a1;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  v8 = v7;
  v9 = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 296) = 1;
  *(_QWORD *)(a2 + 232) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = *(_QWORD *)(a1 + 64);
  if ( v9 == 3 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 946105976;
      *(_QWORD *)(v11 + 8) = a2;
      *(_QWORD *)(v11 + 16) = a1;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 812929912;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = 6LL;
      *(_QWORD *)(v13 + 24) = 1LL;
    }
    v14 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v14;
    v14 *= 2LL;
    *(_DWORD *)(a2 + 8 * v14 + 324) = 6;
    *(_DWORD *)(a2 + 8 * v14 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v14 + 332) = 1;
    *(_DWORD *)(a2 + 316) = 1;
    *(_DWORD *)(a2 + 296) = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
LABEL_11:
    *(_DWORD *)(v15 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v8);
    return;
  }
  v16 = v9 - 4;
  if ( !v16 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v17 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v17 = 845442680;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = a1;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    v18 = sub_1C001E56C(a1, a2);
    v19 = *(_QWORD *)(a1 + 64);
    if ( v18 )
    {
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 878997112;
        *(_QWORD *)(v20 + 8) = a2;
        *(_QWORD *)(v20 + 16) = a1;
        *(_QWORD *)(v20 + 24) = 0LL;
      }
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 812929912;
        *(_QWORD *)(v22 + 8) = a2;
        *(_QWORD *)(v22 + 16) = 6LL;
        *(_QWORD *)(v22 + 24) = 2LL;
      }
      v23 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
      *(_DWORD *)(a2 + 320) = v23;
      v23 *= 2LL;
      *(_DWORD *)(a2 + 8 * v23 + 324) = 6;
      *(_DWORD *)(a2 + 8 * v23 + 328) = *(_DWORD *)(a2 + 316);
      *(_DWORD *)(a2 + 8 * v23 + 332) = 2;
      *(_DWORD *)(a2 + 316) = 2;
    }
    else
    {
      if ( *(_QWORD *)(v19 + 40) )
      {
        v26 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v26 = 912551544;
        *(_QWORD *)(v26 + 8) = a2;
        *(_QWORD *)(v26 + 16) = a1;
        *(_QWORD *)(v26 + 24) = 0LL;
      }
      sub_1C00035C4(a1, a2, 9, 4);
    }
    *(_DWORD *)(a2 + 296) = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    goto LABEL_11;
  }
  if ( v16 == 1 )
  {
    if ( *(_QWORD *)(v10 + 40) )
    {
      v25 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v25 = 1097100920;
      *(_QWORD *)(v25 + 8) = a2;
      *(_QWORD *)(v25 + 16) = a1;
      *(_QWORD *)(v25 + 24) = 0LL;
    }
    sub_1C00035C4(a1, a2, 6, 7);
  }
  else if ( *(_QWORD *)(v10 + 40) )
  {
    v24 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v24 = 1113878136;
    *(_QWORD *)(v24 + 8) = a2;
    *(_QWORD *)(v24 + 16) = a1;
    *(_QWORD *)(v24 + 24) = *(int *)(a2 + 316);
  }
  *(_DWORD *)(a2 + 296) = 0;
  sub_1C00123F0(a1, v8);
}
