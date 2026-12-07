/*
 * XREFs of NtfsEncryptionFsctl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *v4; // rbx
  char v5; // di
  __int64 v6; // r13
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  PVOID v13; // r12
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rax
  ULONG Options; // ecx
  int v16; // r12d
  __int64 v17; // rdi
  BOOLEAN v18; // bl
  unsigned int i; // eax
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // eax
  signed int v23; // eax
  signed int v24; // ebx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  unsigned int *v27; // r9
  char v29; // [rsp+E0h] [rbp-B8h]
  unsigned int v30; // [rsp+E0h] [rbp-B8h]
  ULONG Length; // [rsp+E8h] [rbp-B0h] BYREF
  unsigned int Length_4; // [rsp+ECh] [rbp-ACh]
  int v33; // [rsp+F0h] [rbp-A8h]
  __int64 v34; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+100h] [rbp-98h] BYREF
  __int64 v36; // [rsp+108h] [rbp-90h] BYREF
  __int64 v37; // [rsp+110h] [rbp-88h] BYREF
  __int64 v38; // [rsp+118h] [rbp-80h]
  unsigned int *v39; // [rsp+120h] [rbp-78h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+128h] [rbp-70h]
  PVOID v41; // [rsp+130h] [rbp-68h]
  PNAMED_PIPE_CREATE_PARAMETERS v42; // [rsp+138h] [rbp-60h]
  __int64 (__fastcall *v43)(PNAMED_PIPE_CREATE_PARAMETERS, _QWORD, PVOID, ULONG *, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, char, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+140h] [rbp-58h]
  __int64 v44; // [rsp+148h] [rbp-50h]
  _QWORD *v45; // [rsp+150h] [rbp-48h]
  char v46; // [rsp+1A8h] [rbp+10h] BYREF
  char v47; // [rsp+1B0h] [rbp+18h] BYREF
  char v48; // [rsp+1B8h] [rbp+20h] BYREF

  v35 = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = CurrentStackLocation;
  v46 = 0;
  v48 = 0;
  v5 = 0;
  v29 = 0;
  v47 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)v4->FileObject,
                       (__int64)&v35,
                       &v37,
                       (__int64)&v34,
                       (__int64)&v36,
                       0)
     - 2 > 1
    || (v6 = v34, (*(_DWORD *)(v34 + 192) & 0x80000) != 0) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123834u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1194037;
LABEL_96:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( *(_BYTE *)(v35 + 778) < 2u )
  {
    v7 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x12383Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1194047;
    goto LABEL_96;
  }
  v9 = v36;
  if ( v36 && (*(_DWORD *)(v36 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12384Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1194059;
    goto LABEL_96;
  }
  v10 = v37;
  v11 = *(_QWORD *)(v37 + 328);
  if ( !v11 )
  {
    goto LABEL_22;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
  v12 = *(_QWORD *)(v10 + 328);
  if ( (*(_DWORD *)(v12 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
    v7 = -1072103362;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC019003E, 0x12385Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1194078;
    goto LABEL_96;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
LABEL_22:
  v13 = NtfsMapUserBuffer((__int64)a2, 16);
  v41 = v13;
  Length = v4->Parameters.Read.Length;
  Parameters = v4->Parameters.CreatePipe.Parameters;
  v42 = Parameters;
  Options = v4->Parameters.Create.Options;
  LODWORD(v34) = Options;
  if ( a2->RequestorMode )
  {
    ProbeForRead(Parameters, Options, 1u);
    ProbeForWrite(v13, Length, 1u);
  }
  v16 = 0;
  if ( !*(_QWORD *)(v10 + 112) )
  {
    goto LABEL_46;
  }
  v17 = 0LL;
  v18 = 0;
  if ( *(_WORD *)v10 == 1794 )
  {
    v17 = v10;
  }
  else if ( *(_QWORD *)(v10 + 16) )
  {
    v17 = *(_QWORD *)(v10 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2160LL)) )
    {
      if ( v18 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_37;
    }
    if ( v18 )
    {
      break;
    }
LABEL_37:
    v18 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 112), 1u);
    if ( !v18 )
    {
      goto LABEL_45;
    }
  }
  Length_4 = 0;
  for ( i = 0; ; ++i )
  {
    Length_4 = i;
    if ( i >= 2 )
    {
      break;
    }
    v20 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v20 || v20 == v10 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v10;
      break;
    }
  }
LABEL_45:
  v5 = 0;
LABEL_46:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
  v21 = *(_DWORD *)(v6 + 248);
  if ( v21 == 128 )
  {
    if ( *(_QWORD *)(v6 + 616) == -1LL )
    {
      v5 = 1;
    }
    v29 = v5;
  }
  v22 = *(_DWORD *)(v6 + 496);
  if ( (v22 & 0x10000) == 0 )
  {
    if ( (v22 & 0x1000000) != 0 )
    {
      v30 = -1073741816;
      goto LABEL_54;
    }
    v45 = (_QWORD *)(v6 + 488);
    v44 = *(_QWORD *)(v6 + 488);
    v43 = (__int64 (__fastcall *)(PNAMED_PIPE_CREATE_PARAMETERS, _QWORD, PVOID, ULONG *, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, char, bool, __int64, char *, char *, __int64, char *, __int64))qword_1C00A8238;
    if ( !qword_1C00A8238 )
    {
      v24 = -1073741808;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x123921u);
      }
      v30 = -1073741808;
      a2->IoStatus.Information = 0LL;
      goto LABEL_79;
    }
    v33 = 0;
    v38 = 0LL;
    if ( (*(_DWORD *)(v10 + 176) & 0x4000) != 0 )
    {
      v16 = 2;
      v33 = 2;
      if ( (*(_WORD *)(v6 + 444) & 0x4000) != 0 )
      {
        v16 = 3;
      }
      v33 = v16;
    }
    if ( v35 )
    {
      v38 = *(_QWORD *)(v35 + 224);
    }
    v39 = (unsigned int *)(v6 + 192);
    v23 = v43(
            v42,
            (unsigned int)v34,
            v41,
            &Length,
            v16,
            *(unsigned __int16 *)(v36 + 104),
            (*(_DWORD *)(v35 + 4) >> 25) & 1,
            CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
            v37,
            *(_QWORD *)(a1 + 104),
            a1,
            v35 - 384,
            v38,
            v6,
            v21 == 160,
            1,
            *(_QWORD *)(v10 + 208) + 28LL,
            v6 + 256,
            v29,
            *(int *)(v6 + 192) < 0,
            v35 + 24,
            &v46,
            &v48,
            v6 + 500,
            &v47,
            v6 + 488);
    v24 = v23;
    v30 = v23;
    if ( v23 < 0 )
    {
      NtfsRaiseStatusInternal(a1, v23, 0LL, 0LL, 0LL);
    }
    v25 = v44;
    if ( v44 )
    {
      v26 = v45;
    }
    else
    {
      v26 = (_QWORD *)(v6 + 488);
      if ( *(_QWORD *)(v6 + 488) )
      {
        v27 = (unsigned int *)(v6 + 192);
        *(_DWORD *)(v6 + 192) &= ~0x1000000u;
        goto LABEL_70;
      }
    }
    v27 = v39;
LABEL_70:
    if ( v25 && !*v26 )
    {
      ClearFlagInterlocked(v27, 0x80000000);
    }
    if ( v46 )
    {
      SetFlagInterlocked(v27, 0x80000000);
    }
    a2->IoStatus.Information = Length;
LABEL_79:
    NtfsCleanupTransaction(a1, v24, 1);
    goto LABEL_80;
  }
  v30 = -1073741202;
LABEL_54:
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v30, 0x1238AEu);
  }
LABEL_80:
  v7 = v30;
  if ( NtfsStatusDebugFlags
    && v30 != 294
    && v30
    && v30 - 298 > 1
    && v30 < 0xFFFFFFED
    && v30 != -1073741608
    && v30 != -1073741802
    && v30 != -1073741807
    && v30 + 2147483643 > 1
    && v30 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v30, 0x123935u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v30, a2 != 0LL, (v30 & 0x80000000) == 0);
  return v7;
}
