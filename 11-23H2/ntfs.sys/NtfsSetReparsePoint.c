/*
 * XREFs of NtfsSetReparsePoint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetReparsePointInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, _IRP *a2)
{
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v6; // rbx
  int v7; // ecx
  __int64 v8; // rdi
  ULONG BufferLength; // r12d
  unsigned int v10; // ebx
  unsigned int v12; // r8d
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  unsigned int v15; // r8d
  __int64 v16; // [rsp+20h] [rbp-A8h]
  __int64 v17; // [rsp+30h] [rbp-98h]
  unsigned int v18; // [rsp+50h] [rbp-78h]
  int v19[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v20; // [rsp+80h] [rbp-48h]
  __int64 v21; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+20h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v21 = 0LL;
  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       CurrentStackLocation->FileObject,
                       (__int64)&v22,
                       &v23,
                       (__int64)v19,
                       (__int64)&v21,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00C8u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_30;
    }
    v12 = 4128974;
    goto LABEL_29;
  }
  v6 = v21;
  if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x3F00DAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F00DBu);
    }
    return 3221225485LL;
  }
  v7 = *(unsigned __int16 *)(v21 + 104);
  if ( (v7 & 0x102) == 0 && !CurrentStackLocation->FileObject->WriteAccess )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v13 = *(_QWORD *)(v22 + 248);
      v14 = *(_WORD *)(v13 + 6);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
      {
        v14 = 0;
      }
      v20 = v13 + 32;
      v18 = *(unsigned __int16 *)(v21 + 16) >> 1;
      LODWORD(v17) = v14 >> 1;
      LODWORD(v16) = *(unsigned __int16 *)(v22 + 7952) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v18,
        &reparsup_c243,
        KeGetCurrentThread(),
        v22,
        v16,
        *(_QWORD *)(v22 + 7960),
        v17,
        v13 + 32,
        v23,
        *(_QWORD *)(v23 + 8),
        v18,
        *(_QWORD *)(v21 + 24),
        v7,
        0,
        0);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F0103u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_58;
    }
    v15 = 4129033;
    goto LABEL_44;
  }
  v8 = v22;
  if ( (*(_DWORD *)(v22 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0118u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_58;
    }
    v15 = 4129049;
LABEL_44:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v10, v15);
    goto LABEL_58;
  }
  BufferLength = CurrentStackLocation->Parameters.Create.Options;
  if ( !CurrentStackLocation->Parameters.Read.Length )
  {
    if ( a2->AssociatedIrp.MasterIrp )
    {
      a2->IoStatus.Information = 0LL;
      if ( !*(_QWORD *)(v6 + 80) || (NtfsAcquireSharedVcb(a1, v8, 1), v4 = 1, (*(_DWORD *)(v8 + 4) & 1) != 0) )
      {
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v23, *(__int64 *)v19, 0);
        v10 = NtfsSetReparsePointInternal(
                a1,
                (__int64)a2,
                *(__int64 *)v19,
                v6,
                0LL,
                0LL,
                0,
                BufferLength,
                (PREPARSE_DATA_BUFFER)a2->AssociatedIrp.MasterIrp);
        LODWORD(v21) = v10;
      }
      else
      {
        v10 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F0161u);
        }
        LODWORD(v21) = -1073741202;
        v8 = v22;
        v4 = 1;
      }
      if ( v4 )
      {
        NtfsReleaseVcb(a1, v8);
      }
      if ( v10 != 259 )
      {
        v10 = v21;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v21
          && (_DWORD)v21 != 294
          && (unsigned int)(v21 - 298) > 1
          && (unsigned int)v21 < 0xFFFFFFED
          && (_DWORD)v21 != -1073741802
          && (_DWORD)v21 != -1073741807
          && (unsigned int)(v21 + 2147483643) > 1
          && (_DWORD)v21 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v21, 0x3F018Au);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0LL, (v10 & 0x80000000) == 0);
      }
      return v10;
    }
    v10 = -1073741306;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0142u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000206, 0x3F0148u);
    }
LABEL_58:
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0LL, 0);
    return v10;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F012Eu);
  }
  if ( NtfsStatusDebugFlags )
  {
    v12 = 4129076;
LABEL_29:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, v12);
  }
LABEL_30:
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  return 3221225485LL;
}
