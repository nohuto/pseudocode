/*
 * XREFs of NtfsDeleteObjectIdInternal @ 0x1C00CC8D8
 * Callers:
 *     NtfsDeleteObjectId @ 0x1C00CC4D8 (NtfsDeleteObjectId.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0294E30 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CD6CC (NtfsGetObjectIdInternal.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_QWORD *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r15
  char v9; // r12
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  __int64 v13; // r8
  void *v14; // r8
  __int64 v16; // rcx
  bool v17; // zf
  struct _ERESOURCE *v18; // rcx
  PVOID TargetContext; // [rsp+40h] [rbp-1C8h]
  _STRING StreamName; // [rsp+58h] [rbp-1B0h] BYREF
  __int128 v21; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-190h]
  int v23; // [rsp+80h] [rbp-188h]
  __int128 v24; // [rsp+88h] [rbp-180h]
  __int64 v25; // [rsp+98h] [rbp-170h]
  __int64 v26; // [rsp+A0h] [rbp-168h]
  __int64 v27[2]; // [rsp+A8h] [rbp-160h] BYREF
  PVOID Bcb[2]; // [rsp+B8h] [rbp-150h]
  _BYTE v29[96]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v30[10]; // [rsp+130h] [rbp-D8h] BYREF
  _OWORD v31[4]; // [rsp+180h] [rbp-88h] BYREF

  memset(v31, 0, sizeof(v31));
  memset(v30, 0, 0x48uLL);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v25 = 0LL;
  LODWORD(v26) = 0;
  *(_OWORD *)v27 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  memset(v29, 0, 0x58uLL);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 320);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0LL, v31);
      if ( !ObjectIdInternal )
      {
        *((_QWORD *)&v21 + 1) = v31;
        LODWORD(v21) = 16;
        v22 = 0LL;
        Bcb[1] = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord((int)a1, *(_QWORD *)(a3 + 160), (__int64)v27, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x3506D1u);
          v8 = 0;
          v9 = 1;
        }
        else
        {
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160), v13, (int)&v21);
          if ( *(_DWORD *)(a3 + 2424) )
          {
            v14 = *(void **)(*(_QWORD *)(a3 + 160) + 176LL);
            *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
            *(_DWORD *)&StreamName.Length = 4718664;
            StreamName.Buffer = (PCHAR)v30;
            FsRtlNotifyFilterReportChange(
              *(PNOTIFY_SYNC *)(a3 + 1464),
              (PLIST_ENTRY)(a3 + 1448),
              0LL,
              0,
              &StreamName,
              &StreamName,
              1u,
              a4 != 0 ? 2 : 9,
              v14,
              0LL);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption((int)a1, a2, 0LL, 0LL, 0LL);
            v8 = 1;
            LODWORD(TargetContext) = 0;
            if ( (unsigned __int8)NtfsLookupInFileRecord(
                                    (_DWORD)a1,
                                    a2,
                                    0LL,
                                    0LL,
                                    0,
                                    0LL,
                                    (size_t)TargetContext,
                                    (__int64)v29) )
              NtfsDeleteAttributeRecord(a1, a2, 7LL, v29);
            else
              NtfsPostSpecial((_DWORD)a1, a3, (unsigned int)NtfsRepairObjectId, 0, 14);
            NtfsCleanupTransaction((__int64)a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb[1];
        if ( Bcb[1] )
          CcUnpinData(Bcb[1]);
      }
      if ( v8 )
        NtfsCleanupAttributeContext(v11, v29);
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v16 = *(_QWORD *)(a2 + 320);
    v17 = *(_QWORD *)(v16 + 24) == 0LL;
    v18 = *(struct _ERESOURCE **)(v16 + 136);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v18);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x35069Fu);
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x350686u);
    return 3221226140LL;
  }
}
