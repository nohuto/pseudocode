/*
 * XREFs of ?EtwpTraceAuditApiQueryAddressVADInformation@@YAJPEAXPEAU_MEMORY_BASIC_INFORMATION@@PEAPEAU_OBJECT_NAME_INFORMATION@@@Z
 * Callers:
 *     EtwTraceAuditApiRegisterRawInputDevices
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpTraceAuditApiQueryAddressVADInformation(
        PVOID BaseAddress,
        PVOID MemoryInformation,
        struct _OBJECT_NAME_INFORMATION **a3)
{
  struct _OBJECT_NAME_INFORMATION *v3; // rbx
  NTSTATUS VirtualMemory; // edi
  struct _OBJECT_NAME_INFORMATION *Pool2; // rax

  v3 = 0LL;
  if ( !BaseAddress )
  {
    return 3221225485LL;
  }
  VirtualMemory = ZwQueryVirtualMemory(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    BaseAddress,
                    MemoryBasicInformation,
                    MemoryInformation,
                    0x30uLL,
                    0LL);
  if ( VirtualMemory >= 0 )
  {
    Pool2 = (struct _OBJECT_NAME_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'mmKE');
    v3 = Pool2;
    if ( Pool2 )
    {
      VirtualMemory = ZwQueryVirtualMemory(
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        BaseAddress,
                        (MEMORY_INFORMATION_CLASS)2,
                        Pool2,
                        0x200uLL,
                        0LL);
      if ( VirtualMemory < 0 )
      {
        ExFreePoolWithTag(v3, 'mmKE');
        v3 = 0LL;
      }
    }
  }
  *a3 = v3;
  return (unsigned int)VirtualMemory;
}
