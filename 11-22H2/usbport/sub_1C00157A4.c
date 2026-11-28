/*
 * XREFs of sub_1C00157A4 @ 0x1C00157A4
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 *     sub_1C002D350 @ 0x1C002D350 (sub_1C002D350.c)
 * Callees:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 */

__int64 __fastcall sub_1C00157A4(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v3; // r15
  ULONG_PTR v4; // r8
  __int64 v7; // rcx
  ULONG_PTR v8; // rdi
  KIRQL v9; // al
  KIRQL v10; // r14
  unsigned int v11; // eax
  ULONG_PTR v12; // rcx
  unsigned int v13; // edi

  v3 = a3;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v7 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)v7 = 829449587;
    *(_QWORD *)(v7 + 16) = a2;
    *(_QWORD *)(v7 + 24) = v3;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4608));
  *(_DWORD *)(v8 + 4616) = 1;
  v10 = v9;
  v11 = sub_1C000BF50(a1, a2, (unsigned int)v3, 0LL, 0LL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v12 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 4608), v10);
  return v13;
}
