/*
 * XREFs of NtfsReadFileUsnData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReadUsnWorker
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, _IRP *a2)
{
  int v4; // r12d
  unsigned __int16 v5; // cx
  __int16 v6; // dx
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PFILE_OBJECT FileObject; // r15
  __int64 FsContext; // r10
  _DWORD *FsContext2; // r15
  int v11; // eax
  int UsnWorker; // edi
  unsigned int Length; // r8d
  PVOID v14; // rcx
  unsigned int v15; // edi
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  __int16 *v18; // rax
  unsigned int v19; // r8d
  unsigned int v20; // [rsp+30h] [rbp-98h]
  unsigned int v21; // [rsp+30h] [rbp-98h]
  unsigned __int16 v22; // [rsp+34h] [rbp-94h]
  __int16 v23; // [rsp+38h] [rbp-90h]
  PVOID UserBuffer; // [rsp+60h] [rbp-68h] BYREF
  ULONG v25; // [rsp+68h] [rbp-60h]
  unsigned int v26; // [rsp+6Ch] [rbp-5Ch]
  __m128i si128; // [rsp+70h] [rbp-58h]
  __int64 v28; // [rsp+80h] [rbp-48h]
  __int16 v29; // [rsp+88h] [rbp-40h]
  unsigned __int16 v30; // [rsp+8Ah] [rbp-3Eh]
  int v31; // [rsp+8Ch] [rbp-3Ch]
  __int64 v32; // [rsp+E0h] [rbp+18h]
  __int64 v33; // [rsp+E8h] [rbp+20h]

  v4 = 0;
  v20 = 0;
  v28 = 0LL;
  v31 = 0;
  v5 = 2;
  v6 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v32 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v33 = *(_QWORD *)(FsContext + 176);
    if ( FsContext2 )
    {
      v11 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v33 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122FCEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v19 = 1191887;
LABEL_71:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
    return 3221225485LL;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 4 )
  {
    UsnWorker = -1073741592;
LABEL_7:
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length < 0x40 || v5 >= 3u && Length < 0x50 )
    {
      v15 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x123019u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12301Au);
      }
      return v15;
    }
    if ( !FsContext2 || (FsContext2[1] & 0x2000) == 0 )
    {
      v25 = CurrentStackLocation->Parameters.Read.Length;
      UserBuffer = a2->UserBuffer;
      v26 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v29 = v6;
      v30 = v5;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(FsContext + 176), FsContext, 0);
      if ( (*(_DWORD *)(v32 + 496) & 0x10000) != 0 )
      {
        UsnWorker = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12303Fu);
        }
        v21 = -1073741202;
        goto LABEL_22;
      }
      v14 = a2->UserBuffer;
      if ( a2->RequestorMode )
      {
        ProbeForWrite(v14, CurrentStackLocation->Parameters.Read.Length, 4u);
      }
      else if ( v14 != (PVOID)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123059u);
        }
        v21 = -1073741592;
        goto LABEL_22;
      }
      UsnWorker = NtfsReadUsnWorker((_LIST_ENTRY *)a1, v33, (__int64 *)&UserBuffer);
      v21 = UsnWorker;
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v32 + 176), 0);
      if ( UsnWorker >= 0 )
      {
        a2->IoStatus.Information = v26;
      }
      v15 = v21;
      if ( NtfsStatusDebugFlags
        && v21
        && v21 != 294
        && v21 - 298 > 1
        && v21 < 0xFFFFFFED
        && v21 != -1073741608
        && v21 != -1073741802
        && v21 != -1073741807
        && v21 + 2147483643 > 1
        && v21 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v21, 0x123079u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v21, a2 != 0LL, (v21 & 0x80000000) == 0);
      return v15;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123025u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v19 = 1191974;
    goto LABEL_71;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( a2->RequestorMode )
  {
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    UsnWorker = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122FE8u);
    }
    v4 = -1073741592;
    v20 = -1073741592;
    v5 = 2;
    v6 = 2;
    goto LABEL_34;
  }
  v18 = (__int16 *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v5 = v18[1];
  v22 = v5;
  v6 = *v18;
  v23 = *v18;
  if ( (unsigned __int16)*v18 > v5 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122FF7u);
    }
    v4 = -1073741811;
    v20 = -1073741811;
    v5 = v22;
    v6 = v23;
  }
  else if ( (unsigned __int16)v6 > 3u || v5 < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123001u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123002u);
    }
    return 3221225485LL;
  }
  UsnWorker = -1073741592;
LABEL_34:
  FsContext = v32;
  if ( v4 >= 0 )
  {
    goto LABEL_7;
  }
  if ( NtfsStatusDebugFlags && v20 + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v20, 0x12300Cu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags && v20 + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x12300Du);
  }
  return v20;
}
