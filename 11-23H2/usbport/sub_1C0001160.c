/*
 * XREFs of sub_1C0001160 @ 0x1C0001160
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C001EDB0 @ 0x1C001EDB0 (sub_1C001EDB0.c)
 */

void __fastcall sub_1C0001160(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v3; // al
  ULONG_PTR v4; // rdx
  KIRQL v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // r13
  _QWORD *v8; // rsi
  int v9; // r12d
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  KIRQL v20; // [rsp+60h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = v3;
  v20 = v3;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v6 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v6 = 812936532;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = (_QWORD *)(v4 + 4432);
  v8 = *(_QWORD **)(v4 + 4432);
  v9 = *(_DWORD *)(v4 + 1328) & 0x10;
  if ( v8 != (_QWORD *)(v4 + 4432) )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      v11 = v8 - 2;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 846490964;
        *(_QWORD *)(v12 + 8) = v8;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = v11;
      }
      sub_1C00117B0((ULONG_PTR)(v8 - 2));
      if ( (*((_DWORD *)v11 + 27) & 0x40) != 0 )
        goto LABEL_20;
      v13 = sub_1C00117CC(v11[55]);
      v14 = *((_DWORD *)v11 + 28);
      v15 = v13;
      if ( v14 == 4 )
        break;
      if ( v14 == 7 )
      {
        if ( !(unsigned __int8)sub_1C001EDB0(a1, v11 + 17) && !v9 && (*(_DWORD *)(v15 + 32) & 0x800) == 0 )
          goto LABEL_20;
        if ( *((_DWORD *)v11 + 13) == 2 )
          goto LABEL_20;
        _InterlockedOr((volatile signed __int32 *)v11 + 27, 0x40u);
        sub_1C0007B80(a1, v8 - 2);
        v19 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v19 + 40) )
          goto LABEL_20;
        v17 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v17 = 863268180;
        *(_QWORD *)(v17 + 8) = v11 + 17;
LABEL_19:
        *(_QWORD *)(v17 + 24) = v11;
        *(_QWORD *)(v17 + 16) = 0LL;
        goto LABEL_20;
      }
      if ( v14 == 14 )
        break;
LABEL_20:
      v8 = (_QWORD *)*v8;
      if ( v8 == v7 )
      {
        v5 = v20;
        goto LABEL_22;
      }
    }
    if ( !v9 && (*(_DWORD *)(v13 + 32) & 0x800) == 0 )
      goto LABEL_20;
    if ( *((_DWORD *)v11 + 13) == 2 )
      goto LABEL_20;
    _InterlockedOr((volatile signed __int32 *)v11 + 27, 0x40u);
    sub_1C0007B80(a1, v8 - 2);
    v16 = *(_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)(v16 + 40) )
      goto LABEL_20;
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 880045396;
    *(_QWORD *)(v17 + 8) = 0LL;
    goto LABEL_19;
  }
LABEL_22:
  v18 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v18 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), v5);
}
