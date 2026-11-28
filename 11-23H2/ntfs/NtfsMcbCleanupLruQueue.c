/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C002BF40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsEnchainNewMcbs @ 0x1C00283E8 (NtfsEnchainNewMcbs.c)
 *     NtfsUnlockNtfsMcb @ 0x1C002C278 (NtfsUnlockNtfsMcb.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 */

void NtfsMcbCleanupLruQueue()
{
  _BYTE *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r14
  PVOID *i; // rbx
  PVOID *v4; // rsi
  PVOID **v5; // rdi
  PVOID *v6; // rdx
  PVOID *v7; // rcx
  BOOLEAN v8; // al
  PVOID *v9; // rcx
  void ***v10; // rcx
  void **v11; // rax
  _QWORD *v12; // rdx
  PVOID *v13; // rax
  _BYTE *v14; // [rsp+30h] [rbp-278h] BYREF
  PVOID *v15; // [rsp+38h] [rbp-270h]
  __int64 v16; // [rsp+40h] [rbp-268h]
  _BYTE v17[24]; // [rsp+48h] [rbp-260h] BYREF
  _BYTE v18[544]; // [rsp+60h] [rbp-248h] BYREF

  memset(v18, 0, sizeof(v18));
  v14 = v18;
  memset(v17, 0, sizeof(v17));
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)&v17[8] = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v0 = &v17[8];
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)v17 = v0;
  v2 = IoSetActivityIdThread(v0);
  v16 = v2;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, *(_QWORD *)v17);
  memset(v18, 0, sizeof(v18));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v14);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v15 = i;
    if ( i == &NtfsMcbLruQueue || NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v4 = i;
    v5 = (PVOID **)i[3];
    v6 = *v5;
    if ( !*((_DWORD *)(*v5)[35] + 1) && (!v6[2] || (unsigned __int8)NtfsAcquirePagingResourceExclusive(v14, v6, 0LL)) )
    {
      v7 = *v5;
      if ( *(_WORD *)*v5 != 1794 )
        v7 = (PVOID *)v7[22];
      v8 = ExAcquireResourceExclusiveLite((PERESOURCE)((char *)v7[13] + 64), 0);
      v9 = *v5;
      if ( v8 )
      {
        if ( ((_DWORD)v9[62] & 0x400000) != 0 || ((_DWORD)v9[24] & 0x2000000) != 0 )
        {
          if ( *((_WORD *)v5 + 5) == 1 )
          {
            v13 = (PVOID *)i[1];
            if ( v13 )
            {
              v9 = (PVOID *)*i;
              if ( *((PVOID **)*i + 1) != i || *v13 != i )
LABEL_34:
                __fastfail(3u);
              *v13 = v9;
              v9[1] = v13;
              i[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
        }
        else if ( !*((_DWORD *)v9[35] + 1) )
        {
          v10 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v15 = i;
          *((_QWORD *)v4[4] + 2) = 0LL;
          if ( *((_WORD *)v5 + 5) == 1 )
          {
            v11 = *v10;
            if ( *v10 )
            {
              v12 = *v4;
              if ( *((PVOID **)*v4 + 1) != v4 || *v11 != v4 )
                goto LABEL_34;
              *v11 = v12;
              v12[1] = v11;
              *v10 = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v4 + 5));
          if ( *((_DWORD *)v5 + 4) != 1 )
          {
            if ( *((_WORD *)v5 + 5) == 1 )
              ExFreeToPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v4);
            else
              ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v4);
          }
        }
        NtfsUnlockNtfsMcb(v9, v5);
      }
      else if ( v9[2] )
      {
        if ( *(_WORD *)v9 != 1794 )
          v9 = (PVOID *)v9[22];
        ExReleaseResourceLite((PERESOURCE)v9[14]);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, *(_QWORD *)v17);
  IoClearActivityIdThread(v2);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
