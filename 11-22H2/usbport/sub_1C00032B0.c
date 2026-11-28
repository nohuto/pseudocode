/*
 * XREFs of sub_1C00032B0 @ 0x1C00032B0
 * Callers:
 *     CsqInsertIrp @ 0x1C0002D80 (CsqInsertIrp.c)
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C0010988 @ 0x1C0010988 (sub_1C0010988.c)
 * Callees:
 *     sub_1C000366C @ 0x1C000366C (sub_1C000366C.c)
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00032B0(__int64 a1, _QWORD *a2, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v7; // rcx
  ULONG_PTR v8; // r9
  __int64 v9; // r11
  __int64 v10; // rax
  ULONG_PTR v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  int v19; // edx
  int v20; // edx
  int v21; // edx
  ULONG_PTR v22; // rax
  __int64 v23; // rax
  unsigned int v24; // r12d
  KIRQL v25; // bl
  __int64 v26; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 812674633;
    *(_QWORD *)(v7 + 8) = a3;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = *a2;
  }
  v8 = v3 + 4376;
  v9 = 0LL;
  v10 = a3 - 16;
  v11 = *(_QWORD *)(v3 + 4376);
  if ( a3 != v3 + 4432 )
    v9 = v10;
  for ( ; v11 != v8; v11 = *(_QWORD *)v11 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 829451849;
      *(_QWORD *)(v13 + 8) = v11;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = v11;
    }
    if ( *(_DWORD *)(v11 + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, v11, 0x63706458uLL, 0LL);
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 846229065;
      *(_QWORD *)(v15 + 8) = *(_QWORD *)(v11 + 232);
      *(_QWORD *)(v15 + 16) = *a2;
      *(_QWORD *)(v15 + 24) = v11;
    }
    v16 = *(_QWORD *)(v11 + 224);
    if ( v16 && v16 == v9 )
      *(_QWORD *)(v11 + 232) = *a2;
  }
  v17 = *(_QWORD **)(a3 + 8);
  v18 = (_QWORD *)(*a2 + 16LL);
  if ( *v17 != a3 )
    __fastfail(3u);
  *v18 = a3;
  v18[1] = v17;
  *v17 = v18;
  *(_QWORD *)(a3 + 8) = v18;
  v19 = *(_DWORD *)(*a2 + 124LL);
  if ( !v19 )
  {
LABEL_24:
    if ( ++*(_DWORD *)(v3 + 4476) == 1 )
      sub_1C000366C(v3, *(unsigned int *)(v3 + 4472), 1LL);
    goto LABEL_26;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    v21 = v20 - 1;
    if ( v21 )
    {
      if ( v21 != 1 )
        goto LABEL_26;
      goto LABEL_24;
    }
  }
  if ( ++*(_DWORD *)(v3 + 4472) == 1 )
  {
    v23 = *(_QWORD *)(v3 + 1096);
    v24 = *(_DWORD *)(v3 + 4476);
    if ( *(_DWORD *)(v23 + 32) >= 0x12Cu )
    {
      if ( *(_QWORD *)(v23 + 728) )
      {
        v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(v3 + 1096) + 728LL))(
          *(_QWORD *)(v3 + 1088),
          1LL,
          v24);
        KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v25);
      }
    }
  }
LABEL_26:
  v22 = *(_QWORD *)(*a2 + 440LL);
  if ( *(_DWORD *)(v22 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x66725045uLL, 0LL);
  v26 = *(_QWORD *)(v22 + 24);
  if ( *(_DWORD *)(v26 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v22 + 24), 0x50456368uLL, 0LL);
  if ( (*(_DWORD *)(v26 + 32) & 0x408) != 0 || (result = *(unsigned int *)(v3 + 1332), (result & 4) != 0) )
  {
    result = sub_1C0007B80(a1, *a2);
    *a2 = 0LL;
  }
  return result;
}
