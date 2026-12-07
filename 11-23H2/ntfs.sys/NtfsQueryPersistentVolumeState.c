/*
 * XREFs of NtfsQueryPersistentVolumeState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVolumeInformation
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int Length; // ecx
  unsigned int Options; // eax
  _IRP *MasterIrp; // rbx
  __int64 v8; // r15
  __int16 v9; // si
  __int16 v10; // cx
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  unsigned int v26; // ebx
  unsigned int v27; // r8d
  __int64 v28; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v29[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+20h] BYREF

  v31 = 0LL;
  v28 = 0LL;
  v32 = 0LL;
  LOWORD(v30) = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  NtfsDecodeFileObject(
    (__int64)a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v31,
    v29,
    (__int64)&v28,
    (__int64)&v32,
    0);
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( Options < 0x10 || Length < 0x10 )
  {
    v26 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126C82u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v26;
    }
    v27 = 1207427;
    goto LABEL_63;
  }
  if ( LODWORD(MasterIrp->MdlAddress) != 1 )
  {
    v26 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126C88u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v26;
    }
    v27 = 1207433;
LABEL_63:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
    return v26;
  }
  v8 = v31;
  NtfsAcquireSharedVcb((__int64)a1, v31, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
  {
    if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x1D7F) != 0 )
    {
      v9 = *(_DWORD *)(&MasterIrp->Size + 1);
      *(_OWORD *)&MasterIrp->Type = 0LL;
      NtfsGetVolumeInformation(a1, v8, 0LL, &v30);
      v10 = v30;
      if ( (v9 & 1) != 0 )
      {
        v13 = *(_DWORD *)&MasterIrp->Type;
        if ( (v30 & 0x80u) == 0 )
        {
          v14 = v13 & 0xFFFFFFFE;
        }
        else
        {
          v14 = v13 | 1;
        }
        *(_DWORD *)&MasterIrp->Type = v14;
      }
      if ( (v9 & 2) != 0 )
      {
        v15 = *(_DWORD *)&MasterIrp->Type;
        if ( (v10 & 0x800) != 0 )
        {
          v16 = v15 | 2;
        }
        else
        {
          v16 = v15 & 0xFFFFFFFD;
        }
        *(_DWORD *)&MasterIrp->Type = v16;
      }
      if ( (v9 & 0x10) != 0 )
      {
        v17 = *(_DWORD *)&MasterIrp->Type;
        if ( (v10 & 0x2000) != 0 )
        {
          v18 = v17 | 0x10;
        }
        else
        {
          v18 = v17 & 0xFFFFFFEF;
        }
        *(_DWORD *)&MasterIrp->Type = v18;
      }
      if ( (v9 & 0x100) != 0 )
      {
        v19 = *(_DWORD *)&MasterIrp->Type;
        if ( (v10 & 0x400) != 0 )
        {
          v20 = v19 | 0x100;
        }
        else
        {
          v20 = v19 & 0xFFFFFEFF;
        }
        *(_DWORD *)&MasterIrp->Type = v20;
      }
      if ( (v9 & 0x400) != 0 )
      {
        v11 = *(_DWORD *)&MasterIrp->Type;
        if ( (v10 & 0x4000) != 0 )
        {
          v12 = v11 | 0x400;
        }
        else
        {
          v12 = v11 & 0xFFFFFBFF;
        }
        *(_DWORD *)&MasterIrp->Type = v12;
      }
      if ( (v9 & 0x800) != 0 )
      {
        v21 = *(_DWORD *)&MasterIrp->Type;
        if ( v10 >= 0 )
        {
          v22 = v21 & 0xFFFFF7FF;
        }
        else
        {
          v22 = v21 | 0x800;
        }
        *(_DWORD *)&MasterIrp->Type = v22;
      }
      if ( (v9 & 0x1000) != 0 )
      {
        v23 = *(_DWORD *)&MasterIrp->Type;
        if ( (v10 & 1) != 0 )
        {
          v24 = v23 | 0x1000;
        }
        else
        {
          v24 = v23 & 0xFFFFEFFF;
        }
        *(_DWORD *)&MasterIrp->Type = v24;
      }
      a2->IoStatus.Information = 16LL;
      v30 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126CA4u);
      }
      v30 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126C97u);
    }
    v30 = -1073741202;
  }
  NtfsReleaseVcb((__int64)a1, v31);
  if ( NtfsStatusDebugFlags && v30 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v30, 0x126D17u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v30, a2 != 0LL, (v30 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v30 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v30, 0x126D19u);
    }
  }
  return v30;
}
