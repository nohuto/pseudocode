/*
 * XREFs of sub_1C0001C48 @ 0x1C0001C48
 * Callers:
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 * Callees:
 *     sub_1C0001E14 @ 0x1C0001E14 (sub_1C0001E14.c)
 *     sub_1C0001F28 @ 0x1C0001F28 (sub_1C0001F28.c)
 *     sub_1C0001FD4 @ 0x1C0001FD4 (sub_1C0001FD4.c)
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

void __fastcall sub_1C0001C48(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  int v4; // ebp
  __int64 v5; // rcx
  KIRQL v6; // al
  KIRQL v7; // r15
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  KIRQL v14; // al
  KIRQL v15; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_DWORD *)(v1 + 1320);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1852792643;
  }
  *(_DWORD *)(v1 + 1676) &= ~0x20u;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 2u;
  v7 = v6;
  if ( (v4 & 0x1000) == 0 )
    sub_1C001FA40(*(_QWORD *)(v1 + 1088), 0LL, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
  v8 = sub_1C0001E14(v1, v1 + 1896, 1LL);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v9 = *(_QWORD *)(v10 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 1397911661;
    *(_QWORD *)(v9 + 8) = v8;
  }
  if ( v8 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v15);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(v1 + 1324), 1u);
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1364347250;
      *(_QWORD *)(v12 + 8) = v8;
    }
    sub_1C0001F28(a1, v9, v11, v8);
    LOBYTE(v13) = 1;
    sub_1C00020B4(a1, v13);
    sub_1C0001FD4(v1, 0LL);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v14);
  }
  *(_DWORD *)(v1 + 1676) &= ~2u;
}
