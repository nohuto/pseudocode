/*
 * XREFs of NtfsEvalSmartTrimState @ 0x1C0219374
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsFreeMarkUnusedContext @ 0x1C0002B0C (NtfsFreeMarkUnusedContext.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001D4C0 (NtfsSendUnusedClustersHint.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x1C004DFCC (McTemplateU0pdii_EtwWriteTransfer.c)
 *     NtfsRunIsClearOrSet @ 0x1C014EC94 (NtfsRunIsClearOrSet.c)
 *     NtfsRemoveCachedRun @ 0x1C015346C (NtfsRemoveCachedRun.c)
 */

void __fastcall NtfsEvalSmartTrimState(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  _DWORD *v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r15
  unsigned int *v8; // rax
  unsigned int i; // r14d
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  _QWORD *j; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  BOOLEAN v23; // [rsp+30h] [rbp-78h]
  char v24; // [rsp+31h] [rbp-77h]
  unsigned int *v25; // [rsp+60h] [rbp-48h]
  char v27; // [rsp+C0h] [rbp+18h] BYREF
  PVOID Entry; // [rsp+C8h] [rbp+20h] BYREF

  v2 = a2;
  Entry = 0LL;
  v4 = a1[12];
  v27 = 0;
  v23 = 0;
  v24 = 0;
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer((__int64)a1, &delnotify_c4127, v4);
  if ( *(_BYTE *)(v4 + 5601)
    || (*(_DWORD *)(v4 + 4) & 0x21) != 1
    || !*(_QWORD *)(v4 + 72)
    || (v5 = (_DWORD *)(v4 + 8216), *(_DWORD *)(v4 + 8216) <= 1u)
    || *(_QWORD *)(v4 + 1480) )
  {
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
      McTemplateU0p_EtwWriteTransfer((__int64)a1, &delnotify_c4146, v4);
  }
  else
  {
    v23 = NtfsAcquireResourceExclusive((__int64)a1, *(_QWORD *)(v4 + 1576), 1u);
    if ( v23
      && !*(_BYTE *)(v4 + 5601)
      && (*(_DWORD *)(v4 + 4) & 0x21) == 1
      && *(_QWORD *)(v4 + 72)
      && *v5 > 1u
      && !*(_QWORD *)(v4 + 1480) )
    {
      v7 = 0LL;
      while ( (unsigned int)v7 < *(_DWORD *)(v2 + 512) )
      {
        v8 = (unsigned int *)(v2 + 8 * v7);
        v25 = v8;
        for ( i = *v8; i <= v8[1]; ++i )
        {
          if ( _bittest64(*(const signed __int64 **)(v4 + 8224), i) )
          {
            if ( i )
              v10 = *(_QWORD *)(v4 + 8264) / (unsigned __int64)*(unsigned int *)(v4 + 356)
                  + *(unsigned int *)(v4 + 8240) * (unsigned __int64)(i - (*(_QWORD *)(v4 + 8264) != 0LL));
            else
              v10 = 0LL;
            v11 = v10 << *(_BYTE *)(v4 + 488);
            if ( i == *v5 - 1 )
              v12 = *(_QWORD *)(v4 + 8272);
            else
              v12 = *(_QWORD *)(v4 + 8232);
            v13 = *(unsigned int *)(v4 + 480);
            v14 = (__int64)(v13 + v11) >> *(_BYTE *)(v4 + 488);
            v15 = (v13 + v12) >> *(_BYTE *)(v4 + 488);
            if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
              McTemplateU0pd_EtwWriteTransfer((unsigned int)*(char *)(v4 + 488), &delnotify_c4225, v4, i);
            if ( (unsigned int)NtfsRunIsClearOrSet((__int64)a1, v4, v14, v15, 0, 0LL) )
            {
              if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
                McTemplateU0pd_EtwWriteTransfer(v16, &delnotify_c4241, v4, i);
              v17 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v17 + *(_QWORD *)(v4 + 808) + 624);
              v5 = (_DWORD *)(v4 + 8216);
            }
            else
            {
              if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
                McTemplateU0pdii_EtwWriteTransfer(v16, &delnotify_c4257, v4, i, v14, v15);
              v18 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v18 + *(_QWORD *)(v4 + 808) + 616);
              NtfsRemoveCachedRun((__int64)a1, v4, v14, v15);
              NtfsSendUnusedClustersHint(a1, v14, v15, &Entry, &v27);
              v24 = 1;
              v5 = (_DWORD *)(v4 + 8216);
            }
          }
          v8 = v25;
        }
        v7 = (unsigned int)(v7 + 1);
        v2 = a2;
      }
      if ( v24 )
        NtfsSendUnusedClustersHint(a1, 0LL, 0, &Entry, &v27);
    }
    else if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v6, &delnotify_c4180, v4, v23);
    }
  }
  if ( Entry )
    NtfsFreeMarkUnusedContext(Entry);
  for ( j = (_QWORD *)a1[57]; j != a1 + 57; j = (_QWORD *)*j )
    *(_DWORD *)(j[3] + 56LL) |= 0x40u;
  NtfsCleanupIrpContext((__int64)a1, 0);
  if ( v23 )
  {
    v21 = *(_QWORD *)(v4 + 1576);
    if ( *(_WORD *)v21 == 1794 )
      v22 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
    else
      v22 = *(struct _ERESOURCE **)(v21 + 8);
    ExReleaseResourceLite(v22);
  }
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(v20, &delnotify_c4367, v4);
}
