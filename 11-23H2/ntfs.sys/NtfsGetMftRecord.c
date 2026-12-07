/*
 * XREFs of NtfsGetMftRecord
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapStream
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // r13
  unsigned int Length; // ecx
  __int64 v7; // r12
  __int64 v8; // r14
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  void *v12; // rdx
  int v13; // r12d
  unsigned int v14; // eax
  LARGE_INTEGER v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  _DWORD v21[3]; // [rsp+44h] [rbp-B4h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-A0h]
  __int64 v24; // [rsp+60h] [rbp-98h] BYREF
  void *Src; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v26; // [rsp+70h] [rbp-88h]
  unsigned int v27; // [rsp+74h] [rbp-84h]
  unsigned int v28; // [rsp+78h] [rbp-80h]
  int v29; // [rsp+7Ch] [rbp-7Ch]
  unsigned int Size; // [rsp+80h] [rbp-78h]
  int Size_4; // [rsp+84h] [rbp-74h]
  int v32; // [rsp+88h] [rbp-70h]
  int v33; // [rsp+8Ch] [rbp-6Ch]
  _IRP *v34; // [rsp+90h] [rbp-68h] BYREF
  PULONG BitMapBuffer; // [rsp+98h] [rbp-60h] BYREF
  _IRP *v36; // [rsp+A0h] [rbp-58h]
  RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-50h] BYREF
  LARGE_INTEGER v38; // [rsp+B8h] [rbp-40h]
  __int64 v39; // [rsp+110h] [rbp+18h] BYREF
  __int64 v40; // [rsp+118h] [rbp+20h] BYREF

  v36 = a2;
  v24 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  Src = 0LL;
  Bcb = 0LL;
  *(_QWORD *)&v21[1] = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  BitMapBuffer = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1224CAu);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v24,
    &v34,
    (__int64)&v40,
    (__int64)&v39,
    1);
  if ( !v39 || !_bittest16((const signed __int16 *)(v39 + 104), 9u) )
  {
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1224D7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v19;
    }
    v20 = 1189080;
    goto LABEL_47;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v34 = MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 8 || Length < 0x10 )
  {
    v19 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1224ECu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v19;
    }
    v20 = 1189101;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    return v19;
  }
  Size = Length - 12;
  v7 = *(unsigned int *)&MasterIrp->Type;
  LODWORD(v39) = *(_DWORD *)&MasterIrp->Type;
  *(_DWORD *)(a1 + 12) |= 1u;
  v8 = v24;
  NtfsAcquireSharedVcb(a1, v24, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x12250Bu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1189131LL);
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), *(_QWORD *)(v8 + 48), 0);
  if ( v7 >= *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL) / (__int64)*(unsigned int *)(v8 + 360) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122519u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1189145LL);
  }
  LODWORD(MasterIrp->MdlAddress) = *(_DWORD *)(v8 + 360);
  v9 = *(_DWORD *)(v8 + 360);
  LODWORD(v40) = v9;
  v28 = v9;
  if ( Size < v9 )
  {
    v8 = v24;
    LODWORD(v39) = v7;
  }
  v10 = v9;
  if ( Size < v9 )
  {
    v10 = Size;
  }
  v21[0] = v10;
  v26 = v10;
  v23 = Size < v9 ? 0x80000005 : 0;
  v27 = v23;
  if ( (_DWORD)v7 )
  {
    v12 = *(void **)&v21[1];
    while ( (_DWORD)v7 )
    {
      v13 = v7 & 0x7FFF;
      v29 = v13;
      v14 = v39;
      LODWORD(v39) = v39 - v13;
      v33 = v39;
      v15.QuadPart = (v14 >> 3) & 0x1FFFF000;
      v38 = v15;
      v16 = *(_QWORD *)(v8 + 208);
      v17 = *(_DWORD *)(v16 + 40) - v15.LowPart;
      if ( v17 > 0x1000 )
      {
        v17 = 4096;
      }
      NtfsMapStream((_LIST_ENTRY *)a1, v16, v15, v17, (PVOID *)&v21[1], (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
      while ( v13 >= 0 )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v13) )
        {
          v32 = 0;
          NtfsMapStream(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(v8 + 48),
            (LARGE_INTEGER)((__int64)(v13 + (int)v39) << *(_DWORD *)(v8 + 492)),
            *(unsigned int *)(v8 + 360),
            &Bcb,
            &Src);
          v10 = v21[0];
          memmove((char *)&MasterIrp->MdlAddress + 4, Src, v21[0]);
          *(_QWORD *)&MasterIrp->Type = v13 + (int)v39;
          v12 = *(void **)&v21[1];
          goto LABEL_33;
        }
        v29 = --v13;
      }
      v12 = *(void **)&v21[1];
      if ( *(_QWORD *)&v21[1] )
      {
        CcUnpinData(*(PVOID *)&v21[1]);
        v12 = 0LL;
        *(_QWORD *)&v21[1] = 0LL;
      }
      LODWORD(v7) = v39 - 1;
      LODWORD(v39) = v39 - 1;
      v10 = v21[0];
    }
LABEL_33:
    v11 = v40;
  }
  else
  {
    Size_4 = 0;
    NtfsMapStream((_LIST_ENTRY *)a1, *(_QWORD *)(v8 + 48), 0LL, *(unsigned int *)(v8 + 360), &Bcb, &Src);
    v11 = v40;
    memmove((char *)&MasterIrp->MdlAddress + 4, Src, v10);
    *(_QWORD *)&MasterIrp->Type = 0LL;
    v12 = *(void **)&v21[1];
  }
  a2->IoStatus.Information = v10 + 12;
  if ( v12 )
  {
    CcUnpinData(v12);
    *(_QWORD *)&v21[1] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 176LL), 0);
  NtfsReleaseVcb(a1, v8);
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, v36 != 0LL, Size >= v11);
  return v23;
}
