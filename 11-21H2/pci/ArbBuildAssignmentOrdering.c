/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C004C560
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C00490C4 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C0070E40 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C000E01B (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C000E02D (ZwCreateKey_0.c)
 *     ZwOpenKey_0 @ 0x1C000E075 (ZwOpenKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     ArbFreeOrderingList @ 0x1C0049B00 (ArbFreeOrderingList.c)
 *     ArbInitializeOrderingList @ 0x1C0049B34 (ArbInitializeOrderingList.c)
 *     ArbAddOrdering @ 0x1C004A458 (ArbAddOrdering.c)
 *     ArbPruneOrdering @ 0x1C004A4E0 (ArbPruneOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C004E548 (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, __int64 a3)
{
  int RegistryValue; // esi
  void *v5; // rcx
  void *v6; // rcx
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v10; // [rsp+58h] [rbp-61h] BYREF
  __int64 v11; // [rsp+68h] [rbp-51h]
  __int64 v12; // [rsp+70h] [rbp-49h]
  __int64 v13; // [rsp+78h] [rbp-41h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-39h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-9h]
  __int128 v16; // [rsp+B8h] [rbp-1h]
  __int128 v17; // [rsp+C8h] [rbp+Fh]

  v15 = a3;
  KeyHandle = 0LL;
  Handle = 0LL;
  v10 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v16 = 0LL;
  v17 = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  ArbFreeOrderingList(a1 + 56);
  ArbFreeOrderingList(a1 + 72);
  RegistryValue = ArbInitializeOrderingList(a1 + 56);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = ArbInitializeOrderingList(a1 + 72);
    if ( RegistryValue >= 0 )
    {
      LODWORD(v10) = 7733366;
      *((_QWORD *)&v10 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v10;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue >= 0 )
      {
        LODWORD(v10) = 1966110;
        *((_QWORD *)&v10 + 1) = L"AllocationOrder";
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v10;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
        if ( RegistryValue >= 0 )
          RegistryValue = ArbpGetRegistryValue(Handle);
      }
    }
  }
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  v5 = *(void **)(a1 + 64);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v6 = *(void **)(a1 + 80);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_WORD *)(a1 + 72) = 0;
    *(_WORD *)(a1 + 74) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
