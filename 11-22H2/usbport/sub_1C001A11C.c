/*
 * XREFs of sub_1C001A11C @ 0x1C001A11C
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C00174F4 @ 0x1C00174F4 (sub_1C00174F4.c)
 *     sub_1C0017AA8 @ 0x1C0017AA8 (sub_1C0017AA8.c)
 *     sub_1C00364EC @ 0x1C00364EC (sub_1C00364EC.c)
 *     sub_1C00365A0 @ 0x1C00365A0 (sub_1C00365A0.c)
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001F314 @ 0x1C001F314 (sub_1C001F314.c)
 */

__int64 __fastcall sub_1C001A11C(__int64 a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v3; // rdi
  KSPIN_LOCK *v7; // r15
  ULONG_PTR *v8; // rsi
  KIRQL v9; // r12
  ULONG_PTR *v10; // rdx
  ULONG_PTR **v11; // rcx
  ULONG_PTR v12; // rdi
  ULONG_PTR **v13; // rax
  int v15; // r8d
  _QWORD *v16; // rax
  _QWORD *v17; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = (KSPIN_LOCK *)(v3 + 4672);
  v8 = (ULONG_PTR *)(a2 + 160);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4672));
  v10 = *(ULONG_PTR **)(a2 + 160);
  if ( v10[1] != a2 + 160 )
    goto LABEL_16;
  v11 = *(ULONG_PTR ***)(a2 + 168);
  if ( *v11 != v8 )
    goto LABEL_16;
  *v11 = v10;
  v10[1] = (ULONG_PTR)v11;
  if ( a3 == 9 && *(_DWORD *)(a2 + 492) == 1 )
  {
    v15 = *(_DWORD *)(a2 + 496);
    v16 = *(_QWORD **)(v3 + 4640);
    while ( v16 != (_QWORD *)(v3 + 4640) )
    {
      v17 = v16;
      v16 = (_QWORD *)*v16;
      if ( *((_DWORD *)v17 + 84) == v15 )
      {
        *((_DWORD *)v17 - 2) |= 0x100u;
        ++*(_DWORD *)(v3 + 4680);
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 152) & 0x100) != 0 )
  {
    --*(_DWORD *)(v3 + 4680);
  }
  sub_1C0010CBC(a1, a2, 16, a3);
  v12 = v3 + 4656;
  v13 = *(ULONG_PTR ***)(v12 + 8);
  if ( *v13 != (ULONG_PTR *)v12 )
LABEL_16:
    __fastfail(3u);
  *v8 = v12;
  *(_QWORD *)(a2 + 168) = v13;
  *v13 = v8;
  *(_QWORD *)(v12 + 8) = v8;
  KeReleaseSpinLock(v7, v9);
  if ( *(_WORD *)(a2 + 4) )
  {
    sub_1C001F314(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  return sub_1C001A2E0(a1, a2, a2, 728266340LL, 0);
}
