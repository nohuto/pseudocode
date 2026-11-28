/*
 * XREFs of PciGetArbiterTracingPolicyFromRegistry @ 0x1C0051E3C
 * Callers:
 *     PciIoArbiter_TestAllocation @ 0x1C00530E0 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C0053320 (PciMemoryArbiter_TestAllocation.c)
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C004FFE0 (PciGetRegistryValue.c)
 */

void __fastcall PciGetArbiterTracingPolicyFromRegistry(HANDLE a1)
{
  char v1; // bl
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  __int64 v4; // [rsp+78h] [rbp+18h] BYREF
  PVOID P; // [rsp+80h] [rbp+20h] BYREF

  KeyHandle = a1;
  v1 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( a1
    || (ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.Length = 48,
        ObjectAttributes.ObjectName = &PciRegistryPath,
        ObjectAttributes.Attributes = 576,
        v1 = 1,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0)
    && (a1 = KeyHandle) != 0LL )
  {
    P = 0LL;
    if ( (int)PciGetRegistryValue(L"PciEnableArbiterTracing", L"Parameters", a1, 4, &P, (ULONG *)&v4) >= 0 && P )
    {
      _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.ActiveThreadCount, *(_DWORD *)P);
      ExFreePoolWithTag(P, 0x42696350u);
    }
    if ( v1 )
    {
      if ( KeyHandle )
        ZwClose(KeyHandle);
    }
  }
}
