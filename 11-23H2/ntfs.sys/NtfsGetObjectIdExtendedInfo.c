/*
 * XREFs of NtfsGetObjectIdExtendedInfo
 * Callers:
 *     NtfsDeleteFile
 *     NtfsGetObjectIdInternal
 *     NtfsQueryFsVolumeObjectIdInfo
 *     NtfsRemoveLink
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFindRecord
 */

__int64 __fastcall NtfsGetObjectIdExtendedInfo(_LIST_ENTRY *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  _DWORD v10[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v11; // [rsp+40h] [rbp-78h]
  __int64 v12; // [rsp+48h] [rbp-70h]
  int v13; // [rsp+50h] [rbp-68h]
  __int64 v14[2]; // [rsp+58h] [rbp-60h] BYREF
  PVOID Bcb[2]; // [rsp+68h] [rbp-50h]
  __int128 v16; // [rsp+78h] [rbp-40h] BYREF
  __int64 v17; // [rsp+88h] [rbp-30h]
  __int64 v18; // [rsp+90h] [rbp-28h]

  v7 = 0;
  v10[1] = 0;
  v13 = 0;
  v16 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  *(_OWORD *)v14 = 0LL;
  Bcb[0] = 0LL;
  v11 = a3;
  v10[0] = 16;
  v12 = 0LL;
  Bcb[1] = 0LL;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 176LL), *(_QWORD *)(a2 + 160), 0);
  if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)v10, (__int64)&v16, (__int64)v14, 0LL) )
  {
    *(_DWORD *)(a2 + 4692) |= 1u;
    v7 = -1073741772;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x3505A0u);
    }
  }
  else
  {
    v8 = v18;
    *a4 = *(_OWORD *)(v18 + 8);
    a4[1] = *(_OWORD *)(v8 + 24);
    a4[2] = *(_OWORD *)(v8 + 40);
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 176LL), 0);
  if ( Bcb[1] )
  {
    CcUnpinData(Bcb[1]);
  }
  return v7;
}
