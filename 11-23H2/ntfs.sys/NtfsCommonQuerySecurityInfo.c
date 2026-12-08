/*
 * XREFs of NtfsCommonQuerySecurityInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsQuerySecurity
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, PIRP a2)
{
  int v3; // r14d
  _FILE_OBJECT *FileObject; // r13
  _QWORD *FsContext; // rsi
  __int64 FsContext2; // rdi
  _QWORD *v7; // r15
  int v8; // ecx
  int v9; // r12d
  int v10; // ecx
  __int64 v11; // rcx
  ULONG *p_Options; // r12
  _IRP *v13; // r13
  PVOID v14; // rax
  signed int Security; // eax
  __int64 v16; // rsi
  signed int v17; // edx
  signed int v18; // edx
  bool v19; // sf
  int v21; // [rsp+34h] [rbp-54h]
  int v22; // [rsp+38h] [rbp-50h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+40h] [rbp-48h]

  v3 = 0;
  v22 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v7 = (_QWORD *)FsContext[22];
    v8 = *(_DWORD *)(FsContext[23] + 4LL);
    if ( (v8 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    v9 = 1;
    if ( FsContext2 )
    {
      v10 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    FsContext2 = 0LL;
    v7 = 0LL;
    v9 = 1;
    v10 = 1;
  }
  if ( ((v10 - 2) & 0xFFFFFFFA) == 0 && v10 != 7 )
  {
    NtfsAcquireSharedFcb(a1, (__int64)v7, 0LL, 0);
    if ( FsContext2 && *(int *)(FsContext2 + 4) >= 0 )
    {
      v21 = TxfSetupTransactionContextFromCcb(a1, FileObject, 0, 0, 0LL);
      if ( v21 )
      {
        goto LABEL_35;
      }
      v11 = *(_QWORD *)(FsContext2 + 80);
      if ( !v11 || (*(_DWORD *)(v11 + 4) & 2) == 0 || !*(_DWORD *)(v11 + 36) )
      {
        v9 = 0;
      }
      v22 = v9;
    }
    if ( !v7[26] )
    {
      NtfsReleaseFcbEx(a1, (__int64)v7, 0);
      NtfsAcquireExclusiveFcb(a1, (__int64)v7, 0LL, 0);
    }
    if ( (FsContext[62] & 0x10000) == 0 )
    {
      p_Options = &CurrentStackLocation->Parameters.Create.Options;
      v13 = a2;
      v14 = NtfsMapUserBuffer(a2, 16);
      Security = NtfsQuerySecurity(
                   (_LIST_ENTRY *)a1,
                   FsContext2,
                   v7,
                   (ULONG *)&CurrentStackLocation->Parameters,
                   v14,
                   &CurrentStackLocation->Parameters.Create.Options);
      v21 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          a2->IoStatus.Information = *p_Options;
          Security = -2147483643;
          v21 = -2147483643;
        }
      }
      else
      {
        a2->IoStatus.Information = *p_Options;
      }
      v16 = *(_QWORD *)(a1 + 136);
      if ( a1 != v16 && *(_BYTE *)(a1 + 28) == 3 )
      {
        v16 = a1;
      }
      v17 = *(_DWORD *)(v16 + 20);
      if ( v17 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 0LL);
      }
      if ( Security < 0 && *(_DWORD *)(v16 + 24) )
      {
        NtfsRaiseStatusInternal(a1, Security, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v18 = *(_DWORD *)(v16 + 20);
        if ( v18 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v18, 0LL, 0LL, 0LL);
        }
      }
      goto LABEL_39;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2000A7u);
    }
    v21 = -1073741202;
LABEL_35:
    v13 = a2;
LABEL_39:
    NtfsReleaseFcbEx(a1, (__int64)v7, 0);
    if ( v22 )
    {
      TxfDereferenceForDefaultReader(FsContext2);
    }
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200074u);
  }
  v21 = -1073741811;
  v13 = a2;
LABEL_41:
  if ( !NtfsStatusDebugFlags )
  {
LABEL_48:
    v19 = v21 < 0;
    goto LABEL_43;
  }
  v19 = v21 < 0;
  if ( v21 )
  {
    if ( v21 != 294
      && (unsigned int)(v21 - 298) > 1
      && (unsigned int)v21 < 0xFFFFFFED
      && (unsigned int)(v21 + 2147483643) > 1
      && v21 != -1073741802
      && v21 != -1073741807
      && v21 != -1073741608
      && v21 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v21, 0x2000DDu);
    }
    goto LABEL_48;
  }
LABEL_43:
  LOBYTE(v3) = !v19;
  NtfsExtendedCompleteRequestInternal(a1, v13, v21, 1, v3);
  return (unsigned int)v21;
}
