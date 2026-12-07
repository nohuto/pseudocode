/*
 * XREFs of MiInitializeMemoryEvents
 * Callers:
 *     MiInitSystem
 *     MmCreatePartition
 * Callees:
 *     ExFreePoolWithTag
 *     MiCreateMemoryEvent
 *     MiCreateMemoryEventSD
 *     MiCreatePartitionNamespace
 *     MiInitializePagedPoolEvents
 *     MiSignalNonPagedPoolWatchers
 *     MiUpdateAvailableEvents
 *     RtlGetDaclSecurityDescriptor
 */

_BOOL8 __fastcall MiInitializeMemoryEvents(unsigned __int16 *a1)
{
  int MemoryEventSD; // ebx
  __int64 v3; // rsi
  int v4; // r8d
  UNICODE_STRING *v5; // rcx
  void *v6; // r10
  _OWORD SecurityDescriptor[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-10h]
  BOOLEAN DaclPresent; // [rsp+A8h] [rbp+38h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+B0h] [rbp+40h] BYREF
  PACL Dacl; // [rsp+B8h] [rbp+48h] BYREF

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v9 = 0LL;
  MemoryEventSD = MiCreateMemoryEventSD(SecurityDescriptor);
  if ( MemoryEventSD < 0 )
  {
    goto LABEL_11;
  }
  MemoryEventSD = MiCreatePartitionNamespace((__int64)a1);
  if ( MemoryEventSD < 0 )
  {
    goto LABEL_11;
  }
  v3 = 0LL;
  do
  {
    v4 = 0;
    v5 = (UNICODE_STRING *)&MiMemoryEventNames[8 * (unsigned int)v3];
    if ( (unsigned int)v3 < 4 )
    {
      if ( a1 != MiSystemPartition )
      {
        goto LABEL_7;
      }
      v6 = 0LL;
    }
    else
    {
      v6 = (void *)*((_QWORD *)a1 + 32);
      LOBYTE(v4) = a1 == MiSystemPartition;
    }
    MemoryEventSD = MiCreateMemoryEvent(
                      v5,
                      v3,
                      v6,
                      SecurityDescriptor,
                      v4,
                      &a1[4 * (unsigned int)v3 + 136],
                      (HANDLE *)&a1[4 * v3 + 180]);
    if ( MemoryEventSD < 0 )
    {
      goto LABEL_11;
    }
LABEL_7:
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0xB );
  if ( a1 == MiSystemPartition )
  {
    MiInitializePagedPoolEvents((__int64)v5);
    MiSignalNonPagedPoolWatchers();
  }
  MiUpdateAvailableEvents(a1);
  MemoryEventSD = 0;
LABEL_11:
  Dacl = 0LL;
  DaclPresent = 0;
  if ( RtlGetDaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, &DaclDefaulted) >= 0 && DaclPresent )
  {
    ExFreePoolWithTag(Dacl, 0);
  }
  return MemoryEventSD >= 0;
}
