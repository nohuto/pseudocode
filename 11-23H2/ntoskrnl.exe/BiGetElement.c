/*
 * XREFs of BiGetElement
 * Callers:
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiCreateBootEntry
 *     BiExportEfiBootManager
 *     BiHandleFirmwareDefaultEntry
 *     BiUpdateEfiEntry
 * Callees:
 *     BcdGetElementDataWithFlags
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiGetElement(HANDLE BcdObjectHandle, ULONG BcdElement, _QWORD *a3, _DWORD *a4)
{
  NTSTATUS ElementDataWithFlags; // ebx
  PVOID Pool2; // rdi
  BCD_FLAGS v10; // r8d
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  *a4 = 0;
  *a3 = 0LL;
  ElementDataWithFlags = BcdGetElementDataWithFlags(
                           BcdObjectHandle,
                           BcdElement,
                           (BCD_FLAGS)a3,
                           0LL,
                           (PULONG)&NumberOfBytes);
  if ( ElementDataWithFlags == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'KDCB');
    if ( Pool2 )
    {
      ElementDataWithFlags = BcdGetElementDataWithFlags(BcdObjectHandle, BcdElement, v10, Pool2, (PULONG)&NumberOfBytes);
      if ( ElementDataWithFlags < 0 )
      {
        ExFreePoolWithTag(Pool2, 'KDCB');
      }
      else
      {
        *a4 = NumberOfBytes;
        *a3 = Pool2;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)ElementDataWithFlags;
}
