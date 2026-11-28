/*
 * XREFs of sub_1C0014478 @ 0x1C0014478
 * Callers:
 *     sub_1C00056D0 @ 0x1C00056D0 (sub_1C00056D0.c)
 * Callees:
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0019F00 @ 0x1C0019F00 (sub_1C0019F00.c)
 */

__int64 __fastcall sub_1C0014478(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  int v6; // ebx
  __int64 v7; // r13
  ULONG_PTR *v8; // r15
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // rcx
  KIRQL v14; // bp
  ULONG_PTR v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = -1073741811;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F445052u);
  v7 = *(_QWORD *)(v3 + 16);
  v8 = (ULONG_PTR *)(v7 + 64);
  v9 = *(_QWORD *)(v7 + 64);
  sub_1C00117B0(v9, *(_DWORD *)v9, 0x4F444648u);
  v11 = *(_QWORD *)(a2 + 184);
  v12 = *(int *)(v11 + 24);
  if ( *(_QWORD *)(*(_QWORD *)(v7 + 64) + 40LL) )
  {
    v10 = *(_QWORD *)(v7 + 64);
    v13 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v13 = 1148220242;
    *(_QWORD *)(v13 + 8) = v12;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = *(int *)(v11 + 16);
  }
  if ( (_DWORD)v12 )
  {
    switch ( (_DWORD)v12 )
    {
      case 1:
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5512));
        if ( *(_DWORD *)(v9 + 440) == 1 )
        {
          sub_1C0005C60(v7, 0LL, *(_DWORD *)(v9 + 1680), 8);
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5512), v14);
          v6 = 0;
          *(_DWORD *)(v3 + 440) = 1;
        }
        else
        {
          sub_1C00117B0(*v8, *(_DWORD *)*v8, 0x4F444648u);
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5512), v14);
          v6 = *(_DWORD *)(v9 + 5504);
        }
        break;
      case 2:
      case 3:
        v6 = 0;
        sub_1C0019F00(v7);
        *(_DWORD *)(v3 + 440) = v12;
        break;
      case 4:
        v6 = 0;
        sub_1C0019F00(v7);
        *(_DWORD *)(v3 + 440) = 4;
        break;
    }
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 48);
  }
  *(_DWORD *)(v9 + 1328) &= ~0x20000u;
  if ( *(_QWORD *)(*v8 + 40) )
  {
    v15 = *v8;
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1131901028;
    *(_QWORD *)(v16 + 8) = a2;
    *(_QWORD *)(v16 + 16) = a3;
    *(_QWORD *)(v16 + 24) = v6;
  }
  PoStartNextPowerIrp((PIRP)a2);
  sub_1C0006734(v17, a2, a3, v6, 0LL);
  return (unsigned int)v6;
}
