/*
 * XREFs of NtfsCommonSetSecurityInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsModifySecurity
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpgradeFileSecurity
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 FileObject; // r12
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // r8
  ULONG *p_Parameters; // r9
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rax
  PUNICODE_STRING FileName; // [rsp+20h] [rbp-78h]
  char v21; // [rsp+40h] [rbp-58h]
  int v22; // [rsp+44h] [rbp-54h]
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  _IO_STACK_LOCATION *v24; // [rsp+50h] [rbp-48h]
  __int64 v25; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+20h] BYREF

  v26 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v27 = 0LL;
  v21 = 0;
  v4 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v24 = CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v7 = NtfsDecodeFileObject(a1, FileObject, (__int64)&v26, &v25, (__int64)&v23, (__int64)&v27, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200129u);
    }
    v22 = -1073741811;
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(v26 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x20012Du);
    }
    v22 = -1073741662;
    goto LABEL_52;
  }
  v8 = v27;
  if ( !v27 || (*(_DWORD *)(v27 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v8 + 100);
    v9 = v23;
    v10 = *(_DWORD *)(v23 + 248);
    if ( v10 == 128 && *(_WORD *)v23 == 1797
      || v10 == 160
      && *(_WORD *)(v23 + 256) == 8
      && **(_QWORD **)(v23 + 264) == 0x30003300490024LL
      && (unsigned __int16)(*(_WORD *)v23 - 1795) <= 1u )
    {
      v22 = FsRtlCheckOplockEx((POPLOCK)(v23 + 88), a2, 0, 0LL, 0LL, 0LL);
      if ( v22 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v22 < 0xFFFFFFED
          && v22 != -1073741802
          && v22 != -1073741807
          && (unsigned int)(v22 + 2147483643) > 1
          && v22 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v22, 0x200160u);
        }
        goto LABEL_50;
      }
    }
    v11 = *(_QWORD *)(v8 + 80);
    if ( v11 )
    {
      if ( *(_QWORD *)(v11 + 56) )
      {
        v16 = *(_QWORD *)(v8 + 72);
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 24) )
          {
            v4 = *(_QWORD *)(v16 + 24);
            v17 = v25;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(v25 + 96), 0);
            v21 = 1;
            NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
            CurrentStackLocation = v24;
          }
        }
      }
    }
    if ( !v4 )
    {
      NtfsAcquireExclusiveFcb(a1, v25, 0LL, 0);
    }
    v12 = *(_DWORD *)(v9 + 496);
    if ( (v12 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x200199u);
      }
      v22 = -1073741202;
      goto LABEL_50;
    }
    if ( (v12 & 0x4000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x20019Fu);
      }
      v22 = -1073741431;
      goto LABEL_50;
    }
    v13 = *(_QWORD *)(v8 + 80);
    if ( !v13 )
    {
      goto LABEL_77;
    }
    v18 = *(_QWORD *)(*(_QWORD *)(v25 + 328) + 24LL);
    if ( !v18 || *(_QWORD *)(v13 + 56) != *(_QWORD *)(v18 + 232) || *(_DWORD *)(v13 + 36) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2001B6u);
      }
      v22 = -1072103423;
      goto LABEL_50;
    }
    v22 = TxfSetupTransactionContextFromCcb(a1, FileObject, 1, 0, 0LL);
    if ( v22 >= 0 )
    {
LABEL_77:
      if ( !*(_QWORD *)(a1 + 392) || (v22 = NtfsUpgradeFileSecurity(a1, v25), v22 >= 0) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v9, 2048, 0, 0LL, 0LL, 0LL);
        p_Parameters = (ULONG *)&CurrentStackLocation->Parameters;
        FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
        v15 = v25;
        v22 = NtfsModifySecurity((_LIST_ENTRY *)a1, v8, v25, p_Parameters, FileName);
        NtfsCleanupTransaction(a1, v22, 0);
        if ( v22 >= 0 )
        {
          NtfsUpdateFileTimestampsForChange(v15, v8, ~(*(_DWORD *)(v15 + 176) >> 6) & 0x400000);
        }
      }
    }
LABEL_50:
    if ( v21 )
    {
      NtfsReleaseVcb(a1, *(_QWORD *)(v25 + 96));
    }
LABEL_52:
    if ( NtfsStatusDebugFlags
      && v22
      && v22 != 294
      && (unsigned int)(v22 - 298) > 1
      && (unsigned int)v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && (unsigned int)(v22 + 2147483643) > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x20020Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, v22 >= 0);
    return (unsigned int)v22;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x200139u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x20013Au);
  }
  return 3221225485LL;
}
