/*
 * XREFs of NtfsEvalSmartTrimState @ 0x1C020FDB0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00297E8 (NtfsFreeMarkUnusedContext.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0046400 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x1C004B134 (McTemplateU0pdii_EtwWriteTransfer.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D1EE8 (NtfsRunIsClearOrSet.c)
 *     NtfsRemoveCachedRun @ 0x1C0155818 (NtfsRemoveCachedRun.c)
 */

void __fastcall NtfsEvalSmartTrimState(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r15
  unsigned int *v7; // rax
  unsigned int i; // r14d
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  _QWORD *j; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  struct _ERESOURCE *v21; // rcx
  BOOLEAN v22; // [rsp+30h] [rbp-68h]
  char v23; // [rsp+31h] [rbp-67h]
  unsigned int *v24; // [rsp+58h] [rbp-40h]
  char v26; // [rsp+B0h] [rbp+18h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  Entry = 0LL;
  v4 = a1[12];
  v26 = 0;
  v22 = 0;
  v23 = 0;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer((__int64)a1, &delnotify_c4140, v4);
  if ( *(_BYTE *)(v4 + 5585)
    || (*(_DWORD *)(v4 + 4) & 0x21) != 1
    || !*(_QWORD *)(v4 + 72)
    || *(_DWORD *)(v4 + 8200) <= 1u
    || *(_QWORD *)(v4 + 1480) )
  {
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
      McTemplateU0p_EtwWriteTransfer((__int64)a1, &delnotify_c4159, v4);
  }
  else
  {
    v22 = NtfsAcquireResourceExclusive((__int64)a1, *(_QWORD *)(v4 + 1576), 1u);
    if ( v22
      && !*(_BYTE *)(v4 + 5585)
      && (*(_DWORD *)(v4 + 4) & 0x21) == 1
      && *(_QWORD *)(v4 + 72)
      && *(_DWORD *)(v4 + 8200) > 1u
      && !*(_QWORD *)(v4 + 1480) )
    {
      v6 = 0LL;
      while ( (unsigned int)v6 < *(_DWORD *)(v2 + 512) )
      {
        v7 = (unsigned int *)(v2 + 8 * v6);
        v24 = v7;
        for ( i = *v7; i <= v7[1]; ++i )
        {
          if ( _bittest64(*(const signed __int64 **)(v4 + 8208), i) )
          {
            if ( i )
              v9 = *(_QWORD *)(v4 + 8248) / (unsigned __int64)*(unsigned int *)(v4 + 356)
                 + *(unsigned int *)(v4 + 8224) * (unsigned __int64)(i - (*(_QWORD *)(v4 + 8248) != 0LL));
            else
              v9 = 0LL;
            v10 = v9 << *(_BYTE *)(v4 + 488);
            if ( i == *(_DWORD *)(v4 + 8200) - 1 )
              v11 = *(_QWORD *)(v4 + 8256);
            else
              v11 = *(_QWORD *)(v4 + 8216);
            v12 = *(unsigned int *)(v4 + 480);
            v13 = (__int64)(v12 + v10) >> *(_BYTE *)(v4 + 488);
            v14 = (v12 + v11) >> *(_BYTE *)(v4 + 488);
            if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
              McTemplateU0pd_EtwWriteTransfer((unsigned int)*(char *)(v4 + 488), &delnotify_c4238, v4, i);
            if ( (unsigned int)NtfsRunIsClearOrSet((__int64)a1, v4, v13, v14, 0, 0LL) )
            {
              if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
                McTemplateU0pd_EtwWriteTransfer(v15, &delnotify_c4254, v4, i);
              v16 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v16 + *(_QWORD *)(v4 + 808) + 624);
            }
            else
            {
              if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40) != 0 )
                McTemplateU0pdii_EtwWriteTransfer(v15, &delnotify_c4270, v4, i, v13, v14);
              v17 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v17 + *(_QWORD *)(v4 + 808) + 616);
              NtfsRemoveCachedRun((__int64)a1, v4, v13, v14);
              NtfsSendUnusedClustersHint(a1, v13, v14, &Entry, &v26);
              v23 = 1;
            }
          }
          v7 = v24;
        }
        v6 = (unsigned int)(v6 + 1);
        v2 = a2;
      }
      if ( v23 )
        NtfsSendUnusedClustersHint(a1, 0LL, 0, &Entry, &v26);
    }
    else if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v5, &delnotify_c4193, v4, v22);
    }
  }
  if ( Entry )
    NtfsFreeMarkUnusedContext(Entry);
  for ( j = (_QWORD *)a1[56]; j != a1 + 56; j = (_QWORD *)*j )
    *(_DWORD *)(j[3] + 56LL) |= 0x40u;
  NtfsCleanupIrpContext((__int64)a1, 0);
  if ( v22 )
  {
    v20 = *(_QWORD *)(v4 + 1576);
    if ( *(_WORD *)v20 == 1794 )
      v21 = (struct _ERESOURCE *)(*(_QWORD *)(v20 + 104) + 64LL);
    else
      v21 = *(struct _ERESOURCE **)(v20 + 8);
    ExReleaseResourceLite(v21);
  }
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(v19, &delnotify_c4380, v4);
}
