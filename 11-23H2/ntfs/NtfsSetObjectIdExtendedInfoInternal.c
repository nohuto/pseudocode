/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x1C0250770
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x1C014550C (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0250398 (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdInternal @ 0x1C01458FC (NtfsGetObjectIdInternal.c)
 *     NtOfsUpdateRecord @ 0x1C02A1FF4 (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v10; // rcx
  __int64 v11; // rcx
  bool v12; // zf
  struct _ERESOURCE *v13; // rcx
  int v14; // [rsp+20h] [rbp-A9h]
  _OWORD v15[4]; // [rsp+A0h] [rbp-29h] BYREF

  memset(v15, 0, sizeof(v15));
  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v15);
  v7 = ObjectIdInternal;
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags
      || ((ObjectIdInternal - 294) & 0xFFFFFFFA) == 0 && ObjectIdInternal != 295
      || ObjectIdInternal >= 0xFFFFFFED
      || ObjectIdInternal == -1073741608
      || ObjectIdInternal == -1073741802
      || ObjectIdInternal == -1073741807
      || ObjectIdInternal + 2147483643 <= 1
      || ObjectIdInternal == 259 )
    {
      return v7;
    }
    v8 = 3475742;
    goto LABEL_12;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v10 = *(_QWORD *)(a2 + 320);
  if ( v10 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v11 = *(_QWORD *)(a2 + 320);
    v12 = *(_QWORD *)(v11 + 24) == 0LL;
    v13 = *(struct _ERESOURCE **)(v11 + 136);
    if ( !v12 )
    {
      ExReleaseResourceLite(v13);
      v7 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 3475798;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    ExReleaseResourceLite(v13);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000LL, 0, 0LL, 0LL, 0LL);
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v14, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
