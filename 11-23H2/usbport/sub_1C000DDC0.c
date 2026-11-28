/*
 * XREFs of sub_1C000DDC0 @ 0x1C000DDC0
 * Callers:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 * Callees:
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C000FCE0 @ 0x1C000FCE0 (sub_1C000FCE0.c)
 *     sub_1C0015994 @ 0x1C0015994 (sub_1C0015994.c)
 *     sub_1C0037208 @ 0x1C0037208 (sub_1C0037208.c)
 *     sub_1C003F95C @ 0x1C003F95C (sub_1C003F95C.c)
 */

char __fastcall sub_1C000DDC0(_QWORD *Object, ULONG_PTR BugCheckParameter2, __int64 a3, ULONG_PTR a4)
{
  ULONG_PTR v6; // rdi
  __int64 v7; // rcx
  KSPIN_LOCK *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // rdi
  int v13; // r9d
  __int64 v14; // rsi
  __int64 v15; // rcx
  PVOID v16; // r8
  PVOID v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // edi
  int v24; // eax
  KIRQL v25; // r9
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG_PTR v30; // rsi
  KIRQL v31; // al
  int v33; // [rsp+68h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BugCheckParameter2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x50456368uLL, 0LL);
  v6 = Object[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 829912163;
    *(_QWORD *)(v7 + 8) = a4;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = a3;
  }
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v8 = (KSPIN_LOCK *)(v6 + 2336);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
  if ( (*(_DWORD *)(v6 + 1328) & 0x10) != 0 || (*(_DWORD *)(v6 + 1676) & 0x40) != 0 )
  {
    v24 = sub_1C003F95C(3221225486LL, v9, v10, v11);
    v26 = Object[8];
    v23 = v24;
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 880243811;
      *(_QWORD *)(v27 + 8) = a4;
      *(_QWORD *)(v27 + 16) = v24;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    KeReleaseSpinLock(v8, v25);
    goto LABEL_42;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v11);
  v12 = (_DWORD *)Object[8];
  if ( *v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v12, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a4 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a4, 0x43787254uLL, 0LL);
  v13 = *(_DWORD *)(a4 + 356);
  v14 = *(_QWORD *)(a4 + 232);
  if ( v13 )
  {
    v15 = *(_QWORD *)(v14 + 48);
    if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
    {
      v16 = *(PVOID *)(v15 + 24);
    }
    else
    {
      v17 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, dword_1C0049780 | 0x40000010u);
      v13 = *(_DWORD *)(a4 + 356);
      v16 = v17;
    }
  }
  else
  {
    v16 = 0LL;
  }
  v18 = v14 + 128;
  v33 = v13;
  LOBYTE(v19) = *(_BYTE *)(v14 + 128) & 0x60;
  if ( (_BYTE)v19 )
  {
    if ( (_BYTE)v19 == 32 )
    {
      if ( (v12[330] & 0x4000) == 0 || *(_BYTE *)(v14 + 129) == 6 )
        v19 = sub_1C000FCE0(Object, v18, v16, &v33);
      else
        v19 = sub_1C0037208((_DWORD)Object, v18, (_DWORD)v16, v13, a4);
      v20 = v19;
      if ( !v19 )
      {
        LOBYTE(v19) = v33;
        *(_DWORD *)(a4 + 196) = v33;
      }
    }
    else
    {
      v20 = 2;
    }
  }
  else
  {
    v19 = sub_1C0015994(Object, v18, v16, &v33);
    v20 = v19;
    if ( !v19 )
      *(_DWORD *)(a4 + 196) = v33;
  }
  v21 = Object[8];
  if ( *(_QWORD *)(v21 + 40) )
  {
    LOBYTE(v19) = v20;
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 846689379;
    *(_QWORD *)(v22 + 8) = a4;
    *(_QWORD *)(v22 + 16) = v20;
    *(_QWORD *)(v22 + 24) = 0LL;
  }
  if ( !v20 || v20 == 3 )
    v23 = 0;
  else
    v23 = -1073741820;
  if ( v20 != 3 )
  {
LABEL_42:
    v28 = Object[8];
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_DWORD *)v29 = 863466595;
      *(_QWORD *)(v29 + 8) = a4;
      *(_QWORD *)(v29 + 16) = v23;
      *(_QWORD *)(v29 + 24) = 0LL;
    }
    v30 = Object[8];
    if ( *(_DWORD *)v30 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v30, 0x4F444648uLL, 0LL);
    v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v30 + 4608));
    *(_DWORD *)(v30 + 4616) = 1;
    *(_DWORD *)(a4 + 200) = v23;
    LOBYTE(v19) = sub_1C000E1A0(Object, v31);
  }
  return v19;
}
