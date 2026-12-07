/*
 * XREFs of NtfsMcbCleanupLruQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsEnchainNewMcbs
 *     NtfsInitializeIrpContextInternal
 *     NtfsUnlockNtfsMcb
 */

void NtfsMcbCleanupLruQueue()
{
  const GUID *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r9
  const GUID *v3; // r14
  __int64 v4; // r9
  PVOID *i; // rbx
  PVOID *v6; // rsi
  PVOID **v7; // rdi
  PVOID *v8; // rdx
  PVOID *v9; // rcx
  BOOLEAN v10; // al
  PVOID *v11; // rcx
  void ***v12; // rcx
  void **v13; // rax
  _QWORD *v14; // rdx
  PVOID *v15; // rax
  __int64 v16; // [rsp+20h] [rbp-288h]
  _BYTE *v17; // [rsp+30h] [rbp-278h] BYREF
  PVOID *v18; // [rsp+38h] [rbp-270h]
  const GUID *v19; // [rsp+40h] [rbp-268h]
  _BYTE v20[24]; // [rsp+48h] [rbp-260h] BYREF
  _BYTE v21[544]; // [rsp+60h] [rbp-248h] BYREF

  memset(v21, 0, sizeof(v21));
  v17 = v21;
  memset(v20, 0, sizeof(v20));
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)&v20[8] = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v0 = (const GUID *)&v20[8];
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)v20 = v0;
  v3 = IoSetActivityIdThread(v0);
  v19 = v3;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v16) = 6;
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, *(const GUID **)v20, v2, v16);
  }
  memset(v21, 0, sizeof(v21));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v17);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v18 = i;
    if ( i == &NtfsMcbLruQueue || NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
    {
      break;
    }
    v6 = i;
    v7 = (PVOID **)i[3];
    v8 = *v7;
    if ( !*((_DWORD *)(*v7)[35] + 1) && (!v8[2] || NtfsAcquirePagingResourceExclusive((__int64)v17, (__int64)v8, 0)) )
    {
      v9 = *v7;
      if ( *(_WORD *)*v7 != 1794 )
      {
        v9 = (PVOID *)v9[22];
      }
      v10 = ExAcquireResourceExclusiveLite((PERESOURCE)((char *)v9[13] + 64), 0);
      v11 = *v7;
      if ( v10 )
      {
        if ( ((_DWORD)v11[62] & 0x400000) != 0 || ((_DWORD)v11[24] & 0x2000000) != 0 )
        {
          if ( *((_WORD *)v7 + 5) == 1 )
          {
            v15 = (PVOID *)i[1];
            if ( v15 )
            {
              v11 = (PVOID *)*i;
              if ( *((PVOID **)*i + 1) != i || *v15 != i )
              {
LABEL_34:
                __fastfail(3u);
              }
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
          v18 = i;
          *((_QWORD *)v6[4] + 2) = 0LL;
          if ( *((_WORD *)v7 + 5) == 1 )
          {
            v13 = *v12;
            if ( *v12 )
            {
              v14 = *v6;
              if ( *((PVOID **)*v6 + 1) != v6 || *v13 != v6 )
              {
                goto LABEL_34;
              }
              *v13 = v14;
              v14[1] = v13;
              *v12 = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v6 + 5));
          if ( *((_DWORD *)v7 + 4) != 1 )
          {
            if ( *((_WORD *)v7 + 5) == 1 )
            {
              ExFreeToPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v6);
            }
            else
            {
              ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v6);
            }
          }
        }
        NtfsUnlockNtfsMcb((__int64)v11, (__int64 *)v7);
      }
      else if ( v11[2] )
      {
        if ( *(_WORD *)v11 != 1794 )
        {
          v11 = (PVOID *)v11[22];
        }
        ExReleaseResourceLite((PERESOURCE)v11[14]);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v16) = 6;
    McTemplateK0pq_EtwWriteTransfer((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, *(const GUID **)v20, v4, v16);
  }
  IoClearActivityIdThread(v3);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
