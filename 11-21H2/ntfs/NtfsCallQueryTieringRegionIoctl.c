/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C02206A8
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C01FD02C (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C022F688 (NtfsQueryRegionInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C015B758 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsCallQueryTieringRegionIoctl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int **a8,
        char *a9,
        _QWORD *a10)
{
  unsigned int v10; // r15d
  char v11; // r13
  unsigned __int64 v12; // rax
  unsigned int v13; // r14d
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int v17; // ebx
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // eax
  char v21; // r12
  unsigned int *PoolWithTag; // rbx
  unsigned int v23; // eax
  unsigned int i; // ecx
  unsigned int v25; // eax
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned int v28; // eax
  bool v29; // al
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  LARGE_INTEGER *v32; // [rsp+30h] [rbp-58h]
  bool v33; // [rsp+40h] [rbp-48h]
  int v34; // [rsp+44h] [rbp-44h]
  signed int v35; // [rsp+48h] [rbp-40h]
  unsigned int v36; // [rsp+4Ch] [rbp-3Ch]
  unsigned int *Entry; // [rsp+50h] [rbp-38h]

  v10 = a4;
  v11 = 1;
  v34 = 0;
  v36 = 0;
  *a8 = 0LL;
  v12 = 16LL * a6;
  if ( v12 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225621LL;
    v31 = 1220016;
    goto LABEL_81;
  }
  v13 = v12 + 16;
  if ( (int)v12 + 16 < (unsigned int)v12 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225621LL;
    v31 = 1220029;
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v31);
    return 3221225621LL;
  }
  if ( v13 <= 0x20 )
    v13 = 32;
  if ( a3 && a3 < v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129DDBu);
    return 3221225485LL;
  }
  v15 = v13 + 32;
  v16 = -1;
  if ( v13 + 32 >= v13 )
    v16 = v13 + 32;
  v17 = v15 < v13 ? 0xC0000095 : 0;
  if ( v15 < v13 )
  {
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1220071;
    goto LABEL_15;
  }
  if ( !a4 )
    goto LABEL_26;
  v19 = a4 + 40;
  v20 = -1;
  if ( a4 + 40 >= a4 )
    v20 = a4 + 40;
  v10 = v20;
  v17 = v19 < a4 ? 0xC0000095 : 0;
  if ( v19 < a4 )
  {
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1220095;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return v17;
  }
  v11 = 0;
  if ( v16 >= v20 )
    v20 = v16;
  v16 = v20;
  do
  {
LABEL_26:
    v33 = 0;
    if ( v17 == -2147483643 && v11 )
    {
      v11 = 0;
      v16 = v34;
    }
    if ( v16 <= 0x400 )
    {
      v21 = 1;
      v16 = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v21 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x129E3Bu);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v16);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v13;
    PoolWithTag[9] = v13;
    PoolWithTag[8] = 32;
    PoolWithTag[10] = a5;
    v23 = a6;
    PoolWithTag[11] = a6;
    for ( i = 0; i < v23; ++i )
    {
      *(_OWORD *)&PoolWithTag[4 * i + 12] = *(_OWORD *)(a7 + 16LL * i);
      v23 = a6;
    }
    v25 = v16;
    if ( v10 )
      v25 = v10;
    LODWORD(v32) = v25;
    v35 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(a2 + 224), a2, 0x2D9404u, (__int64)PoolWithTag, v16, v32, 3);
    v17 = v35;
    if ( NtfsStatusDebugFlags
      && v35 != 294
      && v35
      && (unsigned int)(v35 - 298) > 1
      && (unsigned int)v35 < 0xFFFFFFED
      && v35 != -1073741608
      && v35 != -1073741802
      && v35 != -1073741807
      && (unsigned int)(v35 + 2147483643) > 1
      && v35 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v35, 0x129E7Fu);
    }
    if ( (int)(v35 + 0x80000000) < 0 || v35 == -2147483643 )
    {
      v36 = Entry[8];
      v26 = Entry[7];
      v27 = 32LL * *(unsigned int *)((char *)Entry + v26 + 24);
      if ( v27 > 0xFFFFFFFF )
      {
        v34 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v30 = 1220284;
          goto LABEL_68;
        }
      }
      else
      {
        v28 = v27 + 64;
        if ( (int)v27 + 64 < (unsigned int)v27 )
        {
          v34 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1220296;
            goto LABEL_68;
          }
        }
        else
        {
          if ( (unsigned int)v26 + v28 >= v28 )
          {
            v34 = v26 + v28;
            v29 = v35 >= 0 || !v11;
            v33 = v29;
            if ( v29 )
              memmove(Entry, (char *)Entry + v26, Entry[8]);
            goto LABEL_70;
          }
          v34 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 1220308;
LABEL_68:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v30);
          }
        }
      }
      v17 = -1073741675;
    }
LABEL_70:
    if ( !v33 )
    {
      if ( v21 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
  }
  while ( v17 == -2147483643 && v11 );
  *a8 = Entry;
  *a9 = v21;
  if ( a10 )
    *a10 = v36;
  return v17;
}
