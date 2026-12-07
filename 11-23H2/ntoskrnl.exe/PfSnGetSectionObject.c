/*
 * XREFs of PfSnGetSectionObject
 * Callers:
 *     PfSnPopulateReadList
 * Callees:
 *     __security_check_cookie
 *     IopQueryXxxInformation
 *     NtClose
 *     NtCreateSection
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PfpFileCheckAttributesForPrefetch
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 *     PfSnIsSectionPrefetchedAfterPhase
 *     PfSnPrefetchFileMetadata
 */

__int64 __fastcall PfSnGetSectionObject(
        __int64 a1,
        __int64 a2,
        struct _LIST_ENTRY *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        IRP *a8,
        _QWORD *a9,
        _BYTE *a10)
{
  __int128 v11; // xmm0
  __int64 Flink; // r13
  HANDLE v15; // r15
  __int64 v16; // rax
  ULONG AllocationAttributes; // r8d
  __int64 v18; // rbx
  int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int128 v23; // xmm1
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  __int64 v26; // r10
  unsigned int v27; // r8d
  int v28; // r10d
  unsigned __int8 v29; // r8
  int v30; // edx
  bool v32; // zf
  PVOID Object; // [rsp+40h] [rbp-A1h] BYREF
  HANDLE SectionHandle; // [rsp+48h] [rbp-99h] BYREF
  struct _IRP v35; // [rsp+50h] [rbp-91h] BYREF

  v11 = 0LL;
  v35.ThreadListEntry.Blink = a3;
  *a9 = 0LL;
  v35.Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  Flink = 0x200000000LL;
  v35.Overlay.AllocationSize.QuadPart = 0LL;
  *((_DWORD *)&v35.Overlay.AllocationSize + 2) = 0;
  v15 = 0LL;
  v35.IoStatus.Pointer = a9;
  *a10 = 0;
  v16 = *(_QWORD *)a1;
  memset(&v35, 0, 32);
  AllocationAttributes = a7 != 0 ? 285212672 : 0x4000000;
  v35.ThreadListEntry.Flink = (struct _LIST_ENTRY *)0x200000000LL;
  *(_OWORD *)&v35.CancelRoutine = 0LL;
  SectionHandle = 0LL;
  memset(&v35.IoStatus.Information, 0, 32);
  LODWORD(Object) = AllocationAttributes;
  if ( a6 >= *(_DWORD *)(v16 + 88) )
  {
    v19 = -1073741811;
    goto LABEL_34;
  }
  v18 = *(_QWORD *)(a1 + 56) + 56LL * a6;
  if ( !_bittest64((const signed __int64 *)(v18 + 24), 0x22u) )
  {
    if ( (*(_DWORD *)(a2 + 108) & 1) == 0 )
    {
      v32 = *(_QWORD *)(a4 + 24) == 0LL;
      v35.Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(struct _LIST_ENTRY **)(a4 + 24);
      *(_OWORD *)&v35.CancelRoutine = 0x100000003uLL;
      if ( !v32 )
      {
        PfSnPrefetchFileMetadata(a1, *(void **)(a2 + 32), (__int64)&v35.CancelRoutine, 0, 1u, a8);
      }
    }
    v19 = PfpOpenHandleCreate(
            (__int64)&v35.MdlAddress,
            *(_QWORD *)(a1 + 8),
            (__int64)v35.ThreadListEntry.Blink,
            *(_QWORD *)(a2 + 64),
            161,
            0x40u,
            0x80u,
            a2 + 32);
    if ( v19 < 0
      || (v19 = PfpFileCheckAttributesForPrefetch(v35.MdlAddress, (((dword_140C65040 & 0x10) == 0) << 14) + 4864),
          v19 < 0) )
    {
      Flink = (__int64)v35.ThreadListEntry.Flink;
      goto LABEL_34;
    }
    if ( *(_DWORD *)(a1 + 120) < *(_DWORD *)(a1 + 124)
      && (int)IopQueryXxxInformation(*(struct _FILE_OBJECT **)&v35.Flags, 6, 8u, 0, &v35, &v35.ThreadListEntry.Blink, 1) >= 0 )
    {
      v20 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 120), 1u);
      v21 = *(_QWORD *)(a1 + 112);
      v22 = 3 * v20;
      *(_QWORD *)(v21 + 8 * v22 + 12) = *(_QWORD *)&v35.Type;
      LODWORD(v20) = v35.ThreadListEntry.Flink;
      *(_QWORD *)(v21 + 8 * v22) = *(_QWORD *)(*(_QWORD *)&v35.Flags + 24LL);
      *(_DWORD *)(v21 + 8 * v22 + 8) = v20;
    }
    v15 = SectionHandle;
    v23 = *(_OWORD *)&v35.AssociatedIrp.MasterIrp;
    AllocationAttributes = (unsigned int)Object;
    *(_OWORD *)v18 = *(_OWORD *)&v35.MdlAddress;
    memset(&v35.MdlAddress, 0, 24);
    v11 = 0LL;
    v35.ThreadListEntry.Flink = (struct _LIST_ENTRY *)0x200000000LL;
    *(_OWORD *)(v18 + 16) = v23;
  }
  if ( a7 )
  {
    if ( *(_QWORD *)(v18 + 32) )
    {
      v24 = a5;
      goto LABEL_26;
    }
  }
  else if ( *(_QWORD *)(v18 + 40) )
  {
    if ( !PfSnIsSectionPrefetchedAfterPhase(a4, 0, a5) )
    {
      goto LABEL_16;
    }
LABEL_17:
    *(_QWORD *)v35.IoStatus.Pointer = *(_QWORD *)(v18 + 8);
    if ( !PfSnIsSectionPrefetchedAfterPhase(a4, 1, v25)
      && !PfSnIsSectionPrefetchedAfterPhase(a4, 0, v27)
      && ((v29 & (unsigned __int8)BYTE1(*(_DWORD *)(a4 + 20)) & 0x7F) == 0 || a7 != v28) )
    {
      *(_DWORD *)(v18 + 48) |= 4u;
    }
    v19 = v28;
    goto LABEL_32;
  }
  LODWORD(v35.IoStatus.Information) = 48;
  *(_QWORD *)&v35.RequestorMode = 0LL;
  LODWORD(v35.UserEvent) = 576;
  v35.UserIosb = 0LL;
  *(_OWORD *)&v35.Overlay.AsynchronousParameters.UserApcRoutine = v11;
  v19 = NtCreateSection(
          &SectionHandle,
          5u,
          (POBJECT_ATTRIBUTES)&v35.IoStatus.Information,
          0LL,
          2u,
          AllocationAttributes,
          *(HANDLE *)v18);
  if ( v19 >= 0 )
  {
    v15 = SectionHandle;
    Object = 0LL;
    v19 = ObReferenceObjectByHandle(SectionHandle, 5u, MmSectionObjectType, 0, &Object, 0LL);
    if ( v19 < 0 )
    {
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      goto LABEL_32;
    }
    v24 = a5;
    if ( !a7 )
    {
      *(_QWORD *)(v18 + 40) = Object;
      if ( !PfSnIsSectionPrefetchedAfterPhase(a4, 0, a5) )
      {
LABEL_16:
        *(_DWORD *)(v18 + 48) |= 2u;
        *a10 = 1;
        goto LABEL_17;
      }
      if ( *(_QWORD *)(v18 + 32) != v26
        || !PfSnIsSectionPrefetchedAfterPhase(a4, 1, v25)
        && ((unsigned __int8)v25 & (unsigned __int8)BYTE1(*(_DWORD *)(a4 + 20)) & 0x7F) == 0 )
      {
        goto LABEL_17;
      }
      *(_DWORD *)(v18 + 48) |= 2u;
LABEL_28:
      *a10 = v30;
      goto LABEL_17;
    }
    *(_QWORD *)(v18 + 32) = Object;
LABEL_26:
    if ( PfSnIsSectionPrefetchedAfterPhase(a4, 1, v24) )
    {
      goto LABEL_17;
    }
    *(_DWORD *)(v18 + 48) |= v30;
    goto LABEL_28;
  }
  v15 = SectionHandle;
LABEL_32:
  if ( v15 )
  {
    NtClose(v15);
  }
LABEL_34:
  if ( (Flink & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose((__int64)&v35.MdlAddress, *(_QWORD *)(a1 + 8));
  }
  return (unsigned int)v19;
}
