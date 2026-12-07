/*
 * XREFs of NtfsCreateOrGetObjectId
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetObjectIdInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbWithPaging
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v5; // r12
  __int64 v6; // r13
  _OWORD *p_Type; // r14
  __int64 v8; // rdi
  __int64 v9; // r15
  unsigned int ObjectIdInternal; // eax
  signed int v11; // edi
  unsigned int v12; // eax
  __int64 v13; // rdi
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // edi
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  PMDL MdlAddress; // rcx
  unsigned int v21; // [rsp+40h] [rbp-A8h]
  unsigned int v22; // [rsp+44h] [rbp-A4h]
  __int64 v23; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-98h] BYREF
  __int64 v25; // [rsp+58h] [rbp-90h] BYREF
  __int64 v26; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v27; // [rsp+68h] [rbp-80h]
  UUID Uuid[4]; // [rsp+70h] [rbp-78h] BYREF

  v25 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset(Uuid, 0, sizeof(Uuid));
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v25,
                       &v26,
                       (__int64)&v23,
                       (__int64)&v24,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x35033Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 3474237;
    goto LABEL_67;
  }
  v5 = v24;
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x350348u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 3474249;
    goto LABEL_67;
  }
  v6 = v25;
  if ( !*(_QWORD *)(v25 + 160) )
  {
    v16 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x350353u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v19 = 3474260;
LABEL_82:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v19);
    return v16;
  }
  p_Type = &a2->AssociatedIrp.MasterIrp->Type;
  if ( p_Type )
  {
    goto LABEL_6;
  }
  MdlAddress = a2->MdlAddress;
  if ( !MdlAddress )
  {
    v16 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x35036Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v19 = 3474285;
    goto LABEL_82;
  }
  if ( (MdlAddress->MdlFlags & 5) != 0 )
  {
    p_Type = MdlAddress->MappedSystemVa;
  }
  else
  {
    p_Type = MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  if ( !p_Type )
  {
    v16 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x350366u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v19 = 3474279;
    goto LABEL_82;
  }
LABEL_6:
  if ( CurrentStackLocation->Parameters.Read.Length >= 0x40 )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v5 + 100);
    v8 = v23;
    v9 = v26;
    NtfsAcquireFcbWithPaging(a1, v26, v23, 0);
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        v21 = -1073741202;
        goto LABEL_38;
      }
      v14 = 3474320;
    }
    else
    {
      ObjectIdInternal = NtfsGetObjectIdInternal((_LIST_ENTRY *)a1, v9, 1, p_Type);
      v11 = ObjectIdInternal;
      v21 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(p_Type + 1, Source2, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v15 = 3474458;
LABEL_29:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v15);
            }
LABEL_30:
            v21 = -1073741662;
            goto LABEL_38;
          }
          p_Type[1] = *(_OWORD *)(v6 + 4944);
          p_Type[2] = *p_Type;
          v11 = NtfsSetObjectIdExtendedInfoInternal((_LIST_ENTRY *)a1, v9, v6, p_Type + 1);
          v21 = v11;
          if ( !v11 )
          {
            NtfsUpdateFileTimestampsForChange(v9, v5, 0);
          }
        }
LABEL_11:
        if ( !v11 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
        }
        NtfsCleanupTransaction(a1, v11, 0);
LABEL_38:
        v16 = v21;
        if ( NtfsStatusDebugFlags
          && v21
          && v21 != 294
          && v21 - 298 > 1
          && v21 < 0xFFFFFFED
          && v21 != -1073741608
          && v21 != -1073741802
          && v21 != -1073741807
          && v21 + 2147483643 > 1
          && v21 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v21, 0x350448u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v21, a2 != 0LL, (v21 & 0x80000000) == 0);
        return v16;
      }
      v12 = 0;
      while ( 1 )
      {
        v22 = v12 + 1;
        v27 = v12 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v9);
        ExUuidCreate(Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        v13 = v23;
        NtfsAcquireFcbWithPaging(a1, v9, v23, 0);
        if ( (*(_DWORD *)(v13 + 496) & 0x10000) != 0 )
        {
          break;
        }
        v11 = NtfsGetObjectIdInternal((_LIST_ENTRY *)a1, v9, 1, p_Type);
        v21 = v11;
        if ( v11 == -1073741072 )
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_30;
            }
            v15 = 3474394;
            goto LABEL_29;
          }
          Uuid[1] = *(UUID *)(v6 + 4944);
          Uuid[2] = Uuid[0];
          Uuid[3] = 0LL;
          v11 = NtfsSetObjectIdInternal(a1, v9, v6, (__int64)Uuid, 1);
          v21 = v11;
          if ( !v11 )
          {
            *p_Type = Uuid[0];
            p_Type[1] = Uuid[1];
            p_Type[2] = Uuid[2];
            p_Type[3] = Uuid[3];
            NtfsUpdateFileTimestampsForChange(v9, v5, 0);
          }
        }
        if ( v11 == -1073741635 )
        {
          v12 = v22;
          if ( v22 <= 0x10 )
          {
            continue;
          }
        }
        goto LABEL_11;
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_26;
      }
      v14 = 3474379;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v14);
    goto LABEL_26;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x350376u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v18 = 3474295;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
  }
  return 3221225485LL;
}
