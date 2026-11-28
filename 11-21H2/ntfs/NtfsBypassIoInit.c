/*
 * XREFs of NtfsBypassIoInit @ 0x1C01FFCC8
 * Callers:
 *     NtfsManageBypassIo @ 0x1C0200FE8 (NtfsManageBypassIo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 *     FsLibProcessStorageSupportedFeatures @ 0x1C01FF040 (FsLibProcessStorageSupportedFeatures.c)
 */

int __fastcall NtfsBypassIoInit(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  void (__fastcall *v4)(__int64); // r15
  struct _EX_RUNDOWN_REF *PoolWithTag; // rax
  signed __int64 v6; // rbx
  __int64 v7; // rcx
  void (*v8)(void); // rax
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  ULONG_PTR v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v12[18]; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+F0h] [rbp-10h] BYREF
  int v14; // [rsp+F4h] [rbp-Ch]
  int v15; // [rsp+F8h] [rbp-8h]

  v1 = *(_QWORD *)(a1 + 96);
  v11[0] = 0LL;
  v15 = 0;
  v3 = 0LL;
  v4 = 0LL;
  memset(v12, 0, 0x8CuLL);
  PoolWithTag = (struct _EX_RUNDOWN_REF *)ExAllocatePoolWithTag((POOL_TYPE)1536, 0x80uLL, 0x4942744Eu);
  v6 = (signed __int64)PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[2].Count = 0LL;
    PoolWithTag[3].Count = 0LL;
    LODWORD(PoolWithTag->Count) = 8390427;
    ExInitializeRundownProtection(PoolWithTag + 4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 11608), v6, 0LL) )
    {
      ExFreePoolWithTag((PVOID)v6, 0);
      v6 = *(_QWORD *)(v1 + 11608);
    }
    v14 = 0;
    v13 = 6;
    if ( (int)NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v1 + 224), 0x2D13F8u, 0, &v13, 0xCu, v12, 0x28u, v11) >= 0
      && v11[0] >= 0x28 )
    {
      *(_QWORD *)(v6 + 48) = v12[1];
      *(_QWORD *)(v6 + 56) = v12[2];
      if ( (int)NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v1 + 224), 0x70048u, 0, 0LL, 0, v12, 0x90u, v11) >= 0
        && v11[0] >= 0x90 )
      {
        *(_QWORD *)(v6 + 40) = v12[1];
      }
    }
    v7 = *(_QWORD *)(v6 + 48);
    if ( v7 && *(_QWORD *)(v6 + 40) )
    {
      v14 = 0;
      v13 = 7;
      if ( (int)NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v1 + 224), 0x2D13F8u, 0, &v13, 0xCu, v12, 0x18u, v11) >= 0
        && v11[0] >= 0x18 )
      {
        v3 = v12[1];
        v4 = (void (__fastcall *)(__int64))v12[2];
      }
    }
    else
    {
      v8 = *(void (**)(void))(v6 + 56);
      if ( v8 && v7 )
        v8();
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v1 + 224));
      *(_QWORD *)(v6 + 40) = 0LL;
      *(_QWORD *)(v6 + 48) = DeviceAttachmentBaseRef;
      *(_QWORD *)(v6 + 56) = ObfDereferenceObject;
    }
    FsLibProcessStorageSupportedFeatures(
      (_DWORD *)(v1 + 11604),
      v6 + 80,
      *(_QWORD *)(v1 + 224),
      v3,
      v6 + 64,
      v6 + 80,
      v6 + 96);
    if ( v4 && v3 )
      v4(v3);
    LODWORD(PoolWithTag) = RtlCompareUnicodeString((PCUNICODE_STRING)(v6 + 64), &StornvmeDriverName, 1u);
    if ( !(_DWORD)PoolWithTag )
      *(_DWORD *)(v6 + 4) |= 1u;
  }
  return (int)PoolWithTag;
}
