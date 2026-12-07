/*
 * XREFs of NtfsSetReparsePointEx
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

__int64 __fastcall NtfsSetReparsePointEx(__int64 a1, _IRP *a2)
{
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned int v6; // r8d
  __int64 v7; // rbx
  int v9; // ecx
  __int64 v10; // rax
  unsigned __int16 v11; // dx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  __int64 v14; // rdi
  unsigned int Options; // r12d
  unsigned int v16; // r8d
  __int64 v17; // [rsp+20h] [rbp-A8h]
  __int64 v18; // [rsp+30h] [rbp-98h]
  unsigned int v19; // [rsp+50h] [rbp-78h]
  int v20[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v21; // [rsp+80h] [rbp-48h]
  __int64 v22; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+E8h] [rbp+20h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  *(_QWORD *)v20 = 0LL;
  v22 = 0LL;
  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v23,
                       &v24,
                       (__int64)v20,
                       (__int64)&v22,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F01F4u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_40;
    }
    v6 = 4129274;
LABEL_39:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, v6);
LABEL_40:
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    return 3221225485LL;
  }
  v7 = v22;
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x3F0206u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0207u);
    }
    return 3221225485LL;
  }
  v9 = *(unsigned __int16 *)(v22 + 104);
  if ( (v9 & 0x102) == 0 && !CurrentStackLocation->FileObject->WriteAccess )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v10 = *(_QWORD *)(v23 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
      {
        v11 = 0;
      }
      v21 = v10 + 32;
      v19 = *(unsigned __int16 *)(v22 + 16) >> 1;
      LODWORD(v18) = v11 >> 1;
      LODWORD(v17) = *(unsigned __int16 *)(v23 + 7952) >> 1;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v19,
        &reparsup_c543,
        KeGetCurrentThread(),
        v23,
        v17,
        *(_QWORD *)(v23 + 7960),
        v18,
        v10 + 32,
        v24,
        *(_QWORD *)(v24 + 8),
        v19,
        *(_QWORD *)(v22 + 24),
        v9,
        0,
        0);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F022Fu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_27;
    }
    v13 = 4129333;
    goto LABEL_26;
  }
  v14 = v23;
  if ( (*(_DWORD *)(v23 + 4) & 0x2000000) != 0 )
  {
    v12 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0244u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_27;
    }
    v13 = 4129349;
LABEL_26:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, v13);
    goto LABEL_27;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( CurrentStackLocation->Parameters.Read.Length )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F025Au);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_40;
    }
    v6 = 4129376;
    goto LABEL_39;
  }
  if ( !a2->AssociatedIrp.MasterIrp )
  {
    v12 = -1073741306;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F026Eu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_27;
    }
    v16 = 4129396;
    goto LABEL_46;
  }
  if ( Options >= 0x20 )
  {
    a2->IoStatus.Information = 0LL;
    if ( !*(_QWORD *)(v7 + 80) || (NtfsAcquireSharedVcb(a1, v14, 1), v4 = 1, (*(_DWORD *)(v14 + 4) & 1) != 0) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v24, *(__int64 *)v20, 0);
      v12 = NtfsSetReparsePointInternal(
              a1,
              (__int64)a2,
              *(__int64 *)v20,
              v7,
              (int *)(&a2->AssociatedIrp.MasterIrp->Size + 1),
              &a2->AssociatedIrp.MasterIrp->MdlAddress,
              *(_DWORD *)a2->AssociatedIrp.MasterIrp,
              Options - 32,
              (PREPARSE_DATA_BUFFER)&a2->AssociatedIrp.MasterIrp->ThreadListEntry);
      LODWORD(v22) = v12;
    }
    else
    {
      v12 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3F0294u);
      }
      LODWORD(v22) = -1073741202;
      v14 = v23;
      v4 = 1;
    }
    if ( v4 )
    {
      NtfsReleaseVcb(a1, v14);
    }
    if ( v12 != 259 )
    {
      v12 = v22;
      if ( NtfsStatusDebugFlags
        && (_DWORD)v22 != 294
        && (_DWORD)v22
        && (unsigned int)(v22 - 298) > 1
        && (unsigned int)v22 < 0xFFFFFFED
        && (_DWORD)v22 != -1073741802
        && (_DWORD)v22 != -1073741807
        && (unsigned int)(v22 + 2147483643) > 1
        && (_DWORD)v22 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x3F02C1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
    }
    return v12;
  }
  v12 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F027Au);
  }
  if ( NtfsStatusDebugFlags )
  {
    v16 = 4129403;
LABEL_46:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v12, v16);
  }
LABEL_27:
  NtfsExtendedCompleteRequestInternal(a1, a2, v12, a2 != 0LL, 0);
  return v12;
}
