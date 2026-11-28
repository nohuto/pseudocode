/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C002C960
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001188C (NtfsAcquireResourceExclusive.c)
 *     NtfsEnchainNewMcbs @ 0x1C0027710 (NtfsEnchainNewMcbs.c)
 *     NtfsUnlockNtfsMcb @ 0x1C002CC70 (NtfsUnlockNtfsMcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 */

void __fastcall NtfsMcbCleanupLruQueue(__int64 a1)
{
  char *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r15
  PVOID *i; // rbx
  __int64 v6; // rcx
  PVOID *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rdx
  BOOLEAN v10; // al
  PVOID *v11; // rcx
  void ***v12; // rcx
  void **v13; // rax
  _QWORD *v14; // rdx
  PVOID *v15; // rax
  _BYTE *v16; // [rsp+30h] [rbp-288h] BYREF
  PVOID *v17; // [rsp+38h] [rbp-280h]
  __int64 v18; // [rsp+40h] [rbp-278h]
  __int64 v19; // [rsp+48h] [rbp-270h]
  _OWORD v20[2]; // [rsp+50h] [rbp-268h] BYREF
  _BYTE v21[544]; // [rsp+70h] [rbp-248h] BYREF

  v18 = a1;
  memset(v21, 0, 0x218uLL);
  v16 = v21;
  memset(v20, 0, 24);
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)((char *)v20 + 8) = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v2 = (char *)v20 + 8;
  }
  else
  {
    v2 = 0LL;
  }
  *(_QWORD *)&v20[0] = v2;
  v4 = IoSetActivityIdThread();
  v19 = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v3, &WORKITEM_START, *(_QWORD *)&v20[0], a1, 6);
  memset(v21, 0, 0x218uLL);
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v16);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v17 = i;
    if ( i == &NtfsMcbLruQueue )
      break;
    v6 = (unsigned int)NtfsMcbCurrentLevel;
    if ( NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v7 = i;
    v8 = (__int64 *)i[3];
    v9 = *v8;
    if ( !*(_DWORD *)(*(_QWORD *)(*v8 + 280) + 4LL)
      && (!*(_QWORD *)(v9 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive(v16, v9, 0LL)) )
    {
      v10 = NtfsAcquireResourceExclusive(v6, *v8, 0);
      v11 = (PVOID *)*v8;
      if ( v10 )
      {
        if ( ((_DWORD)v11[62] & 0x400000) != 0 || ((_DWORD)v11[24] & 0x2000000) != 0 )
        {
          if ( *((_WORD *)v8 + 5) == 1 )
          {
            v15 = (PVOID *)i[1];
            if ( v15 )
            {
              v11 = (PVOID *)*i;
              if ( *((PVOID **)*i + 1) != i || *v15 != i )
LABEL_32:
                __fastfail(3u);
              *v15 = v11;
              v11[1] = v15;
              i[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
        }
        else if ( !*((_DWORD *)v11[35] + 1) )
        {
          v12 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v17 = i;
          *((_QWORD *)v7[4] + 2) = 0LL;
          if ( *((_WORD *)v8 + 5) == 1 )
          {
            v13 = *v12;
            if ( *v12 )
            {
              v14 = *v7;
              if ( *((PVOID **)*v7 + 1) != v7 || *v13 != v7 )
                goto LABEL_32;
              *v13 = v14;
              v14[1] = v13;
              *v12 = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v7 + 5));
          if ( *((_DWORD *)v8 + 4) != 1 )
          {
            if ( *((_WORD *)v8 + 5) == 1 )
              ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v7);
            else
              ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v7);
          }
        }
        NtfsUnlockNtfsMcb(v11, v8);
      }
      else if ( v11[2] )
      {
        if ( *(_WORD *)v11 != 1794 )
          v11 = (PVOID *)v11[22];
        ExReleaseResourceLite((PERESOURCE)v11[14]);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, *(_QWORD *)&v20[0], a1, 6);
  IoClearActivityIdThread(v4);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
