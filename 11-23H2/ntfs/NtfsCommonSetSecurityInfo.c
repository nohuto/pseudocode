/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C0146710
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028E88 (NtfsUpgradeFileSecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsModifySecurity @ 0x1C0146B90 (NtfsModifySecurity.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148FBC (NtfsUpdateFileTimestampsForChange.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v6; // r12
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v21; // [rsp+20h] [rbp-78h]
  char v22; // [rsp+40h] [rbp-58h]
  int v23; // [rsp+44h] [rbp-54h]
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  __int64 v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h] BYREF

  v27 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v28 = 0LL;
  v22 = 0;
  v4 = 0LL;
  v5 = *((_QWORD *)a2 + 23);
  v25 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = NtfsDecodeFileObject(a1, v6, (__int64)&v27, &v26, (__int64)&v24, (__int64)&v28, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200129u);
    v23 = -1073741811;
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x20012Du);
    v23 = -1073741662;
    goto LABEL_52;
  }
  v9 = v28;
  if ( !v28 || (*(_DWORD *)(v28 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v9 + 100);
    v10 = v24;
    v11 = *(_DWORD *)(v24 + 248);
    if ( v11 == 128 && *(_WORD *)v24 == 1797
      || v11 == 160
      && *(_WORD *)(v24 + 256) == 8
      && **(_QWORD **)(v24 + 264) == 0x30003300490024LL
      && (unsigned __int16)(*(_WORD *)v24 - 1795) <= 1u )
    {
      v23 = FsRtlCheckOplockEx((POPLOCK)(v24 + 88), a2, 0, 0LL, 0LL, 0LL);
      if ( v23 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v23 < 0xFFFFFFED
          && v23 != -1073741802
          && v23 != -1073741807
          && (unsigned int)(v23 + 2147483643) > 1
          && v23 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v23, 0x200160u);
        }
        goto LABEL_50;
      }
    }
    v12 = *(_QWORD *)(v9 + 80);
    if ( v12 )
    {
      if ( *(_QWORD *)(v12 + 56) )
      {
        v17 = *(_QWORD *)(v9 + 72);
        if ( v17 )
        {
          if ( *(_QWORD *)(v17 + 24) )
          {
            v4 = *(_QWORD *)(v17 + 24);
            v18 = v26;
            NtfsAcquireSharedVcb(a1, *(_QWORD *)(v26 + 96), 0);
            v22 = 1;
            NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
            NtfsAcquireExclusiveScbEx(a1, v4, 0);
            v5 = v25;
          }
        }
      }
    }
    if ( !v4 )
      NtfsAcquireExclusiveFcb(a1, v26, 0LL, 0);
    v13 = *(_DWORD *)(v10 + 496);
    if ( (v13 & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x200199u);
      v23 = -1073741202;
      goto LABEL_50;
    }
    if ( (v13 & 0x4000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x20019Fu);
      v23 = -1073741431;
      goto LABEL_50;
    }
    v14 = *(_QWORD *)(v9 + 80);
    if ( !v14 )
      goto LABEL_77;
    v19 = *(_QWORD *)(*(_QWORD *)(v26 + 320) + 24LL);
    if ( !v19 || *(_QWORD *)(v14 + 56) != *(_QWORD *)(v19 + 232) || *(_DWORD *)(v14 + 36) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2001B6u);
      v23 = -1072103423;
      goto LABEL_50;
    }
    v23 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0, 0LL);
    if ( v23 >= 0 )
    {
LABEL_77:
      if ( !*(_QWORD *)(a1 + 392) || (v23 = NtfsUpgradeFileSecurity(a1, v26), v23 >= 0) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v10, 2048LL, 0, 0LL, 0LL, 0LL);
        v15 = v5 + 8;
        v21 = *(_QWORD *)(v5 + 16);
        v16 = v26;
        v23 = NtfsModifySecurity(a1, v9, v26, v15, v21);
        NtfsCleanupTransaction(a1, v23, 0);
        if ( v23 >= 0 )
          NtfsUpdateFileTimestampsForChange(v16, v9, ~(*(_DWORD *)(v16 + 176) >> 6) & 0x400000);
      }
    }
LABEL_50:
    if ( v22 )
      NtfsReleaseVcb(a1, *(_QWORD *)(v26 + 96));
LABEL_52:
    if ( NtfsStatusDebugFlags
      && v23
      && v23 != 294
      && (unsigned int)(v23 - 298) > 1
      && (unsigned int)v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 != -1073741807
      && (unsigned int)(v23 + 2147483643) > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v23, 0x20020Bu);
    }
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v23, v8, v23 >= 0);
    return (unsigned int)v23;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x200139u);
  LOBYTE(v8) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x20013Au);
  return 3221225485LL;
}
