/*
 * XREFs of PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 * Callers:
 *     PopAdaptivePersistSystemInitatedRebootState
 * Callees:
 *     BcdCloseObject
 *     BcdGetElementDataWithFlags
 *     BcdOpenObject
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PopAdaptiveGetSystemInitiatedRebootTargetBootEntry(void *a1, GUID *a2)
{
  GUID *Pool2; // rdi
  NTSTATUS ElementDataWithFlags; // ebx
  BCD_FLAGS v5; // r8d
  BCD_FLAGS v6; // r8d
  GUID v7; // xmm0
  ULONG BufferSize; // [rsp+50h] [rbp+18h] BYREF
  HANDLE BcdObjectHandle; // [rsp+58h] [rbp+20h] BYREF

  BcdObjectHandle = (HANDLE)-1LL;
  Pool2 = 0LL;
  ElementDataWithFlags = BcdOpenObject(a1, &GUID_WINDOWS_BOOTMGR, &BcdObjectHandle);
  if ( ElementDataWithFlags >= 0 )
  {
    BufferSize = 0;
    ElementDataWithFlags = BcdGetElementDataWithFlags(BcdObjectHandle, 0x24000002u, v5, 0LL, &BufferSize);
    if ( ElementDataWithFlags == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, BufferSize, 'gidP');
      if ( !Pool2 )
      {
        ElementDataWithFlags = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_12;
      }
      ElementDataWithFlags = BcdGetElementDataWithFlags(BcdObjectHandle, 0x24000002u, v6, Pool2, &BufferSize);
    }
    if ( ElementDataWithFlags == STATUS_NOT_FOUND )
    {
      goto LABEL_10;
    }
    if ( ElementDataWithFlags < 0 )
    {
      goto LABEL_12;
    }
    if ( !BufferSize )
    {
LABEL_10:
      v7 = GUID_DEFAULT_BOOT_ENTRY;
    }
    else
    {
      v7 = *Pool2;
    }
    *a2 = v7;
    ElementDataWithFlags = 0;
  }
LABEL_12:
  if ( BcdObjectHandle != (HANDLE)-1LL )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'gidP');
  }
  return (unsigned int)ElementDataWithFlags;
}
