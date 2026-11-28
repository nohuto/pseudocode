/*
 * XREFs of sub_1C0014678 @ 0x1C0014678
 * Callers:
 *     sub_1C00056D0 @ 0x1C00056D0 (sub_1C00056D0.c)
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 */

__int64 __fastcall sub_1C0014678(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rsi
  ULONG_PTR v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // rcx
  KIRQL v11; // al
  int v12; // r8d
  KIRQL v13; // r15
  int *v14; // rbx
  __int64 v15; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *(_QWORD *)(v6 + 64);
  sub_1C00117B0(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = *(_QWORD *)(v6 + 64);
  v9 = *((_QWORD *)a2 + 23);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1399878482;
    *(_QWORD *)(v10 + 24) = *(int *)(v9 + 16);
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 5512));
  v12 = *(_DWORD *)(v7 + 1680);
  v13 = v11;
  if ( v12 == 7 )
  {
    sub_1C0005C60(v6, 0LL, 7, 28);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
    v14 = *(int **)(v6 + 64);
    sub_1C00117B0((ULONG_PTR)v14, *v14, 0x4F444648u);
    if ( !v14[1784] && *(_DWORD *)(v7 + 1692) == 1 && *(_DWORD *)(v9 + 24) == 1 )
      DbgPrint("USBPORT: Hard Hang Averted: RtpmState %d\n", *(_DWORD *)(v7 + 6988));
    else
      sub_1C001F36C(v6);
  }
  else
  {
    sub_1C0005C60(v6, 0LL, v12, 20);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
  }
  *(_DWORD *)(v7 + 1692) = *(_DWORD *)(v9 + 24);
  PoStartNextPowerIrp(a2);
  sub_1C0006734(v15, (__int64)a2, a3, 0, 0LL);
  return 0LL;
}
