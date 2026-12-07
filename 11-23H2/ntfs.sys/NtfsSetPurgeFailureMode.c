/*
 * XREFs of NtfsSetPurgeFailureMode
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetPurgeFailureMode(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int v5; // eax
  _IRP *MasterIrp; // r15
  __int64 v7; // rdi
  __int64 v8; // r14
  int v9; // ecx
  signed int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rdi
  unsigned int v16; // edi
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  char v19; // [rsp+40h] [rbp-48h]
  unsigned int v20; // [rsp+44h] [rbp-44h]
  _QWORD v21[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  v24 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v21[0] = 0LL;
  v19 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = NtfsDecodeFileObject(
         (__int64)a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)v21,
         &v23,
         (__int64)&v22,
         (__int64)&v24,
         1);
  if ( v5 == 3 )
  {
    v16 = -1073741638;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 0x1287C0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741638, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1214401;
    goto LABEL_45;
  }
  if ( a2->RequestorMode || v5 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1287C6u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1214407;
    goto LABEL_73;
  }
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
  {
    v16 = -1073741401;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00001A7, 0x1287D0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741401, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1214417;
    goto LABEL_45;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 4 )
  {
    v16 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1287D9u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1214426;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  if ( (*(_DWORD *)&MasterIrp->Type & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1287E0u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v18 = 1214433;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
    return 3221225485LL;
  }
  v7 = v23;
  if ( *(_QWORD *)(v23 + 112) )
  {
    NtfsAcquirePagingResourceExclusive((__int64)a1, v23, 1u);
    v19 = 1;
  }
  v8 = v22;
  NtfsAcquireExclusiveScbEx(a1, v22, 0);
  if ( !v19 && *(_QWORD *)(v7 + 112) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v8 + 176), 0);
    NtfsAcquirePagingResourceExclusive((__int64)a1, v23, 1u);
    v19 = 1;
    NtfsAcquireExclusiveScbEx(a1, v8, 0);
  }
  v9 = *(_DWORD *)(v22 + 496);
  if ( (v9 & 0x10000) != 0 )
  {
    v10 = -1073741202;
  }
  else
  {
    v10 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v20 = v10;
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v10 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x128810u);
    }
    goto LABEL_32;
  }
  v11 = *(_DWORD *)(v22 + 208);
  if ( (*(_DWORD *)&MasterIrp->Type & 1) == 0 )
  {
    if ( v11 )
    {
      v12 = v11 - 1;
      goto LABEL_17;
    }
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1214500;
      goto LABEL_28;
    }
LABEL_29:
    v20 = -1073741811;
    goto LABEL_32;
  }
  if ( v11 == -1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1214488;
LABEL_28:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  v12 = v11 + 1;
LABEL_17:
  *(_DWORD *)(v22 + 208) = v12;
LABEL_32:
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v22 + 176), 0);
  if ( v19 )
  {
    v14 = v23;
    if ( *(_WORD *)v23 != 1794 )
    {
      v14 = *(_QWORD *)(v23 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
  }
  if ( NtfsStatusDebugFlags && v20 && v20 != 294 && v20 - 298 > 1 && v20 + 2147483643 > 1 && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v20, 0x12883Bu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v20, a2 != 0LL, (v20 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v20 && v20 != 294 && v20 - 298 > 1 && v20 + 2147483643 > 1 && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x12883Cu);
  }
  return v20;
}
