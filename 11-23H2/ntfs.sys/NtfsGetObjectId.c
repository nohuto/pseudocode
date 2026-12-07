/*
 * XREFs of NtfsGetObjectId
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetObjectIdInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetObjectId(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 FileObject; // rdx
  int v6; // ebp
  _IRP *MasterIrp; // rax
  signed int ObjectIdInternal; // eax
  unsigned int v9; // ebx
  unsigned int v11; // r8d
  PMDL MdlAddress; // rcx
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+10h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v14 = 0LL;
  v16 = 0LL;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v6 = 1;
  v13[0] = 0LL;
  v15 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject((__int64)a1, FileObject, (__int64)&v14, &v16, (__int64)v13, (__int64)&v15, 1)
     - 2 > 1 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x35047Cu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v11 = 3474557;
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v11);
    return v9;
  }
  if ( !*(_QWORD *)(v14 + 160) )
  {
    v9 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x350487u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v11 = 3474568;
    goto LABEL_54;
  }
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x2000) != 0 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x350493u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v11 = 3474580;
    goto LABEL_54;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x3504ACu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v11 = 3474605;
        goto LABEL_54;
      }
      return v9;
    }
    MasterIrp = (_IRP *)((MdlAddress->MdlFlags & 5) != 0
                       ? MdlAddress->MappedSystemVa
                       : MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u));
    if ( !MasterIrp )
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3504A6u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v11 = 3474599;
      goto LABEL_54;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length >= 0x40 )
  {
    ObjectIdInternal = NtfsGetObjectIdInternal(a1, v16, 1, MasterIrp);
    v9 = ObjectIdInternal;
    if ( ObjectIdInternal >= 0 )
    {
      a1[6].Blink[3].Blink = (_LIST_ENTRY *)64;
    }
    if ( NtfsStatusDebugFlags )
    {
      if ( ObjectIdInternal == 294 || !ObjectIdInternal || (unsigned int)(ObjectIdInternal - 298) <= 1 )
      {
        goto LABEL_23;
      }
      if ( (unsigned int)ObjectIdInternal < 0xFFFFFFED )
      {
        switch ( ObjectIdInternal )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_22;
          case 259:
            goto LABEL_23;
          case -2147483643:
          case -1073741608:
            goto LABEL_22;
        }
        NtfsStatusTraceAndDebugInternal(a1, ObjectIdInternal, 0x3504CAu);
      }
    }
    if ( (v9 & 0x80000000) != 0 )
    {
LABEL_22:
      v6 = 0;
    }
LABEL_23:
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v9, a2 != 0LL, v6);
    return v9;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3504B6u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 3474615;
    goto LABEL_54;
  }
  return v9;
}
