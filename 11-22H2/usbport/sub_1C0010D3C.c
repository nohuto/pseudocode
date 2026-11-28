/*
 * XREFs of sub_1C0010D3C @ 0x1C0010D3C
 * Callers:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C00172D0 @ 0x1C00172D0 (sub_1C00172D0.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 *     sub_1C001EC10 @ 0x1C001EC10 (sub_1C001EC10.c)
 *     sub_1C0036DFC @ 0x1C0036DFC (sub_1C0036DFC.c)
 *     sub_1C0036F38 @ 0x1C0036F38 (sub_1C0036F38.c)
 *     sub_1C00414E0 @ 0x1C00414E0 (sub_1C00414E0.c)
 * Callees:
 *     sub_1C0007810 @ 0x1C0007810 (sub_1C0007810.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C0010650 @ 0x1C0010650 (sub_1C0010650.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0012550 @ 0x1C0012550 (sub_1C0012550.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C0035B48 @ 0x1C0035B48 (sub_1C0035B48.c)
 */

void __fastcall sub_1C0010D3C(__int64 a1)
{
  ULONG_PTR v1; // rbp
  __int64 v3; // rcx
  _DWORD *v4; // rax
  _DWORD *v5; // r13
  ULONG_PTR v6; // rcx
  ULONG_PTR v7; // rax
  ULONG_PTR v8; // r12
  __int64 *v9; // r14
  ULONG_PTR v10; // rbx
  KIRQL v11; // al
  KIRQL v12; // si
  int v13; // eax
  ULONG_PTR v14; // rbx
  int v15; // edi
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]
  PVOID SystemArgument1; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  SystemArgument1 = 0LL;
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v3 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v3 = 1447651442;
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  v4 = sub_1C0010650(a1);
  v5 = v4;
  if ( v4 )
  {
    v6 = *((_QWORD *)v4 + 129);
    if ( v6 )
    {
      v7 = sub_1C00117CC(v6);
      v8 = v7;
      if ( *(_DWORD *)(v7 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v7, 0x50456368uLL, 0LL);
      if ( *(_DWORD *)(v7 + 504) == 2 )
      {
        v9 = (__int64 *)sub_1C0007810(a1, 0LL, 1885620306);
        if ( v9 )
        {
          v10 = *(_QWORD *)(a1 + 64);
          sub_1C00117B0(v10);
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 4608));
          *(_DWORD *)(v10 + 4616) = 1;
          v12 = v11;
          v13 = sub_1C0012550(a1, v8, (unsigned int)&SystemArgument1, (_DWORD)v5, 1752322117);
          v14 = *(_QWORD *)(a1 + 64);
          v15 = v13;
          sub_1C00117B0(v14);
          *(_DWORD *)(v14 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), v12);
          if ( v15 >= 0 && KeInsertQueueDpc((PRKDPC)(v1 + 4792), SystemArgument1, v9) )
          {
            *(_DWORD *)(v8 + 504) = 3;
          }
          else
          {
            sub_1C0007950(v9[2], (__int64)v9);
            sub_1C0013100(v9);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1056), NewIrql);
  if ( v5 )
  {
    if ( *((_BYTE *)v5 + 1116) )
      sub_1C0035B48(a1, 0LL);
  }
}
