/*
 * XREFs of NtfsCallQueryTieringRegionIoctl
 * Callers:
 *     NtfsQueryRegionInfo
 *     NtfsQueryTieringRegionInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsDeviceIoControl2
 *     NtfsStatusTraceAndDebugInternal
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
  char v12; // r13
  unsigned int v13; // edi
  unsigned __int64 v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  unsigned int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // ecx
  unsigned int v24; // eax
  char v25; // r12
  unsigned int *PoolWithTag; // rbx
  unsigned int i; // ecx
  unsigned int v28; // eax
  __int64 v29; // r8
  unsigned __int64 v30; // rcx
  unsigned int v31; // edx
  signed int v32; // edi
  unsigned int v33; // r8d
  unsigned int v34; // eax
  bool v35; // al
  LARGE_INTEGER *v36; // [rsp+30h] [rbp-68h]
  bool v37; // [rsp+40h] [rbp-58h]
  int v38; // [rsp+44h] [rbp-54h]
  signed int v39; // [rsp+48h] [rbp-50h]
  unsigned int v40; // [rsp+4Ch] [rbp-4Ch]
  unsigned int *Entry; // [rsp+58h] [rbp-40h]

  v10 = a4;
  v12 = 1;
  v38 = 0;
  v40 = 0;
  *a8 = 0LL;
  v13 = a6;
  v14 = 16LL * a6;
  v15 = -1;
  if ( v14 <= 0xFFFFFFFF )
  {
    v15 = 16 * a6;
  }
  v16 = v14 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v14 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1219939;
    goto LABEL_6;
  }
  v19 = v15 + 16;
  v20 = -1;
  if ( v15 + 16 >= v15 )
  {
    v20 = v15 + 16;
  }
  v16 = v19 < v15 ? 0xC0000095 : 0;
  if ( v19 < v15 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1219952;
    goto LABEL_6;
  }
  if ( v20 <= 0x20 )
  {
    v20 = 32;
  }
  if ( a3 && a3 < v20 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129D8Eu);
    }
    return 3221225485LL;
  }
  v21 = v20 + 32;
  v22 = -1;
  if ( v20 + 32 >= v20 )
  {
    v22 = v20 + 32;
  }
  v16 = v21 < v20 ? 0xC0000095 : 0;
  if ( v21 < v20 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1219994;
    goto LABEL_6;
  }
  if ( !v10 )
  {
    goto LABEL_34;
  }
  v23 = v10 + 40;
  v24 = -1;
  if ( v10 + 40 >= v10 )
  {
    v24 = v10 + 40;
  }
  v10 = v24;
  v16 = v23 < a4 ? 0xC0000095 : 0;
  if ( v23 < a4 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1220018;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
    return v16;
  }
  v12 = 0;
  if ( v22 >= v24 )
  {
    v24 = v22;
  }
  v22 = v24;
  do
  {
LABEL_34:
    v37 = 0;
    if ( v16 == -2147483643 && v12 )
    {
      v12 = 0;
      v22 = v38;
    }
    if ( v22 <= 0x400 )
    {
      v25 = 1;
      v22 = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v25 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(NonPagedPoolNx, v22, 'fFtN');
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x129DEEu);
        }
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v22);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v20;
    PoolWithTag[9] = v20;
    PoolWithTag[8] = 32;
    PoolWithTag[10] = a5;
    PoolWithTag[11] = v13;
    for ( i = 0; i < v13; ++i )
    {
      *(_OWORD *)&PoolWithTag[4 * i + 12] = *(_OWORD *)(16LL * i + a7);
    }
    v28 = v22;
    if ( v10 )
    {
      v28 = v10;
    }
    LODWORD(v36) = v28;
    v39 = NtfsDeviceIoControl2(a1, *(_DEVICE_OBJECT **)(a2 + 224), a2, 0x2D9404u, (_IRP *)PoolWithTag, v22, v36, 3);
    v16 = v39;
    if ( NtfsStatusDebugFlags
      && v39 != 294
      && v39
      && (unsigned int)(v39 - 298) > 1
      && (unsigned int)v39 < 0xFFFFFFED
      && v39 != -1073741608
      && v39 != -1073741802
      && v39 != -1073741807
      && (unsigned int)(v39 + 2147483643) > 1
      && v39 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v39, 0x129E32u);
    }
    if ( (int)(v39 + 0x80000000) < 0 || v39 == -2147483643 )
    {
      v40 = Entry[8];
      v29 = Entry[7];
      v30 = 32LL * *(unsigned int *)((char *)Entry + v29 + 24);
      v31 = -1;
      if ( v30 <= 0xFFFFFFFF )
      {
        v31 = 32 * *(unsigned int *)((char *)Entry + v29 + 24);
      }
      v38 = v31;
      v32 = v30 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v30 <= 0xFFFFFFFF )
      {
        v34 = v31 + 64;
        if ( v31 + 64 < v31 )
        {
          v34 = -1;
          v32 = -1073741675;
        }
        else
        {
          v32 = 0;
        }
        v38 = v34;
        if ( v32 < 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_67;
          }
          v33 = 1220219;
          goto LABEL_66;
        }
        if ( (unsigned int)v29 + v34 < v34 )
        {
          v38 = -1;
          v32 = -1073741675;
        }
        else
        {
          v38 = v29 + v34;
          v32 = 0;
        }
        if ( v32 >= 0 )
        {
          v35 = v39 >= 0 || !v12;
          v37 = v35;
          if ( v35 )
          {
            memmove(Entry, (char *)Entry + v29, Entry[8]);
          }
          goto LABEL_86;
        }
        if ( NtfsStatusDebugFlags )
        {
          v33 = 1220231;
          goto LABEL_66;
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v33 = 1220207;
LABEL_66:
        NtfsStatusTraceAndDebugInternal(0LL, v32, v33);
      }
LABEL_67:
      v16 = v32;
LABEL_86:
      v13 = a6;
    }
    if ( !v37 )
    {
      if ( v25 )
      {
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      }
      else
      {
        ExFreePoolWithTag(Entry, 0);
      }
      Entry = 0LL;
    }
  }
  while ( v16 == -2147483643 && v12 );
  *a8 = Entry;
  *a9 = v25;
  if ( a10 )
  {
    *a10 = v40;
  }
  return v16;
}
