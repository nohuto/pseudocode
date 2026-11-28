/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00EAB20
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C004FBD8 (TxfDereferenceForDefaultReader.c)
 *     NtfsQuerySecurity @ 0x1C00EAE40 (NtfsQuerySecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r14d
  __int64 v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r15
  int v11; // ecx
  char v12; // cl
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // r13
  PVOID v16; // rax
  int Security; // eax
  __int64 v18; // rsi
  int v19; // edx
  int v20; // edx
  bool v21; // sf
  int v23; // [rsp+34h] [rbp-44h]
  int v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+88h] [rbp+10h]

  v6 = 0;
  v24 = 0;
  v25 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v25 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 176);
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
    {
      v12 = *(_BYTE *)(v9 + 88);
      if ( ((v12 - 2) & 0xFA) == 0 && v12 != 7 )
      {
        NtfsAcquireSharedFcb(a1, v10, 0LL, 0);
        if ( *(int *)(v9 + 4) >= 0 )
        {
          v23 = TxfSetupTransactionContextFromCcb(a1, v7, 0, 0, 0LL);
          if ( v23 )
          {
LABEL_36:
            NtfsReleaseFcbEx(a1, v10, 0);
            if ( v24 )
              TxfDereferenceForDefaultReader(v9);
            goto LABEL_38;
          }
          v13 = *(_QWORD *)(v9 + 80);
          if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
            v14 = 0;
          v24 = v14;
        }
        if ( !*(_QWORD *)(v10 + 208) )
        {
          NtfsReleaseFcbEx(a1, v10, 0);
          NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
        }
        if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2000A7u);
          v23 = -1073741202;
        }
        else
        {
          v15 = (unsigned int *)(v25 + 16);
          v16 = NtfsMapUserBuffer(a2, 16);
          Security = NtfsQuerySecurity(a1, v9, v10, v25 + 8, v16, v25 + 16, 1);
          v23 = Security;
          if ( Security < 0 )
          {
            if ( Security == -1073741789 )
            {
              *(_QWORD *)(a2 + 56) = *v15;
              Security = -2147483643;
              v23 = -2147483643;
            }
          }
          else
          {
            *(_QWORD *)(a2 + 56) = *v15;
          }
          v18 = *(_QWORD *)(a1 + 136);
          if ( a1 != v18 && *(_BYTE *)(a1 + 28) == 3 )
            v18 = a1;
          v19 = *(_DWORD *)(v18 + 20);
          if ( v19 < 0 )
            NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
          if ( Security < 0 && *(_DWORD *)(v18 + 24) )
            NtfsRaiseStatusInternal(a1, Security, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 264) || *(_DWORD *)(a1 + 268) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v20 = *(_DWORD *)(v18 + 20);
            if ( v20 < 0 )
              NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
          }
        }
        goto LABEL_36;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200074u);
  v23 = -1073741811;
LABEL_38:
  if ( !NtfsStatusDebugFlags )
  {
LABEL_45:
    v21 = v23 < 0;
    goto LABEL_40;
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
    goto LABEL_45;
  }
LABEL_40:
  LOBYTE(v6) = !v21;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a4, v6);
  return (unsigned int)v23;
}
