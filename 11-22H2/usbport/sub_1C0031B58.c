/*
 * XREFs of sub_1C0031B58 @ 0x1C0031B58
 * Callers:
 *     sub_1C003187C @ 0x1C003187C (sub_1C003187C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0031B58(__int64 a1)
{
  ULONG_PTR v1; // r14
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  ULONG_PTR v5; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r15
  void (__fastcall *v10)(__int64); // rbp

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 64);
    sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
    v3 = sub_1C00158E0(a1, 9);
    v4 = v3;
    if ( v3 )
    {
      v5 = v3[8];
      sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F445052u);
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1528));
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_QWORD *)(v8 + 16) = 0LL;
        *(_QWORD *)(v8 + 24) = 0LL;
        *(_DWORD *)v8 = 1111718259;
        *(_QWORD *)(v8 + 8) = v5;
      }
      v9 = *(_QWORD *)(v5 + 1096);
      v10 = *(void (__fastcall **)(__int64))(v5 + 1088);
      *(_QWORD *)(v5 + 1088) = 0LL;
      *(_QWORD *)(v5 + 1096) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1528), v6);
      if ( v10 )
        v10(v9);
      sub_1C0015500(a1, v4, 9);
    }
  }
}
