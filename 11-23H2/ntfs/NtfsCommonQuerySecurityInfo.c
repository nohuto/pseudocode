/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00F7C70
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00527BC (TxfDereferenceForDefaultReader.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsQuerySecurity @ 0x1C00F7FA4 (NtfsQuerySecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r14d
  __int64 v6; // r13
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r15
  int v10; // ecx
  int v11; // r12d
  int v12; // ecx
  __int64 v13; // rcx
  unsigned int *v14; // r12
  _IRP *v15; // r13
  PVOID v16; // rax
  int Security; // eax
  __int64 v18; // rsi
  int v19; // edx
  int v20; // edx
  bool v21; // sf
  int v23; // [rsp+34h] [rbp-54h]
  int v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]

  v5 = 0;
  v24 = 0;
  v25 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v25 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 176);
    v10 = *(_DWORD *)(*(_QWORD *)(v7 + 184) + 4LL);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    v11 = 1;
    if ( v8 )
      v12 = *(unsigned __int8 *)(v8 + 88);
    else
      v12 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v11 = 1;
    v12 = 1;
  }
  if ( ((v12 - 2) & 0xFFFFFFFA) == 0 && v12 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v9, 0LL, 0);
    if ( v8 && *(int *)(v8 + 4) >= 0 )
    {
      v23 = TxfSetupTransactionContextFromCcb(a1, v6, 0, 0, 0LL);
      if ( v23 )
        goto LABEL_35;
      v13 = *(_QWORD *)(v8 + 80);
      if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || !*(_DWORD *)(v13 + 36) )
        v11 = 0;
      v24 = v11;
    }
    if ( !*(_QWORD *)(v9 + 208) )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x10000) == 0 )
    {
      v14 = (unsigned int *)(v25 + 16);
      v15 = (_IRP *)a2;
      v16 = NtfsMapUserBuffer(a2, 16);
      Security = NtfsQuerySecurity(a1, v8, v9, v25 + 8, v16, v25 + 16, 1);
      v23 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          *(_QWORD *)(a2 + 56) = *v14;
          Security = -2147483643;
          v23 = -2147483643;
        }
      }
      else
      {
        *(_QWORD *)(a2 + 56) = *v14;
      }
      v18 = *(_QWORD *)(a1 + 136);
      if ( a1 != v18 && *(_BYTE *)(a1 + 28) == 3 )
        v18 = a1;
      v19 = *(_DWORD *)(v18 + 20);
      if ( v19 < 0 )
        NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
      if ( Security < 0 && *(_DWORD *)(v18 + 24) )
        NtfsRaiseStatusInternal(a1, Security, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v20 = *(_DWORD *)(v18 + 20);
        if ( v20 < 0 )
          NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
      }
      goto LABEL_39;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2000A7u);
    v23 = -1073741202;
LABEL_35:
    v15 = (_IRP *)a2;
LABEL_39:
    NtfsReleaseFcbEx(a1, v9, 0);
    if ( v24 )
      TxfDereferenceForDefaultReader(v8);
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200074u);
  v23 = -1073741811;
  v15 = (_IRP *)a2;
LABEL_41:
  if ( !NtfsStatusDebugFlags )
  {
LABEL_48:
    v21 = v23 < 0;
    goto LABEL_43;
  }
  v21 = v23 < 0;
  if ( v23 )
  {
    if ( v23 != 294
      && (unsigned int)(v23 - 298) > 1
      && (unsigned int)v23 < 0xFFFFFFED
      && (unsigned int)(v23 + 2147483643) > 1
      && v23 != -1073741802
      && v23 != -1073741807
      && v23 != -1073741608
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v23, 0x2000DDu);
    }
    goto LABEL_48;
  }
LABEL_43:
  LOBYTE(v5) = !v21;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v15, v23, a4, v5);
  return (unsigned int)v23;
}
