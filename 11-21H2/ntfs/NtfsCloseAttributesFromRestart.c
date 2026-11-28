/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1C01AC244
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsFreeScbAttributeName @ 0x1C001B1B4 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C001B2D8 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001B6AC (NtfsInitializeNtfsMcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111240 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsDereferenceMftView @ 0x1C014FE20 (NtfsDereferenceMftView.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C014FF00 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  char v3; // di
  int v6; // r12d
  struct _ERESOURCE *v7; // rsi
  _DWORD *FirstRestartTable; // rax
  __int64 v9; // r11
  _DWORD *NextRestartTable; // rax
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 *v13; // rax
  __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 *v18; // rcx
  int v19; // ecx
  NTSTATUS v20; // eax
  int v21; // edx
  __int16 v22; // r10
  __int64 v23; // rcx
  __int64 v24; // rbx
  _QWORD *v25; // r12
  _QWORD *i; // rbx
  __int64 v27; // r9
  __int64 *v28; // rdx
  __int64 **v29; // rcx
  __int64 v30; // r9
  unsigned __int16 *v31; // rdx
  unsigned int v32; // eax
  NTSTATUS v34; // [rsp+30h] [rbp-78h]
  unsigned __int64 v35; // [rsp+40h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+48h] [rbp-60h] BYREF
  _OWORD Buffer[5]; // [rsp+58h] [rbp-50h] BYREF
  char v39; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a3;
  v6 = 0;
  v34 = 0;
  SetFlagInterlocked((unsigned int *)(a2 + 4), 0x10u);
  v7 = (struct _ERESOURCE *)(a2 + 832);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v9 = (__int64)FirstRestartTable;
  while ( FirstRestartTable )
  {
    v16 = *(_QWORD *)(v9 + 32);
    v17 = *(_QWORD *)(v16 + 24);
    if ( v17 && !*(_BYTE *)(v16 + 20) )
    {
      v18 = *(unsigned __int16 **)(a2 + 1040);
      v19 = (v18[3] & 1) != 0 ? ((int)v9 - (int)v18 - 24) / (unsigned int)*v18 + 1 : v9 - *(_QWORD *)(a2 + 1040);
      if ( *(_DWORD *)(*(_QWORD *)(v17 + 280) + 4LL) != v19 )
        *(_QWORD *)(v16 + 24) = 0LL;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v9);
    v9 = (__int64)FirstRestartTable;
  }
  NextRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v12 = (__int64)NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus = 0LL;
    v13 = *(__int64 **)(v12 + 32);
    if ( *((_BYTE *)v13 + 20) )
    {
      NtfsFreeScbAttributeName((wchar_t *)v13[5]);
      *(_QWORD *)(*(_QWORD *)(v12 + 32) + 40LL) = 0LL;
      v13 = *(__int64 **)(v12 + 32);
    }
    v14 = v13[3];
    if ( v14 )
    {
      v39 = 0;
      v35 = 0LL;
      v15 = *(_QWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      v35 = v15;
      if ( (unsigned int)v15 <= 2 && *(_DWORD *)(v14 + 248) == 128 )
        goto LABEL_53;
      NtfsAcquireScbForLazyWrite(v14, 1u, v11);
      if ( v3 )
        NtfsPurgeCacheSection(a1, (_QWORD *)v14, 0LL, 0, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 280) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v14);
      if ( v6 >= 0 )
      {
        v20 = *(_DWORD *)(a1 + 20);
        if ( v20 < 0 )
          goto LABEL_25;
        if ( IoStatus.Status < 0 )
        {
          v20 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_25:
          v34 = v20;
        }
      }
      NtfsUninitializeNtfsMcb(v14 + 384);
      v21 = *(_DWORD *)(*(_QWORD *)(v14 + 176) + 4LL) & 4;
      v22 = PoolType;
      if ( v21 )
        v22 = 512;
      NtfsInitializeNtfsMcb(v14 + 384, v14, (_QWORD *)(v14 + 288), v21 != 0 ? 512 : 1, v22);
      ClearFlagInterlocked((_DWORD *)(v14 + 192), 544);
      if ( *(_DWORD *)(v14 + 248) == 160 )
        *(_DWORD *)(v14 + 720) = 0;
      if ( (unsigned int)v15 > 2 )
      {
        v23 = *(_QWORD *)(v14 + 176);
        if ( (*(_DWORD *)(v23 + 4) & 0x40) != 0 )
        {
          Buffer[0] = v15;
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v23 + 96) + 1344LL), Buffer);
          *(_DWORD *)(*(_QWORD *)(v14 + 176) + 4LL) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 96LL), &v35, 1);
        }
      }
      if ( *(_WORD *)v14 == 1796 )
        *(_WORD *)v14 = 1795;
      v39 = 0;
      v24 = *(_QWORD *)(v14 + 176);
      *(_QWORD *)(v24 + 296) = &v39;
      if ( *(_QWORD *)(v14 + 272) )
      {
        NtfsDeleteInternalAttributeStream(a1, v14, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), 0LL, 1);
        NtfsTeardownStructures(a1, v14, 0LL, 0, 0LL);
      }
      if ( v39 != 1 )
      {
        *(_QWORD *)(v24 + 296) = 0LL;
        if ( (*(_DWORD *)(v24 + 4) & 0x40) == 0 )
        {
          v25 = (_QWORD *)(v24 + 64);
          for ( i = *(_QWORD **)(v24 + 64); i != v25; i = (_QWORD *)*i )
          {
            if ( i - 20 == (_QWORD *)v14 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 176), 0LL, 1);
              *((_DWORD *)i + 84) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 176), 0);
            }
          }
        }
      }
      v3 = a3;
      goto LABEL_53;
    }
    if ( !*(_DWORD *)(a2 + 4876) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4904), 1u);
      NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a2 + 4904), *(_DWORD *)(*(_QWORD *)(v12 + 32) + 16LL), v27);
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4904));
      v13 = *(__int64 **)(v12 + 32);
    }
    v28 = (__int64 *)*v13;
    v29 = (__int64 **)v13[1];
    if ( *(__int64 **)(*v13 + 8) != v13 || *v29 != v13 )
      __fastfail(3u);
    *v29 = v28;
    v28[1] = (__int64)v29;
    ExFreePoolWithTag(*(PVOID *)(v12 + 32), 0);
    v31 = *(unsigned __int16 **)(a2 + 1040);
    v32 = v12 - (_DWORD)v31;
    if ( (v31[3] & 1) != 0 )
      v32 = (v32 - 24) / *v31 + 1;
    NtfsFreeRestartTableIndex(a1, a2 + 832, v32, v30);
LABEL_53:
    v7 = (struct _ERESOURCE *)(a2 + 832);
    NextRestartTable = NtfsGetNextRestartTable(a2 + 832, v12);
    v12 = (__int64)NextRestartTable;
    v6 = v34;
  }
  ExReleaseResourceLite(v7);
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 16);
  return (unsigned int)v6;
}
