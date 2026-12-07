/*
 * XREFs of WmipUpdateModifyGuid
 * Callers:
 *     WmipUpdateDataSource
 * Callees:
 *     ExFreePoolWithTag
 *     memset
 *     WmipAllocEntry
 *     WmipBuildInstanceSet
 *     WmipFindISInDSByGuid
 *     WmipIsEqualInstanceSets
 *     WmipUnreferenceEntry
 *     WmipUpdateAddGuid
 */

__int64 __fastcall WmipUpdateModifyGuid(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int a4,
        volatile signed __int64 **a5)
{
  unsigned int v9; // esi
  _QWORD *ISInDSByGuid; // rbx
  volatile signed __int64 *v11; // rax
  volatile signed __int64 *v12; // rdi
  __int128 v14; // xmm0
  __int64 v15; // rcx
  _QWORD *v16; // rax
  int v17; // ebp
  void *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int128 v21; // [rsp+30h] [rbp-E8h]
  __int128 v22; // [rsp+40h] [rbp-D8h]
  __int128 v23; // [rsp+50h] [rbp-C8h]
  __int128 v24; // [rsp+60h] [rbp-B8h]
  __int128 v25; // [rsp+70h] [rbp-A8h]
  PVOID v26[12]; // [rsp+90h] [rbp-88h] BYREF

  memset(v26, 0, sizeof(v26));
  v9 = 0;
  *a5 = 0LL;
  ISInDSByGuid = WmipFindISInDSByGuid(a1, a2);
  if ( ISInDSByGuid )
  {
    v11 = WmipAllocEntry((__int64)&WmipISChunkInfo);
    v12 = v11;
    if ( v11
      && (int)WmipBuildInstanceSet((__int64)a2, a3, a4, (__int64)v11, *(_DWORD *)(a1 + 56)) >= 0
      && !WmipIsEqualInstanceSets((__int64)ISInDSByGuid, (__int64)v12) )
    {
      v21 = *(_OWORD *)ISInDSByGuid;
      v22 = *((_OWORD *)ISInDSByGuid + 1);
      v23 = *((_OWORD *)ISInDSByGuid + 2);
      v24 = *((_OWORD *)ISInDSByGuid + 3);
      v25 = *((_OWORD *)ISInDSByGuid + 4);
      v14 = *((_OWORD *)ISInDSByGuid + 5);
      ISInDSByGuid[11] = 0LL;
      v15 = *ISInDSByGuid;
      *(_OWORD *)&v26[10] = v14;
      if ( *(_QWORD **)(v15 + 8) != ISInDSByGuid )
      {
        goto LABEL_20;
      }
      v16 = (_QWORD *)ISInDSByGuid[1];
      if ( (_QWORD *)*v16 != ISInDSByGuid )
      {
        goto LABEL_20;
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      v17 = WmipBuildInstanceSet((__int64)a2, a3, a4, (__int64)ISInDSByGuid, *(_DWORD *)(a1 + 56));
      if ( v17 < 0 )
      {
        v18 = (void *)ISInDSByGuid[11];
        if ( v18 )
        {
          ExFreePoolWithTag(v18, 0);
        }
        *(_OWORD *)ISInDSByGuid = v21;
        *((_OWORD *)ISInDSByGuid + 1) = v22;
        *((_OWORD *)ISInDSByGuid + 2) = v23;
        *((_OWORD *)ISInDSByGuid + 3) = v24;
        *((_OWORD *)ISInDSByGuid + 4) = v25;
        *((_OWORD *)ISInDSByGuid + 5) = v14;
      }
      v19 = ISInDSByGuid[7] + 56LL;
      v20 = *(_QWORD *)v19;
      if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 )
      {
LABEL_20:
        __fastfail(3u);
      }
      *ISInDSByGuid = v20;
      ISInDSByGuid[1] = v19;
      *(_QWORD *)(v20 + 8) = ISInDSByGuid;
      *(_QWORD *)v19 = ISInDSByGuid;
      if ( v17 >= 0 )
      {
        if ( v26[11] )
        {
          ExFreePoolWithTag(v26[11], 0);
        }
        *a5 = ISInDSByGuid;
        v9 = 2;
      }
    }
    WmipUnreferenceEntry((__int64)&WmipISChunkInfo, ISInDSByGuid);
    if ( v12 )
    {
      WmipUnreferenceEntry((__int64)&WmipISChunkInfo, v12);
    }
  }
  else
  {
    return (unsigned int)WmipUpdateAddGuid(a1, (__int64)a2, a3, a4, a5);
  }
  return v9;
}
