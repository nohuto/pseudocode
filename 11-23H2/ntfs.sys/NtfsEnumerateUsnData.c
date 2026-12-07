/*
 * XREFs of NtfsEnumerateUsnData
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _QWORD *p_NamedPipeType; // r14
  unsigned __int16 v6; // r15
  unsigned __int16 v7; // r12
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int v11; // eax
  int v12; // r10d
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-B8h]
  __int64 v17; // [rsp+30h] [rbp-A8h]
  unsigned int v18; // [rsp+50h] [rbp-88h]
  __int64 v19[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v20[2]; // [rsp+68h] [rbp-70h] BYREF
  __int128 v21; // [rsp+78h] [rbp-60h]
  __int128 v22; // [rsp+88h] [rbp-50h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+F8h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  v23 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v6 = 2;
  v7 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v23,
    v19,
    (__int64)&v25,
    (__int64)&v24,
    0);
  if ( !v24 || !_bittest16((const signed __int16 *)(v24 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v24 )
      {
        v12 = *(unsigned __int16 *)(v24 + 104);
      }
      else
      {
        v12 = 0;
      }
      v13 = *(_QWORD *)(v23 + 248);
      v14 = *(_WORD *)(v13 + 6);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
      {
        v14 = 0;
      }
      v19[1] = v13 + 32;
      v15 = v14 >> 1;
      LODWORD(v17) = v15;
      LODWORD(v16) = *(unsigned __int16 *)(v23 + 7952) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v15,
        &fsctrl_c11489,
        KeGetCurrentThread(),
        v23,
        v16,
        *(_QWORD *)(v23 + 7960),
        v17,
        v13 + 32,
        v12);
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122CECu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1191149;
    goto LABEL_67;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122CF6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1191159;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 8 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x122CFCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1191165;
    goto LABEL_67;
  }
  if ( a2->RequestorMode )
  {
    ProbeForRead(p_NamedPipeType, CurrentStackLocation->Parameters.Create.Options, 4u);
    ProbeForWrite(a2->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 4u);
  }
  else if ( CurrentStackLocation->Parameters.CreatePipe.Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || a2->UserBuffer != (PVOID)(((unsigned __int64)a2->UserBuffer + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122D14u);
    }
    v18 = -1073741592;
    goto LABEL_42;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
  {
    goto LABEL_31;
  }
  v7 = *((_WORD *)p_NamedPipeType + 12);
  v6 = *((_WORD *)p_NamedPipeType + 13);
  if ( v7 > v6 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122D23u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D24u);
    }
    return 3221225485LL;
  }
  if ( v7 <= 3u && v6 >= 2u )
  {
LABEL_31:
    *(_QWORD *)&v22 = *p_NamedPipeType;
    if ( ((unsigned __int64)v22 & 0xFFFFFFFFFFFFLL) < 0x10 )
    {
      WORD2(v22) = 0;
      LODWORD(v22) = 16;
    }
    LODWORD(v20[1]) = CurrentStackLocation->Parameters.Read.Length - 8;
    v20[0] = (__int64)a2->UserBuffer + 8;
    HIDWORD(v20[1]) = 8;
    v21 = *(_OWORD *)(p_NamedPipeType + 1);
    WORD4(v22) = v7;
    WORD5(v22) = v6;
    v11 = NtfsIterateMft(
            a1,
            v23,
            &v22,
            0,
            (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsReadUsnWorker,
            (__int64)v20);
    v18 = v11;
    if ( v11 == -1073741789 || v11 == -1073741807 && HIDWORD(v20[1]) != 8 )
    {
      v11 = 0;
      v18 = 0;
    }
    if ( v11 >= 0 )
    {
      a2->IoStatus.Information = HIDWORD(v20[1]);
      *(_QWORD *)a2->UserBuffer = v22;
    }
LABEL_42:
    v8 = v18;
    if ( NtfsStatusDebugFlags
      && v18
      && v18 != 294
      && v18 - 298 > 1
      && v18 < 0xFFFFFFED
      && v18 != -1073741802
      && v18 + 2147483643 > 1
      && v18 != -1073741807
      && v18 != 259
      && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v18, 0x122D6Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v18, a2 != 0LL, (v18 & 0x80000000) == 0);
    return v8;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122D2Du);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122D2Eu);
  }
  return 3221225485LL;
}
