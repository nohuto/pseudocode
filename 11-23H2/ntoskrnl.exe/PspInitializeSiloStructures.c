/*
 * XREFs of PspInitializeSiloStructures
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     ExAllocatePool2
 *     memset
 *     ObCreateObjectType
 *     ObfDereferenceObjectWithTag
 *     PspAllocStorage
 *     PspSiloInitializeSharedUserSessionId
 *     PspStorageAllocSlot
 *     PspStorageFreeSlot
 */

char PspInitializeSiloStructures()
{
  PVOID Pool2; // rax
  unsigned int v2; // ecx
  POBJECT_TYPE *v3; // rcx
  __int128 v4[8]; // [rsp+20h] [rbp-29h] BYREF

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x270uLL, 'GliS');
  qword_140D49EE8 = (__int64)Pool2;
  if ( !Pool2
    || (int)PspSiloInitializeSharedUserSessionId((__int64)Pool2) < 0
    || (int)PspStorageAllocSlot(&PsObjectDirectorySiloContextSlot) < 0 )
  {
    return 0;
  }
  if ( (int)PspStorageAllocSlot(&PsObjectDirectoryTeardownSlot) < 0 )
  {
    v2 = PsObjectDirectorySiloContextSlot;
LABEL_13:
    PspStorageFreeSlot(v2);
    return 0;
  }
  if ( (int)PspStorageAllocSlot(&PsSystemRootSiloContextSlot) < 0 )
  {
    PspStorageFreeSlot(PsObjectDirectorySiloContextSlot);
    v2 = PsObjectDirectoryTeardownSlot;
    goto LABEL_13;
  }
  PspSiloMonitorLock = 0LL;
  qword_140C38208 = (__int64)&PspSiloMonitorList;
  PspSiloMonitorList = (__int64)&PspSiloMonitorList;
  memset(v4, 0, 0x78uLL);
  BYTE2(v4[0]) |= 0x84u;
  LOWORD(v4[0]) = 120;
  HIDWORD(v4[0]) = 0x20000;
  *(_QWORD *)&v4[1] = 0x2000000020000LL;
  DWORD1(v4[2]) = 1;
  *((_QWORD *)&v4[1] + 1) = 0xF0000000F0000LL;
  *((_QWORD *)&v4[4] + 1) = PspDeleteSiloContext;
  if ( (int)ObCreateObjectType((const UNICODE_STRING *)L"$&", v4, 0LL, &PsSiloContextPagedType) >= 0 )
  {
    DWORD1(v4[2]) = 512;
    if ( (int)ObCreateObjectType((const UNICODE_STRING *)L"*,", v4, 0LL, &PsSiloContextNonPagedType) < 0 )
    {
      v3 = PsSiloContextPagedType;
    }
    else
    {
      if ( (int)PspAllocStorage(&qword_140D49ED0) >= 0 )
      {
        return 1;
      }
      ObfDereferenceObjectWithTag(PsSiloContextPagedType, 'tlfD');
      v3 = PsSiloContextNonPagedType;
    }
    ObfDereferenceObjectWithTag(v3, 'tlfD');
  }
  return 0;
}
