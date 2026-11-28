/*
 * XREFs of NtfsQueryTieringRegionInfo @ 0x1C01FD02C
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C01951B4 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C02206A8 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryTieringRegionInfo(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // r13
  unsigned int v6; // esi
  int v7; // edi
  char *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  _QWORD *v19; // rcx
  char v21; // [rsp+A0h] [rbp+8h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 96);
  v6 = 0;
  v21 = 0;
  Entry = 0LL;
  v7 = NtfsCallQueryTieringRegionIoctl(a1, v5, 0LL, 0LL, 0, 0, 0LL, &Entry, &v21, 0LL);
  if ( v7 >= 0 )
  {
    a2[5] = *((_QWORD *)Entry + 2);
    while ( 1 )
    {
      v8 = (char *)Entry;
      if ( v6 >= *((_DWORD *)Entry + 7) )
        break;
      v9 = 32LL * v6;
      v10 = *a3 - *(_QWORD *)((char *)Entry + v9 + 32);
      if ( *a3 == *(_QWORD *)((char *)Entry + v9 + 32) )
        v10 = a3[1] - *(_QWORD *)((char *)Entry + v9 + 40);
      if ( !v10 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4246744Eu);
        v12 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v7 = -1073741670;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x46200u);
          break;
        }
        v13 = (__int64)(*(unsigned int *)(v5 + 480) + *(_QWORD *)&v8[v9 + 48]) >> *(_BYTE *)(v5 + 488);
        PoolWithTag[2] = v13;
        v14 = (__int64)(*(unsigned int *)(v5 + 480) + *(_QWORD *)&v8[v9 + 56]) >> *(_BYTE *)(v5 + 488);
        PoolWithTag[4] = v14;
        v15 = v14 + v13 - 1;
        PoolWithTag[3] = v15;
        v16 = PoolWithTag[2];
        v17 = *(_QWORD *)(v5 + 296);
        if ( v16 < v17 )
        {
          if ( v15 >= v17 )
          {
            v18 = v17 - 1;
            v12[3] = v18;
            v14 = v18 - v16 + 1;
            v12[4] = v14;
          }
          a2[4] += v14;
          v19 = (_QWORD *)a2[10];
          if ( (_QWORD *)*v19 != a2 + 9 )
            __fastfail(3u);
          *v12 = a2 + 9;
          v12[1] = v19;
          *v19 = v12;
          a2[10] = v12;
        }
        else
        {
          ExFreePoolWithTag(v12, 0);
        }
      }
      ++v6;
    }
  }
  if ( Entry )
  {
    if ( v21 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
    else
      ExFreePoolWithTag(Entry, 0);
  }
  return (unsigned int)v7;
}
