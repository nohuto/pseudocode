/*
 * XREFs of MiObtainSectionForDriver
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiAllocateTempLoaderEntry
 *     MiCreateSectionForDriver
 *     MiFindDataTableEntryBySection
 *     MiGetSystemRegionType
 *     MiSectionControlArea
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     ObDereferenceObjectDeferDelete
 *     RtlEqualUnicodeString
 */

__int64 __fastcall MiObtainSectionForDriver(
        PCUNICODE_STRING String1,
        UNICODE_STRING *a2,
        __int64 a3,
        int a4,
        PVOID **Object)
{
  PVOID **v5; // rsi
  struct _KTHREAD *CurrentThread; // r15
  PVOID **v9; // rdi
  PVOID *v12; // rbx
  NTSTATUS v13; // ebx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  __int16 v16; // r8
  PVOID *TempLoaderEntry; // rax
  int SystemRegionType; // eax
  PVOID *DataTableEntryBySection; // rax

  v5 = Object;
  CurrentThread = KeGetCurrentThread();
  Object = 0LL;
  v9 = 0LL;
  *v5 = 0LL;
  while ( 1 )
  {
    v12 = (PVOID *)PsLoadedModuleList;
    if ( PsLoadedModuleList != &PsLoadedModuleList )
    {
      while ( !RtlEqualUnicodeString(String1, (PCUNICODE_STRING)(v12 + 9), 1u) )
      {
        v12 = (PVOID *)*v12;
        if ( v12 == &PsLoadedModuleList )
        {
          goto LABEL_5;
        }
      }
LABEL_16:
      if ( v9 )
      {
        ObDereferenceObjectDeferDelete(v9);
      }
      SystemRegionType = MiGetSystemRegionType((unsigned __int64)v12[6]);
      if ( (a4 & 1) != 0 )
      {
        if ( SystemRegionType == 1 )
        {
LABEL_20:
          *v5 = v12;
          return 272LL;
        }
      }
      else if ( SystemRegionType != 1 )
      {
        goto LABEL_20;
      }
      return 3221225496LL;
    }
LABEL_5:
    if ( v9 )
    {
      TempLoaderEntry = (PVOID *)MiAllocateTempLoaderEntry((__int64)v9);
      if ( TempLoaderEntry )
      {
        *v5 = TempLoaderEntry;
        return 0LL;
      }
      v13 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_30;
    }
    if ( !a3 )
    {
      MmReleaseLoadLock((__int64)CurrentThread);
    }
    v13 = MiCreateSectionForDriver(a2, a3, a4, &Object);
    if ( !a3 )
    {
      MmAcquireLoadLock();
    }
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    v9 = Object;
    v14 = MiSectionControlArea((__int64)Object);
    v15 = *(_QWORD *)(*(_QWORD *)v14 + 56LL);
    if ( *(__int16 *)(v15 + 46) < v16 && *(_DWORD *)(v15 + 32) == 1 && (a4 & 1) == 0 )
    {
      break;
    }
    if ( (a4 & 0x40000000) != 0 )
    {
      DataTableEntryBySection = MiFindDataTableEntryBySection(v14);
      v12 = DataTableEntryBySection;
      if ( DataTableEntryBySection )
      {
        goto LABEL_16;
      }
    }
  }
  v13 = STATUS_CONFLICTING_ADDRESSES;
LABEL_30:
  ObDereferenceObjectDeferDelete(v9);
  return (unsigned int)v13;
}
