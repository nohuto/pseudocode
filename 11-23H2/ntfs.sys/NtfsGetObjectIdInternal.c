/*
 * XREFs of NtfsGetObjectIdInternal
 * Callers:
 *     NtfsCreateOrGetObjectId
 *     NtfsDeleteObjectIdInternal
 *     NtfsGetObjectId
 *     NtfsInitializeObjectIdIndex
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetObjectIdInternal(_LIST_ENTRY *a1, __int64 a2, char a3, _IRP *a4)
{
  unsigned int ObjectIdExtendedInfo; // ebx
  __int64 v9; // rcx
  unsigned int v10; // r8d
  _OWORD *v11; // r8
  __int64 v12; // rcx
  char v14; // [rsp+50h] [rbp-88h]
  _QWORD v15[12]; // [rsp+60h] [rbp-78h] BYREF

  ObjectIdExtendedInfo = 0;
  memset(v15, 0, 0x58uLL);
  v14 = 0;
  if ( a4 )
  {
    NtfsAcquireSharedFcb((__int64)a1, a2, 0LL, 0);
    v9 = *(_QWORD *)(a2 + 64);
    if ( v9 != a2 + 64 && (*(_DWORD *)(v9 + 336) & 0x10000) != 0 )
    {
      ObjectIdExtendedInfo = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_12;
      }
      v10 = 3474704;
    }
    else
    {
      v14 = 1;
      if ( NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v15) )
      {
        v11 = (_OWORD *)(v15[0] + *(unsigned __int16 *)(v15[0] + 20LL));
        *(_OWORD *)&a4->Type = *v11;
        if ( a3 )
        {
          ObjectIdExtendedInfo = NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v11, &a4->Flags);
        }
        goto LABEL_12;
      }
      ObjectIdExtendedInfo = -1073741072;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_12:
        NtfsReleaseFcbEx((__int64)a1, a2, 0);
        if ( v14 )
        {
          NtfsCleanupAttributeContext(v12, v15);
        }
        return ObjectIdExtendedInfo;
      }
      v10 = 3474745;
    }
    NtfsStatusTraceAndDebugInternal(0LL, ObjectIdExtendedInfo, v10);
    goto LABEL_12;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3504FDu);
  }
  return 3221225485LL;
}
