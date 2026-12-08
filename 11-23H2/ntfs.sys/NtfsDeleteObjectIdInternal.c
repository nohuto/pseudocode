/*
 * XREFs of NtfsDeleteObjectIdInternal
 * Callers:
 *     NtfsDeleteFile
 *     NtfsDeleteObjectId
 *     NtfsSetFsVolumeObjectIdInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsDeleteAttributeRecord
 *     NtfsGetObjectIdInternal
 *     NtfsLookupInFileRecord
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_LIST_ENTRY *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r15
  char v9; // r12
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  __int64 v13; // r8
  void *TargetContext; // rcx
  __int64 v16; // rcx
  bool v17; // zf
  _ERESOURCE *v18; // rcx
  STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  __int128 v20; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-190h]
  int v22; // [rsp+80h] [rbp-188h]
  __int128 v23; // [rsp+88h] [rbp-180h] BYREF
  __int64 v24; // [rsp+98h] [rbp-170h]
  __int64 v25; // [rsp+A0h] [rbp-168h]
  __int64 v26[2]; // [rsp+A8h] [rbp-160h] BYREF
  PVOID Bcb[2]; // [rsp+B8h] [rbp-150h]
  _QWORD v28[12]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v29[10]; // [rsp+130h] [rbp-D8h] BYREF
  _OWORD v30[4]; // [rsp+180h] [rbp-88h] BYREF

  memset(v30, 0, sizeof(v30));
  memset(v29, 0, 0x48uLL);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v24 = 0LL;
  LODWORD(v25) = 0;
  *(_OWORD *)v26 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  memset(v28, 0, 0x58uLL);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 328);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, (_IRP *)v30);
      if ( !ObjectIdInternal )
      {
        *((_QWORD *)&v20 + 1) = v30;
        LODWORD(v20) = 16;
        v21 = 0LL;
        Bcb[1] = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v20, (__int64)&v23, (__int64)v26, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x3506D1u);
          }
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2440) && (_DWORD)v24 == 56 )
          {
            v29[0] = 0LL;
            *(_OWORD *)&v29[1] = v30[0];
            *(_OWORD *)&v29[3] = *(_OWORD *)(v25 + 8);
            *(_OWORD *)&v29[5] = *(_OWORD *)(v25 + 24);
            *(_OWORD *)&v29[7] = *(_OWORD *)(v25 + 40);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160), v13, (__int64)&v20);
          if ( *(_DWORD *)(a3 + 2440) )
          {
            TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 176LL);
            *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)v29;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1464),
              (PLIST_ENTRY)(a3 + 1448),
              0LL,
              0,
              &StreamName,
              &StreamName,
              1u,
              a4 != 0 ? 2 : 9,
              TargetContext,
              0LL);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
            v8 = 1;
            if ( NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v28) )
            {
              NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v28);
            }
            else
            {
              NtfsPostSpecial((__int64)a1, a3, (__int64 (__fastcall *)(int))NtfsRepairObjectId, 0LL, 14);
            }
            NtfsCleanupTransaction((__int64)a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb[1];
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
        }
      }
      if ( v8 )
      {
        NtfsCleanupAttributeContext((__int64)v11, v28);
      }
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v16 = *(_QWORD *)(a2 + 328);
    v17 = *(_QWORD *)(v16 + 24) == 0LL;
    v18 = *(_ERESOURCE **)(v16 + 136);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v18);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x35069Fu);
    }
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x350686u);
    }
    return 3221226140LL;
  }
}
