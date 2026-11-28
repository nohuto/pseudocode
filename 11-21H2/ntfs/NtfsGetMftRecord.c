/*
 * XREFs of NtfsGetMftRecord @ 0x1C022786C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetMftRecord(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  unsigned int v6; // eax
  unsigned int *v7; // r12
  unsigned int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 *v11; // r10
  ULONG *v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // r13d
  PVOID v17; // rdx
  int v18; // r13d
  unsigned int v19; // eax
  LARGE_INTEGER v20; // r8
  __int64 v21; // rdx
  ULONG v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // r9
  unsigned int v26; // ebx
  unsigned int v27; // r8d
  PVOID Bcb; // [rsp+48h] [rbp-C0h] BYREF
  PVOID v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  void *Src; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-A0h]
  int v33; // [rsp+6Ch] [rbp-9Ch]
  int v34; // [rsp+70h] [rbp-98h]
  unsigned int Size; // [rsp+74h] [rbp-94h]
  int Size_4; // [rsp+78h] [rbp-90h]
  int v37; // [rsp+7Ch] [rbp-8Ch]
  int v38; // [rsp+80h] [rbp-88h]
  __int64 *v39; // [rsp+88h] [rbp-80h]
  unsigned int v40; // [rsp+90h] [rbp-78h]
  unsigned int *v41; // [rsp+98h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD *v43; // [rsp+A8h] [rbp-60h]
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER v45; // [rsp+C0h] [rbp-48h]
  __int64 v46; // [rsp+120h] [rbp+18h] BYREF
  __int64 v47; // [rsp+128h] [rbp+20h] BYREF

  v43 = a2;
  v30 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  Src = 0LL;
  v29 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  BitMapBuffer = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x12251Fu);
  v4 = a2[23];
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v30, &v41, (__int64)&v47, (__int64)&v46, 1);
  if ( !v46 || (*(_WORD *)(v46 + 104) & 0x200) == 0 )
  {
    v26 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12252Cu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v26;
    v27 = 1189165;
    goto LABEL_48;
  }
  v6 = *(_DWORD *)(v4 + 16);
  v7 = (unsigned int *)a2[3];
  v8 = *(_DWORD *)(v4 + 8);
  v41 = v7;
  if ( v6 < 8 || v8 < 0x10 )
  {
    v26 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122541u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v26;
    v27 = 1189186;
LABEL_48:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
    return v26;
  }
  v40 = v8 - 12;
  v9 = *v7;
  LODWORD(v46) = v9;
  LODWORD(v47) = v9;
  *(_DWORD *)(a1 + 12) |= 1u;
  v10 = v30;
  NtfsAcquireSharedVcb(a1, v30, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122560u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1189216LL);
  }
  v39 = (__int64 *)(v10 + 48);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL), *(_QWORD *)(v10 + 48), 0);
  v11 = v39;
  v12 = (ULONG *)(v10 + 360);
  if ( v9 >= *(_QWORD *)(*v39 + 40) / (__int64)*(unsigned int *)(v10 + 360) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12256Eu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1189230LL);
  }
  v7[2] = *(_DWORD *)(v10 + 360);
  v13 = *v12;
  LODWORD(v39) = v13;
  v14 = v8 - 12;
  if ( v8 - 12 < v13 )
  {
    v10 = v30;
    LODWORD(v9) = v47;
    LODWORD(v46) = v47;
  }
  v15 = v13;
  if ( v14 < v13 )
    v15 = v14;
  Size = v15;
  v32 = v15;
  LODWORD(v47) = v14 < v13 ? 0x80000005 : 0;
  v33 = v47;
  if ( (_DWORD)v9 )
  {
    v17 = Bcb;
    while ( (_DWORD)v9 )
    {
      v18 = v9 & 0x7FFF;
      v34 = v18;
      v19 = v46;
      LODWORD(v46) = v46 - v18;
      v38 = v46;
      v20.QuadPart = (v19 >> 3) & 0x1FFFF000;
      v45 = v20;
      v21 = *(_QWORD *)(v10 + 208);
      v22 = *(_DWORD *)(v21 + 40) - v20.LowPart;
      if ( v22 > 0x1000 )
        v22 = 4096;
      NtfsMapStream(a1, v21, v20, v22, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v22);
      while ( v18 >= 0 )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)v18) )
        {
          v37 = 0;
          v46 = v18 + (int)v46;
          NtfsMapStream(
            a1,
            *(_QWORD *)(v10 + 48),
            (LARGE_INTEGER)(v46 << *(_DWORD *)(v10 + 492)),
            *(_DWORD *)(v10 + 360),
            &v29,
            &Src);
          v15 = Size;
          v16 = v47;
          memmove(v7 + 3, Src, Size);
          *(_QWORD *)v7 = v46;
          goto LABEL_21;
        }
        v34 = --v18;
      }
      v17 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v17 = 0LL;
        Bcb = 0LL;
      }
      LODWORD(v9) = v46 - 1;
      LODWORD(v46) = v46 - 1;
      v15 = Size;
    }
    v16 = v47;
  }
  else
  {
    Size_4 = 0;
    NtfsMapStream(a1, *v11, 0LL, *v12, &v29, &Src);
    v16 = v47;
    memmove(v7 + 3, Src, v15);
    *(_QWORD *)v7 = 0LL;
LABEL_21:
    v17 = Bcb;
  }
  a2[7] = v15 + 12;
  if ( v17 )
  {
    CcUnpinData(v17);
    Bcb = 0LL;
  }
  if ( v29 )
  {
    CcUnpinData(v29);
    v29 = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 176LL), 0);
  NtfsReleaseVcb(v23, v10);
  LOBYTE(v24) = v43 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v16, v24, v40 >= (unsigned int)v39);
  return v16;
}
