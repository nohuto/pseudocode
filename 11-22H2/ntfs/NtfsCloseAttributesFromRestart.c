/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1C01B4ED8
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsFreeScbAttributeName @ 0x1C001BE68 (NtfsFreeScbAttributeName.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C001BFA0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001C738 (NtfsInitializeNtfsMcb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0148508 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1C014A460 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014C4B8 (NtfsGetFirstRestartTable.c)
 *     NtfsPurgeCacheSection @ 0x1C0155574 (NtfsPurgeCacheSection.c)
 *     NtfsDereferenceMftView @ 0x1C0161884 (NtfsDereferenceMftView.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0161960 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // r12
  int v5; // edi
  _DWORD *FirstRestartTable; // rax
  __int64 v7; // r11
  _DWORD *v8; // r8
  _DWORD *NextRestartTable; // rax
  __int64 v10; // r14
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int16 *v17; // rcx
  int v18; // ecx
  NTSTATUS v19; // eax
  int v20; // edx
  __int16 v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rbx
  _QWORD *v24; // r12
  _QWORD *i; // rbx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // rcx
  unsigned __int16 *v29; // rdx
  unsigned int v30; // eax
  NTSTATUS v32; // [rsp+30h] [rbp-78h]
  unsigned __int64 v33; // [rsp+40h] [rbp-68h] BYREF
  _DWORD *v34; // [rsp+48h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-58h] BYREF
  _OWORD Buffer[4]; // [rsp+60h] [rbp-48h] BYREF
  char v39; // [rsp+C8h] [rbp+20h] BYREF

  v4 = a1;
  v5 = 0;
  v32 = 0;
  v34 = (_DWORD *)(a2 + 4);
  SetFlagInterlocked((unsigned int *)(a2 + 4), 0x10u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v7 = (__int64)FirstRestartTable;
  v8 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v15 = *((_QWORD *)v8 + 4);
    v16 = *(_QWORD *)(v15 + 24);
    if ( v16 && !*(_BYTE *)(v15 + 20) )
    {
      v17 = *(unsigned __int16 **)(a2 + 1040);
      v18 = (v17[3] & 1) != 0 ? ((int)v7 - (int)v17 - 24) / (unsigned int)*v17 + 1 : v7 - *(_QWORD *)(a2 + 1040);
      if ( *(_DWORD *)(*(_QWORD *)(v16 + 280) + 4LL) != v18 )
        *(_QWORD *)(v15 + 24) = 0LL;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v7);
    v7 = (__int64)FirstRestartTable;
    v8 = FirstRestartTable;
  }
  NextRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v10 = (__int64)NextRestartTable;
  v11 = NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus = 0LL;
    v12 = *((_QWORD *)v11 + 4);
    if ( *(_BYTE *)(v12 + 20) )
    {
      NtfsFreeScbAttributeName(*(wchar_t **)(v12 + 40));
      *(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) = 0LL;
    }
    v13 = *(_QWORD *)(*((_QWORD *)v11 + 4) + 24LL);
    if ( v13 )
    {
      v39 = 0;
      v33 = 0LL;
      v14 = *(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      v33 = v14;
      if ( (unsigned int)v14 <= 2 && *(_DWORD *)(v13 + 248) == 128 )
        goto LABEL_54;
      NtfsAcquireScbForLazyWrite(v13, 1u);
      if ( a3 )
        NtfsPurgeCacheSection(v4, (_QWORD *)v13, 0LL, 0, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 280) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v13);
      if ( v5 >= 0 )
      {
        v19 = *(_DWORD *)(v4 + 20);
        if ( v19 < 0 )
          goto LABEL_25;
        if ( IoStatus.Status < 0 )
        {
          v19 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_25:
          v32 = v19;
        }
      }
      NtfsUninitializeNtfsMcb(v13 + 384);
      v20 = *(_DWORD *)(*(_QWORD *)(v13 + 176) + 4LL) & 4;
      v21 = PoolType;
      if ( v20 )
        v21 = 512;
      NtfsInitializeNtfsMcb(v13 + 384, v13, (_QWORD *)(v13 + 288), v20 != 0 ? 512 : 1, v21);
      ClearFlagInterlocked((_DWORD *)(v13 + 192), 544);
      if ( *(_DWORD *)(v13 + 248) == 160 )
        *(_DWORD *)(v13 + 720) = 0;
      if ( (unsigned int)v14 > 2 )
      {
        v22 = *(_QWORD *)(v13 + 176);
        if ( (*(_DWORD *)(v22 + 4) & 0x40) != 0 )
        {
          Buffer[0] = v14;
          RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v22 + 96) + 1344LL), Buffer);
          *(_DWORD *)(*(_QWORD *)(v13 + 176) + 4LL) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 96LL), &v33, 1);
        }
      }
      if ( *(_WORD *)v13 == 1796 )
        *(_WORD *)v13 = 1795;
      v39 = 0;
      v23 = *(_QWORD *)(v13 + 176);
      *(_QWORD *)(v23 + 296) = &v39;
      if ( *(_QWORD *)(v13 + 272) )
      {
        NtfsDeleteInternalAttributeStream(v4, v13, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(v4, *(_QWORD *)(v13 + 176), 0LL, 1);
        NtfsTeardownStructures(v4, v13, 0LL, 0, 0LL);
      }
      if ( v39 != 1 )
      {
        *(_QWORD *)(v23 + 296) = 0LL;
        if ( (*(_DWORD *)(v23 + 4) & 0x40) == 0 )
        {
          v24 = (_QWORD *)(v23 + 64);
          for ( i = *(_QWORD **)(v23 + 64); i != v24; i = (_QWORD *)*i )
          {
            if ( i - 20 == (_QWORD *)v13 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 176), 0LL, 1);
              *((_DWORD *)i + 84) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 176), 0);
            }
          }
          v4 = a1;
        }
      }
      v5 = v32;
      goto LABEL_54;
    }
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
      NtfsFreeRestartTableIndex(v4, *(_QWORD *)(a2 + 4920), *(_DWORD *)(*((_QWORD *)v11 + 4) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
    }
    v26 = (_QWORD *)*((_QWORD *)v11 + 4);
    v27 = *v26;
    v28 = (_QWORD *)v26[1];
    if ( *(_QWORD **)(*v26 + 8LL) != v26 || (_QWORD *)*v28 != v26 )
      __fastfail(3u);
    *v28 = v27;
    *(_QWORD *)(v27 + 8) = v28;
    ExFreePoolWithTag(*((PVOID *)v11 + 4), 0);
    v29 = *(unsigned __int16 **)(a2 + 1040);
    v30 = v10 - (_DWORD)v29;
    if ( (v29[3] & 1) != 0 )
      v30 = (v30 - 24) / *v29 + 1;
    NtfsFreeRestartTableIndex(v4, a2 + 832, v30);
LABEL_54:
    NextRestartTable = NtfsGetNextRestartTable(a2 + 832, v10);
    v10 = (__int64)NextRestartTable;
    v11 = NextRestartTable;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  ClearFlagInterlocked(v34, 16);
  return (unsigned int)v5;
}
