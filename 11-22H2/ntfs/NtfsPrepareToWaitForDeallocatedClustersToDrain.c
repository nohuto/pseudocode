/*
 * XREFs of NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0219968
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0002AE4 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0048754 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 */

void __fastcall NtfsPrepareToWaitForDeallocatedClustersToDrain(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  int v7; // ecx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *i; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct _ERESOURCE *v17; // rcx

  v3 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c2680, v3);
  }
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  KeInitializeEvent((PRKEVENT)(a2 + 24), NotificationEvent, 0);
  NtfsAcquireResourceExclusive(v5, *(_QWORD *)(v3 + 72), 1u);
  if ( !NtfsIsAnyFrozenDeallocatedClusters(v3) )
  {
    v16 = *(_QWORD *)(v3 + 72);
    if ( *(_WORD *)v16 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v16 + 104) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v16 + 8);
    ExReleaseResourceLite(v17);
LABEL_31:
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v15, &delnotify_c2777, v3);
    }
    return;
  }
  v6 = *(__int64 **)(v3 + 1608);
  while ( 1 )
  {
    v7 = *((_DWORD *)v6 + 14);
    if ( (v7 & 1) != 0 )
      break;
    v6 = (__int64 *)*v6;
    if ( v6 == (__int64 *)(v3 + 1608) )
      goto LABEL_10;
  }
  *((_DWORD *)v6 + 14) = v7 | 4;
  *(_QWORD *)(a2 + 48) = v6;
LABEL_10:
  v8 = (_QWORD *)(v3 + 1592);
  v9 = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
  *(_QWORD *)(a2 + 16) = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
  for ( i = *(_QWORD **)(v3 + 1600); ; i = (_QWORD *)i[1] )
  {
    if ( i == v8 )
      goto LABEL_17;
    if ( i[2] <= v9 )
      break;
  }
  v11 = *i;
  if ( *(_QWORD **)(*i + 8LL) != i )
LABEL_19:
    __fastfail(3u);
  *(_QWORD *)a2 = v11;
  *(_QWORD *)(a2 + 8) = i;
  *(_QWORD *)(v11 + 8) = a2;
  *i = a2;
LABEL_17:
  if ( !*(_QWORD *)a2 )
  {
    v12 = *(_QWORD **)(v3 + 1600);
    if ( (_QWORD *)*v12 != v8 )
      goto LABEL_19;
    *(_QWORD *)a2 = v8;
    *(_QWORD *)(a2 + 8) = v12;
    *v12 = a2;
    *(_QWORD *)(v3 + 1600) = a2;
  }
  v13 = *(_QWORD *)(v3 + 72);
  *(_BYTE *)(v3 + 1545) = 1;
  if ( *(_WORD *)v13 == 1794 )
    v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
  else
    v14 = *(struct _ERESOURCE **)(v13 + 8);
  ExReleaseResourceLite(v14);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40) != 0 )
      McTemplateU0pp_EtwWriteTransfer(v15, &delnotify_c2766, v3, *(_QWORD *)(a2 + 48));
    goto LABEL_31;
  }
}
