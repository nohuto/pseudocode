/*
 * XREFs of sub_1C00020B4 @ 0x1C00020B4
 * Callers:
 *     sub_1C0001C48 @ 0x1C0001C48 (sub_1C0001C48.c)
 *     sub_1C0002224 @ 0x1C0002224 (sub_1C0002224.c)
 *     sub_1C0005CDC @ 0x1C0005CDC (sub_1C0005CDC.c)
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C00020B4(__int64 a1, char a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // bp
  char v6; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  sub_1C00117B0(v2);
  if ( (*(_DWORD *)(v2 + 1320) & 0x40) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4784));
  }
  if ( a2 )
  {
    *(_DWORD *)(v2 + 1328) |= 4u;
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = 0LL;
      *(_DWORD *)v10 = 1165062761;
      *(_QWORD *)(v10 + 8) = a1;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 248LL))(*(_QWORD *)(v2 + 1088));
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_DWORD *)v8 = 1148285545;
      *(_QWORD *)(v8 + 8) = a1;
    }
    if ( (*(_DWORD *)(v2 + 1676) & 0x40) == 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v2 + 1096) + 256LL))(*(_QWORD *)(v2 + 1088));
    *(_DWORD *)(v2 + 1328) &= ~4u;
  }
  if ( v6 )
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4784), v5);
}
