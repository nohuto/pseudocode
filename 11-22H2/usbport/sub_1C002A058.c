/*
 * XREFs of sub_1C002A058 @ 0x1C002A058
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C00020B4 @ 0x1C00020B4 (sub_1C00020B4.c)
 *     sub_1C0002354 @ 0x1C0002354 (sub_1C0002354.c)
 *     sub_1C0002384 @ 0x1C0002384 (sub_1C0002384.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0026FF0 @ 0x1C0026FF0 (sub_1C0026FF0.c)
 *     sub_1C0027CF4 @ 0x1C0027CF4 (sub_1C0027CF4.c)
 *     sub_1C0031D4C @ 0x1C0031D4C (sub_1C0031D4C.c)
 *     sub_1C00339BC @ 0x1C00339BC (sub_1C00339BC.c)
 *     sub_1C0033B3C @ 0x1C0033B3C (sub_1C0033B3C.c)
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 *     sub_1C00397A4 @ 0x1C00397A4 (sub_1C00397A4.c)
 *     sub_1C003B61C @ 0x1C003B61C (sub_1C003B61C.c)
 */

__int64 __fastcall sub_1C002A058(_QWORD *DeviceObject)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  ULONG_PTR v6; // rbx
  KIRQL v7; // al
  int *v8; // rbx
  int *v9; // rbx
  char v10; // bl
  KIRQL v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  PVOID *v19; // rbx
  __int64 v20; // rbp
  __int64 v21; // rbx
  void *v22; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-28h] BYREF

  v1 = DeviceObject[8];
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = DeviceObject[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1148220531;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  sub_1C0033B3C(DeviceObject);
  v5 = sub_1C00158E0((__int64)DeviceObject, 6);
  if ( v5 )
  {
    sub_1C00373AC(DeviceObject);
    sub_1C0015500((__int64)DeviceObject, v5, 6);
  }
  sub_1C00397A4(DeviceObject);
  v6 = DeviceObject[8];
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4672), v7);
  v8 = (int *)DeviceObject[8];
  sub_1C00117B0((ULONG_PTR)v8, *v8, 0x4F444648u);
  Object[0] = v8 + 1102;
  Object[1] = v8 + 1112;
  KeWaitForMultipleObjects(2u, Object, WaitAll, Executive, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)(v1 + 1324) & 1) != 0 && (*(_BYTE *)(v1 + 1328) & 0x10) == 0 )
    sub_1C0002354(v1);
  v9 = (int *)DeviceObject[8];
  sub_1C00117B0((ULONG_PTR)v9, *v9, 0x4F444648u);
  sub_1C0026FF0((__int64)DeviceObject, v9 + 636);
  sub_1C0026FF0((__int64)DeviceObject, v9 + 750);
  sub_1C0026FF0((__int64)DeviceObject, v9 + 864);
  sub_1C0026FF0((__int64)DeviceObject, v9 + 978);
  if ( (*(_DWORD *)(v1 + 1324) & 1) != 0 )
  {
    v10 = 1;
    if ( (*(_BYTE *)(v1 + 1896) & 4) != 0 && (*(_BYTE *)(v1 + 1328) & 1) != 0 )
      sub_1C00020B4((__int64)DeviceObject, 0);
    *(_DWORD *)(v1 + 1324) &= ~1u;
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    if ( (*(_DWORD *)(v1 + 1328) & 0x10) != 0 )
    {
      *(_DWORD *)(v1 + 1332) |= 2u;
      v10 = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v11);
    sub_1C0002384(v1, v10);
  }
  sub_1C0031D4C(DeviceObject);
  if ( (*(_DWORD *)(v1 + 1328) & 1) != 0 )
  {
    IoDisconnectInterrupt(*(PKINTERRUPT *)(v1 + 1888));
    v12 = DeviceObject[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 1682132809;
      *(_QWORD *)(v13 + 8) = 0LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
    *(_DWORD *)(v1 + 1328) &= ~1u;
    *(_QWORD *)(v1 + 1888) = 0LL;
    *(_QWORD *)(v1 + 1928) = 0LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 1880)) == -1 )
      sub_1C00079F0((__int64)DeviceObject, (__int64 *)(v1 + 5840), 1);
  }
  v14 = *(_DWORD *)(v1 + 1328);
  if ( (v14 & 0x800) != 0 )
  {
    *(_DWORD *)(v1 + 1328) = v14 & 0xFFFFF7FF;
    sub_1C00079F0((__int64)DeviceObject, (__int64 *)(v1 + 608), 1);
    KeWaitForSingleObject((PVOID)(v1 + 664), Executive, 0, 0, 0LL);
  }
  v15 = *(void **)(v1 + 1936);
  if ( v15 && (*(_DWORD *)(v1 + 1896) & 0xA) != 0 )
  {
    MmUnmapIoSpace(v15, *(unsigned int *)(v1 + 1944));
    *(_QWORD *)(v1 + 1936) = 0LL;
    *(_DWORD *)(v1 + 1944) = 0;
  }
  sub_1C0027CF4((__int64)DeviceObject);
  v16 = *(_QWORD *)(v1 + 2144);
  if ( v16 )
  {
    if ( v16 != *(_QWORD *)(v1 + 2128) )
      (*(void (**)(void))(*(_QWORD *)(v16 + 8) + 8LL))();
    *(_QWORD *)(v1 + 2144) = 0LL;
  }
  v17 = *(_QWORD *)(v1 + 2128);
  if ( v17 )
  {
    (*(void (**)(void))(*(_QWORD *)(v17 + 8) + 8LL))();
    *(_QWORD *)(v1 + 2128) = 0LL;
  }
  v18 = *(_DWORD *)(v1 + 1328);
  if ( (v18 & 8) != 0 )
  {
    IoDeleteSymbolicLink((PUNICODE_STRING)(v1 + 2320));
    RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 2320));
    *(_DWORD *)(v1 + 1328) &= ~8u;
    v18 = *(_DWORD *)(v1 + 1328);
  }
  if ( (v18 & 0x4000) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v1 + 1080), 0x70627375u);
    *(_DWORD *)(v1 + 1328) &= ~0x4000u;
    *(_QWORD *)(v1 + 1080) = 0LL;
  }
  sub_1C00339BC(v1);
  if ( (*(_DWORD *)(v1 + 1328) & 0x200) != 0 )
    sub_1C003B61C(DeviceObject);
  if ( *(_WORD *)(v1 + 1376) == 64 )
  {
    (*(void (__fastcall **)(_QWORD))(v1 + 1400))(*(_QWORD *)(v1 + 1384));
    sub_1C001FA40((char *)(v1 + 1376), 0, 0x40uLL);
  }
  v19 = (PVOID *)(v1 + 992);
  v20 = 2LL;
  do
  {
    if ( *v19 )
    {
      ExFreePoolWithTag(*v19, 0);
      *v19 = 0LL;
    }
    ++v19;
    --v20;
  }
  while ( v20 );
  v21 = DeviceObject[8];
  if ( IoWMIRegistrationControl((PDEVICE_OBJECT)DeviceObject, 2u) >= 0 )
    *(_BYTE *)(v21 + 5778) = 0;
  v22 = *(void **)(v1 + 1512);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 0x70627375u);
    *(_QWORD *)(v1 + 1512) = 0LL;
  }
  return 0LL;
}
