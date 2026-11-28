/*
 * XREFs of sub_1C001F36C @ 0x1C001F36C
 * Callers:
 *     sub_1C0014678 @ 0x1C0014678 (sub_1C0014678.c)
 *     sub_1C00189F0 @ 0x1C00189F0 (sub_1C00189F0.c)
 *     sub_1C00356AC @ 0x1C00356AC (sub_1C00356AC.c)
 * Callees:
 *     sub_1C0001E14 @ 0x1C0001E14 (sub_1C0001E14.c)
 *     sub_1C0001F28 @ 0x1C0001F28 (sub_1C0001F28.c)
 *     sub_1C0001FD4 @ 0x1C0001FD4 (sub_1C0001FD4.c)
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C0002384 @ 0x1C0002384 (sub_1C0002384.c)
 *     sub_1C00023E8 @ 0x1C00023E8 (sub_1C00023E8.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0017EF0 @ 0x1C0017EF0 (sub_1C0017EF0.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

void __fastcall sub_1C001F36C(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // r14d
  KIRQL v4; // al
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  KIRQL v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  KIRQL v14; // al
  KIRQL v15; // al
  KIRQL v16; // bp
  KIRQL v17; // al

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_DWORD *)(v1 + 1320);
  if ( (*(_DWORD *)(v1 + 1676) & 4) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v7 = 1936028227;
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = 0LL;
    }
    *(_DWORD *)(v1 + 1676) &= ~0x20u;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v9 = *(_DWORD *)(v1 + 1324);
    if ( (v9 & 2) == 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
LABEL_23:
      *(_DWORD *)(v1 + 1676) &= ~4u;
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
      *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
      v5 = (KSPIN_LOCK *)(v1 + 2336);
      goto LABEL_3;
    }
    if ( (v9 & 4) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v11 = 1936028230;
        *(_QWORD *)(v11 + 8) = 0LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
      sub_1C0019440(a1);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v8);
      sub_1C0019440(a1);
      if ( !(unsigned int)sub_1C0017EF0(v1) )
        goto LABEL_23;
    }
    sub_1C00023E8(a1);
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 860114256;
      *(_QWORD *)(v13 + 8) = 0LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = *(unsigned int *)(v1 + 1324);
    }
    if ( *(_DWORD *)(v1 + 1064) && (*(_DWORD *)(v1 + 1324) & 4) != 0 )
      DbgPrint("**USB Forced Reset\n");
    *(_DWORD *)(v1 + 1676) |= 0x20u;
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v14);
    sub_1C00020B4(a1, 0);
    sub_1C0001FD4(v1, 0);
    sub_1C0002384(v1, 1);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 2u;
    v16 = v15;
    if ( (v3 & 0x1000) == 0 )
      sub_1C001FA40(*(_QWORD *)(v1 + 1088), 0LL, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v16);
    if ( (unsigned int)sub_1C0001E14(v1, v1 + 1896, 1) )
    {
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
      *(_DWORD *)(v1 + 1676) |= 0x40u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v17);
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
    }
    else
    {
      sub_1C0001F28(a1);
      sub_1C00020B4(a1, 1);
    }
    goto LABEL_23;
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v5 = (KSPIN_LOCK *)(v1 + 2336);
LABEL_3:
  _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFB);
  KeReleaseSpinLock(v5, v4);
}
