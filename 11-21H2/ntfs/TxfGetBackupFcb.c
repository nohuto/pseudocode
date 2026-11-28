/*
 * XREFs of TxfGetBackupFcb @ 0x1C026BDD8
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C005FDF4 (TxfOverwriteAttribute.c)
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C026B270 (TxfDeleteReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfCreateBackupFile @ 0x1C026A9C8 (TxfCreateBackupFile.c)
 */

__int64 __fastcall TxfGetBackupFcb(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, UNICODE_STRING *a6)
{
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  char v13; // r14
  int v14; // esi
  char v15; // r12
  __int64 v16; // r14
  __int64 v17; // r15
  BOOLEAN v18; // r14
  unsigned int i; // eax
  __int64 v20; // rdx
  size_t v22; // [rsp+40h] [rbp-B8h]
  char v23; // [rsp+50h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-98h]
  UNICODE_STRING v25; // [rsp+68h] [rbp-90h] BYREF
  _QWORD v26[12]; // [rsp+80h] [rbp-78h] BYREF

  v25 = 0LL;
  memset(v26, 0, 0x58uLL);
  v23 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL);
  if ( v11 && (v12 = *(_QWORD *)(v11 + 8)) != 0 )
  {
    v13 = 0;
    v24 = v12;
    if ( a6 )
      v25 = *a6;
    else
      *(_DWORD *)&v25.Length = 0;
    while ( 1 )
    {
      if ( *(_QWORD *)(v12 + 120) == *(_QWORD *)(a3 + 120) )
      {
        if ( v23 )
          NtfsCleanupAttributeContext(v10, v26);
        memset(v26, 0, 0x58uLL);
        v23 = 1;
        LODWORD(v22) = 0;
        if ( !NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), a5, &v25, 0LL, 0, 0LL, v22, (__int64)v26)
          || !v25.Length && *(_DWORD *)v26[0] == 128 && !*(_BYTE *)(v26[0] + 8LL) && !*(_DWORD *)(v26[0] + 16LL) )
        {
          break;
        }
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v12 + 320) + 48LL);
      v12 = *(_QWORD *)(v10 + 8);
      v24 = v12;
      if ( !v12 )
        goto LABEL_16;
    }
    v13 = 1;
LABEL_16:
    if ( v23 )
      NtfsCleanupAttributeContext(v10, v26);
    if ( v13 )
      goto LABEL_22;
    TxfCreateBackupFile((_QWORD *)a1, a2, a3);
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL) + 320LL)
                                + 48LL)
                    + 8LL);
  }
  else
  {
    TxfCreateBackupFile((_QWORD *)a1, a2, a3);
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 48LL) + 8LL);
  }
  v24 = v12;
LABEL_22:
  if ( !a4 )
    goto LABEL_52;
  v14 = 0;
  v15 = 0;
  v16 = v12 + 104;
  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL)) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
    v15 = 1;
    v12 = v24;
    while ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)v16 + 64LL)) )
    {
      NtfsReleaseFcbEx(a1, v24, 0);
      ++v14;
    }
  }
  v17 = 0LL;
  v18 = 0;
  if ( *(_WORD *)v12 == 1794 )
  {
    v17 = v12;
  }
  else if ( *(_QWORD *)(v12 + 16) )
  {
    v17 = *(_QWORD *)(v12 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v17 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 96) + 2160LL)) )
    {
      if ( v18 )
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v17 + 96) + 10496LL), Executive, 0, 0, 0LL);
      goto LABEL_40;
    }
    if ( v18 )
      break;
LABEL_40:
    v18 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 112), 1u);
    if ( !v18 )
      goto LABEL_48;
  }
  for ( i = 0; i < 2; ++i )
  {
    v20 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v20 || v20 == v12 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v12;
      break;
    }
  }
LABEL_48:
  while ( v14 )
  {
    NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
    --v14;
  }
  if ( v15 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
    v12 = v24;
  }
LABEL_52:
  NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
  return v12;
}
