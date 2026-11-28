/*
 * XREFs of sub_1C003A298 @ 0x1C003A298
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C002F130 @ 0x1C002F130 (sub_1C002F130.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003A1C0 @ 0x1C003A1C0 (sub_1C003A1C0.c)
 *     sub_1C003A754 @ 0x1C003A754 (sub_1C003A754.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 *     sub_1C003ADD8 @ 0x1C003ADD8 (sub_1C003ADD8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C003A298(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // al
  __int64 v11; // r9
  KIRQL v12; // r12
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  int v19; // edx
  __int64 v20; // r8
  _QWORD *v21; // rcx
  void *v22; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  v11 = *(_QWORD *)(a1 + 64);
  v12 = v10;
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 761688660;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = v7;
  }
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x54546368u);
  v14 = (_QWORD *)(a2 + 48);
  v15 = *(_QWORD **)(a2 + 48);
  do
  {
    if ( v15 == v14 )
      goto LABEL_11;
    v16 = v15 - 3;
    v17 = v15;
    v15 = (_QWORD *)*v15;
  }
  while ( v16[2] != a3 || *((_DWORD *)v16 + 1) != (_DWORD)v7 );
  if ( (_QWORD *)v15[1] != v17 )
    goto LABEL_18;
  v18 = (_QWORD *)v17[1];
  if ( (_QWORD *)*v18 != v17 )
    goto LABEL_18;
  *v18 = v15;
  v15[1] = v18;
  ExFreePoolWithTag(v16, 0x70627375u);
LABEL_11:
  if ( (_QWORD *)*v14 == v14 )
  {
    v19 = *(_DWORD *)a2;
    *(_DWORD *)(a2 + 4) = 2;
    sub_1C00117B0(a2, v19, 0x54546368u);
    v20 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v20 + 8) == a2 + 32 )
    {
      v21 = *(_QWORD **)(a2 + 40);
      if ( *v21 == a2 + 32 )
      {
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        v22 = *(void **)(a2 + 88);
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0x70627375u);
          *(_QWORD *)(a2 + 88) = 0LL;
        }
        ExFreePoolWithTag((PVOID)a2, 0x70627375u);
        goto LABEL_17;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_17:
  KeReleaseSpinLock(v9, v12);
}
