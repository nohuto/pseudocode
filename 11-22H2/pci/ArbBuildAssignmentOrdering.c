/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C0056150
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C0056948 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C0074A30 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C000D6FB (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C000D70D (ZwCreateKey_0.c)
 *     ZwOpenKey_0 @ 0x1C000D767 (ZwOpenKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     ArbAddOrdering @ 0x1C0056618 (ArbAddOrdering.c)
 *     ArbpGetRegistryValue @ 0x1C0056698 (ArbpGetRegistryValue.c)
 *     ArbPruneOrdering @ 0x1C0056768 (ArbPruneOrdering.c)
 *     ArbInitializeOrderingList @ 0x1C00568C8 (ArbInitializeOrderingList.c)
 *     ArbFreeOrderingList @ 0x1C0056914 (ArbFreeOrderingList.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1)
{
  NTSTATUS RegistryValue; // edi
  void *v3; // rcx
  void *v4; // rcx
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-69h] BYREF
  __int128 v8; // [rsp+58h] [rbp-61h] BYREF
  __int64 v9; // [rsp+68h] [rbp-51h]
  __int64 v10; // [rsp+70h] [rbp-49h]
  __int64 v11; // [rsp+78h] [rbp-41h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-39h] BYREF
  __int128 v13; // [rsp+B0h] [rbp-9h]
  __int128 v14; // [rsp+C0h] [rbp+7h]

  KeyHandle = 0LL;
  Handle = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v13 = 0LL;
  v14 = 0LL;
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
      LODWORD(v8) = 7733366;
      *((_QWORD *)&v8 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v8;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue >= 0 )
      {
        LODWORD(v8) = 1966110;
        *((_QWORD *)&v8 + 1) = L"AllocationOrder";
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v8;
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
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v4 = *(void **)(a1 + 80);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *(_WORD *)(a1 + 72) = 0;
    *(_WORD *)(a1 + 74) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
