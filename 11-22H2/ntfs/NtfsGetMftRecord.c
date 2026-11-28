/*
 * XREFs of NtfsGetMftRecord @ 0x1C01DD2B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059410 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsMapStream @ 0x1C014EF14 (NtfsMapStream.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int *v6; // r13
  unsigned int v7; // ecx
  __int64 v8; // r12
  __int64 v9; // r14
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r12d
  void *v13; // rdx
  int v14; // r12d
  unsigned int v15; // eax
  LARGE_INTEGER v16; // r8
  __int64 v17; // rdx
  ULONG v18; // ebx
  __int64 v19; // r9
  unsigned int v21; // ebx
  unsigned int v22; // r8d
  _DWORD v23[3]; // [rsp+44h] [rbp-B4h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-A0h]
  __int64 v26; // [rsp+60h] [rbp-98h] BYREF
  void *Src; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-88h]
  unsigned int v29; // [rsp+74h] [rbp-84h]
  unsigned int v30; // [rsp+78h] [rbp-80h]
  int v31; // [rsp+7Ch] [rbp-7Ch]
  unsigned int Size; // [rsp+80h] [rbp-78h]
  int Size_4; // [rsp+84h] [rbp-74h]
  int v34; // [rsp+88h] [rbp-70h]
  int v35; // [rsp+8Ch] [rbp-6Ch]
  unsigned int *v36; // [rsp+90h] [rbp-68h] BYREF
  PULONG BitMapBuffer; // [rsp+98h] [rbp-60h] BYREF
  _IRP *v38; // [rsp+A0h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-50h] BYREF
  LARGE_INTEGER v40; // [rsp+B8h] [rbp-40h]
  __int64 v41; // [rsp+110h] [rbp+18h] BYREF
  __int64 v42; // [rsp+118h] [rbp+20h] BYREF

  v38 = a2;
  v26 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  Src = 0LL;
  Bcb = 0LL;
  *(_QWORD *)&v23[1] = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  BitMapBuffer = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1224CAu);
  v4 = *((_QWORD *)a2 + 23);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v26, &v36, (__int64)&v42, (__int64)&v41, 1);
  if ( !v41 || !_bittest16((const signed __int16 *)(v41 + 104), 9u) )
  {
    v21 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1224D7u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v22 = 1189080;
    goto LABEL_47;
  }
  v6 = (unsigned int *)*((_QWORD *)a2 + 3);
  v7 = *(_DWORD *)(v4 + 8);
  v36 = v6;
  if ( *(_DWORD *)(v4 + 16) < 8u || v7 < 0x10 )
  {
    v21 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1224ECu);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v22 = 1189101;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v22);
    return v21;
  }
  Size = v7 - 12;
  v8 = *v6;
  LODWORD(v41) = *v6;
  *(_DWORD *)(a1 + 12) |= 1u;
  v9 = v26;
  NtfsAcquireSharedVcb(a1, v26, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12250Bu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1189131LL);
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 176LL), *(_QWORD *)(v9 + 48), 0);
  if ( v8 >= *(_QWORD *)(*(_QWORD *)(v9 + 48) + 40LL) / (__int64)*(unsigned int *)(v9 + 360) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122519u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1189145LL);
  }
  v6[2] = *(_DWORD *)(v9 + 360);
  v10 = *(_DWORD *)(v9 + 360);
  LODWORD(v42) = v10;
  v30 = v10;
  if ( Size < v10 )
  {
    v9 = v26;
    LODWORD(v41) = v8;
  }
  v11 = v10;
  if ( Size < v10 )
    v11 = Size;
  v23[0] = v11;
  v28 = v11;
  v25 = Size < v10 ? 0x80000005 : 0;
  v29 = v25;
  if ( (_DWORD)v8 )
  {
    v13 = *(void **)&v23[1];
    while ( (_DWORD)v8 )
    {
      v14 = v8 & 0x7FFF;
      v31 = v14;
      v15 = v41;
      LODWORD(v41) = v41 - v14;
      v35 = v41;
      v16.QuadPart = (v15 >> 3) & 0x1FFFF000;
      v40 = v16;
      v17 = *(_QWORD *)(v9 + 208);
      v18 = *(_DWORD *)(v17 + 40) - v16.LowPart;
      if ( v18 > 0x1000 )
        v18 = 4096;
      NtfsMapStream(a1, v17, v16, v18, (PVOID *)&v23[1], (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v18);
      while ( v14 >= 0 )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v14) )
        {
          v34 = 0;
          NtfsMapStream(
            a1,
            *(_QWORD *)(v9 + 48),
            (LARGE_INTEGER)((__int64)(v14 + (int)v41) << *(_DWORD *)(v9 + 492)),
            *(_DWORD *)(v9 + 360),
            &Bcb,
            &Src);
          v11 = v23[0];
          memmove(v6 + 3, Src, v23[0]);
          *(_QWORD *)v6 = v14 + (int)v41;
          v13 = *(void **)&v23[1];
          goto LABEL_33;
        }
        v31 = --v14;
      }
      v13 = *(void **)&v23[1];
      if ( *(_QWORD *)&v23[1] )
      {
        CcUnpinData(*(PVOID *)&v23[1]);
        v13 = 0LL;
        *(_QWORD *)&v23[1] = 0LL;
      }
      LODWORD(v8) = v41 - 1;
      LODWORD(v41) = v41 - 1;
      v11 = v23[0];
    }
LABEL_33:
    v12 = v42;
  }
  else
  {
    Size_4 = 0;
    NtfsMapStream(a1, *(_QWORD *)(v9 + 48), 0LL, *(_DWORD *)(v9 + 360), &Bcb, &Src);
    v12 = v42;
    memmove(v6 + 3, Src, v11);
    *(_QWORD *)v6 = 0LL;
    v13 = *(void **)&v23[1];
  }
  *((_QWORD *)a2 + 7) = v11 + 12;
  if ( v13 )
  {
    CcUnpinData(v13);
    *(_QWORD *)&v23[1] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 176LL), 0);
  NtfsReleaseVcb(a1, v9);
  LOBYTE(v19) = v38 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v25, v19, Size >= v12);
  return v25;
}
