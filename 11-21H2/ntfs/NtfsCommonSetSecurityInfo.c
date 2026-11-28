/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C00CD980
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // edi
  __int64 v5; // r12
  __int64 v6; // r15
  __int64 v7; // r13
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rax
  bool v21; // sf
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-78h]
  char v24; // [rsp+40h] [rbp-58h]
  int v25; // [rsp+44h] [rbp-54h]
  __int64 v26; // [rsp+48h] [rbp-50h] BYREF
  int v27[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v28; // [rsp+58h] [rbp-40h]
  __int64 v30; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v31 = 0LL;
  v30 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v26 = 0LL;
  v24 = 0;
  v5 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v28 = v6;
  v7 = *(_QWORD *)(v6 + 48);
  v8 = NtfsDecodeFileObject(a1, v7, (__int64)&v31, &v30, (__int64)v27, (__int64)&v26, 1);
  v10 = (unsigned int)(v8 - 2);
  if ( (v10 & 0xFFFFFFFA) != 0 || v8 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200129u);
    v25 = -1073741811;
LABEL_52:
    if ( NtfsStatusDebugFlags )
    {
      v21 = v25 < 0;
      if ( !v25 )
      {
LABEL_54:
        LOBYTE(v4) = !v21;
        LOBYTE(v9) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v25, v9, v4);
        return (unsigned int)v25;
      }
      if ( v25 != 294
        && (unsigned int)(v25 - 298) > 1
        && (unsigned int)v25 < 0xFFFFFFED
        && v25 != -1073741608
        && v25 != -1073741802
        && v25 != -1073741807
        && (unsigned int)(v25 + 2147483643) > 1
        && v25 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v25, 0x20020Bu);
      }
    }
    v21 = v25 < 0;
    goto LABEL_54;
  }
  if ( (*(_DWORD *)(v31 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x20012Du);
    v25 = -1073741662;
    goto LABEL_52;
  }
  v11 = v26;
  if ( !v26 || (*(_DWORD *)(v26 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(v11 + 100);
    v12 = *(_QWORD *)v27;
    v13 = *(_DWORD *)(*(_QWORD *)v27 + 248LL);
    if ( v13 == 128 && (v10 = 1797LL, **(_WORD **)v27 == 1797)
      || v13 == 160
      && *(_WORD *)(*(_QWORD *)v27 + 256LL) == 8
      && (v10 = **(_QWORD **)(*(_QWORD *)v27 + 264LL), v10 == 0x30003300490024LL)
      && (v10 = 1795LL, (unsigned __int16)(**(_WORD **)v27 - 1795) <= 1u) )
    {
      v25 = FsRtlCheckOplockEx((POPLOCK)(*(_QWORD *)v27 + 88LL), a2, 0, 0LL, 0LL, 0LL);
      if ( v25 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          if ( (unsigned int)v25 < 0xFFFFFFED && v25 != -1073741802 && v25 != -1073741807 )
          {
            v10 = 1LL;
            if ( (unsigned int)(v25 + 2147483643) > 1 && v25 != -1073741608 )
              NtfsStatusTraceAndDebugInternal(0LL, v25, 0x200160u);
          }
        }
        goto LABEL_50;
      }
    }
    v14 = *(_QWORD *)(v11 + 80);
    if ( v14 )
    {
      if ( *(_QWORD *)(v14 + 56) )
      {
        v18 = *(_QWORD *)(v11 + 72);
        if ( v18 )
        {
          v10 = *(_QWORD *)(v18 + 24);
          if ( v10 )
          {
            v5 = *(_QWORD *)(v18 + 24);
            v19 = v30;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(v30 + 96), 0LL);
            v24 = 1;
            NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
            v6 = v28;
          }
        }
      }
    }
    if ( !v5 )
      NtfsAcquireExclusiveFcb(a1, v30, 0LL, 0);
    v15 = *(_DWORD *)(v12 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x200199u);
      v25 = -1073741202;
      goto LABEL_50;
    }
    if ( (v15 & 0x4000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x20019Fu);
      v25 = -1073741431;
      goto LABEL_50;
    }
    v16 = *(_QWORD *)(v11 + 80);
    if ( !v16 )
      goto LABEL_78;
    v10 = *(_QWORD *)(v30 + 320);
    v20 = *(_QWORD *)(v10 + 24);
    if ( !v20 || *(_QWORD *)(v16 + 56) != *(_QWORD *)(v20 + 232) || *(_DWORD *)(v16 + 36) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2001B6u);
      v25 = -1072103423;
      goto LABEL_50;
    }
    v25 = TxfSetupTransactionContextFromCcb(a1, v7, 1, 0, 0LL);
    if ( v25 >= 0 )
    {
LABEL_78:
      if ( !*(_QWORD *)(a1 + 384) || (v25 = NtfsUpgradeFileSecurity(a1, v30), v25 >= 0) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v12, 0LL, 0LL, 0LL);
        CompletionRoutine = *(POPLOCK_WAIT_COMPLETE_ROUTINE *)(v6 + 16);
        v17 = v30;
        v25 = NtfsModifySecurity(a1, CompletionRoutine);
        NtfsCleanupTransaction(a1, v25, 0);
        if ( v25 >= 0 )
          NtfsUpdateFileTimestampsForChange(v17, v11, ~(*(_DWORD *)(v17 + 176) >> 6) & 0x400000);
      }
    }
LABEL_50:
    if ( v24 )
      NtfsReleaseVcb(v10, *(_QWORD *)(v30 + 96));
    goto LABEL_52;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x200139u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x20013Au);
  return 3221225485LL;
}
