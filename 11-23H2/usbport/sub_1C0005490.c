/*
 * XREFs of sub_1C0005490 @ 0x1C0005490
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 * Callees:
 *     sub_1C00354C4 @ 0x1C00354C4 (sub_1C00354C4.c)
 */

void __fastcall sub_1C0005490(_QWORD *Object, ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v3; // rdi
  KIRQL v7; // al
  __int64 v8; // r9
  KIRQL v9; // r11
  __int64 v10; // rdx
  _QWORD **v11; // rdi
  _QWORD *i; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  ULONG_PTR v17; // r14
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax

  v3 = Object[8];
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4608));
  *(_DWORD *)(v3 + 4616) = 1;
  v8 = Object[8];
  v9 = v7;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 811951682;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = BugCheckParameter4;
    *(_QWORD *)(v10 + 24) = BugCheckParameter3;
  }
  v11 = (_QWORD **)(v3 + 4432);
  for ( i = *v11; i != v11; i = (_QWORD *)*i )
  {
    v16 = Object[8];
    v17 = (ULONG_PTR)(i - 2);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v18 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v18 = 845506114;
      *(_QWORD *)(v18 + 8) = i;
      *(_QWORD *)(v18 + 16) = *(_QWORD *)(v17 + 208);
      *(_QWORD *)(v18 + 24) = v17;
    }
    if ( *(_DWORD *)(v17 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(i - 2), 0x43787254uLL, 0LL);
    v19 = *(_QWORD *)(v17 + 208);
    if ( v19 && v19 == BugCheckParameter3 )
    {
      sub_1C00354C4(Object);
      KeBugCheckEx(0xFEu, 4uLL, BugCheckParameter3, BugCheckParameter4, v17);
    }
    v20 = *(_QWORD *)(v17 + 232);
    if ( v20 && v20 == BugCheckParameter4 )
    {
      sub_1C00354C4(Object);
      KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v17 + 208), BugCheckParameter3, BugCheckParameter4);
    }
  }
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 879060578;
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = BugCheckParameter3;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  v15 = Object[8];
  if ( *(_DWORD *)v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v15 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v9);
}
