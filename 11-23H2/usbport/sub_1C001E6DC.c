/*
 * XREFs of sub_1C001E6DC @ 0x1C001E6DC
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00147F0 @ 0x1C00147F0 (sub_1C00147F0.c)
 *     sub_1C002D5F0 @ 0x1C002D5F0 (sub_1C002D5F0.c)
 *     sub_1C002DE30 @ 0x1C002DE30 (sub_1C002DE30.c)
 *     sub_1C002FCC8 @ 0x1C002FCC8 (sub_1C002FCC8.c)
 *     sub_1C003AAC8 @ 0x1C003AAC8 (sub_1C003AAC8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

char __fastcall sub_1C001E6DC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, char a7)
{
  ULONG_PTR v7; // rdi
  __int64 v11; // rsi
  KIRQL v12; // al
  __int64 v13; // r8
  KIRQL v14; // r12
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 Pool2; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx

  v7 = *(_QWORD *)(a1 + 64);
  v11 = 0LL;
  sub_1C00117B0(v7, *(_DWORD *)v7, 0x4F444648u);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1046768758;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = 4LL;
    *(_QWORD *)(v15 + 24) = a4;
  }
  v16 = *(_QWORD **)(v7 + 4640);
  if ( v16 != (_QWORD *)(v7 + 4640) && a2 )
  {
    while ( 1 )
    {
      v17 = v16 - 20;
      v16 = (_QWORD *)*v16;
      if ( v17 == (_QWORD *)a2 )
        break;
      if ( v16 == (_QWORD *)(v7 + 4640) )
        goto LABEL_10;
    }
    v11 = a2;
    if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
    {
      if ( a4 )
      {
        if ( a7 )
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
        Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 8) = a2;
          *(_DWORD *)Pool2 = 1383490884;
          *(_QWORD *)(Pool2 + 16) = a4;
          *(_DWORD *)(Pool2 + 4) = a6;
          *(_BYTE *)(Pool2 + 48) = a7;
          v20 = (_QWORD *)(Pool2 + 32);
          v21 = *(_QWORD **)(a2 + 224);
          if ( *v21 != a2 + 216 )
            __fastfail(3u);
          *v20 = a2 + 216;
          v20[1] = v21;
          *v21 = v20;
          *(_QWORD *)(a2 + 224) = v20;
        }
        else
        {
          ++*(_DWORD *)(a2 + 232);
        }
      }
    }
    else
    {
      v11 = 0LL;
    }
  }
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v14);
  if ( v11 )
    return 1;
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = 0LL;
    *(_DWORD *)v23 = 560229494;
    *(_QWORD *)(v23 + 8) = a2;
  }
  return 0;
}
