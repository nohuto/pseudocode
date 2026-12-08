/*
 * XREFs of PiPnpRtlObjectActionCallback
 * Callers:
 *     <none>
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memcmp
 *     PiDmGetObjectList
 *     PiDmObjectGetAggregatedBooleanPropertyData
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDrvDbMountNode
 *     PiDrvDbUnmountNode
 *     PiPnpRtlCacheObjectBaseKey
 */

__int64 __fastcall PiPnpRtlObjectActionCallback(__int64 a1, WCHAR *a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // rbx
  unsigned int v7; // ebp
  unsigned int v10; // edi
  int AggregatedBooleanPropertyData; // eax
  __int64 v12; // r8
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  unsigned int v17; // eax
  __int64 *Pool2; // r12
  _QWORD *v19; // r13
  int ObjectProperty; // edi
  unsigned int v21; // edx
  _WORD *v22; // r9
  int ObjectList; // eax
  int v24; // eax
  _DWORD *v25; // [rsp+28h] [rbp-80h]
  int v26[2]; // [rsp+38h] [rbp-70h]
  size_t Size; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v28[3]; // [rsp+68h] [rbp-40h] BYREF
  int v29; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a6;
  v7 = a3;
  v10 = -1073741822;
  if ( a4 == 8 )
  {
    if ( a5 == 1 )
    {
      AggregatedBooleanPropertyData = PiDmObjectGetAggregatedBooleanPropertyData(
                                        a3,
                                        a2,
                                        a3,
                                        *(_QWORD *)(a6 + 24),
                                        *(_QWORD *)(a6 + 32),
                                        *(_DWORD **)(a6 + 40),
                                        *(_QWORD *)(a6 + 48),
                                        *(_DWORD *)(a6 + 56),
                                        *(_DWORD **)(a6 + 64));
      if ( AggregatedBooleanPropertyData != -1073741802
        || (*(_DWORD *)(v6 + 72) & 0x10000) == 0
        && ((AggregatedBooleanPropertyData = PiDmObjectGetCachedObjectProperty(
                                               v7,
                                               a2,
                                               v12,
                                               *(_QWORD *)(v6 + 24),
                                               *(const DEVPROPKEY **)(v6 + 32),
                                               *(_DWORD **)(v6 + 40),
                                               *(GUID **)(v6 + 48),
                                               *(_DWORD *)(v6 + 56),
                                               *(unsigned int **)(v6 + 64)),
             AggregatedBooleanPropertyData >= 0)
         || AggregatedBooleanPropertyData == -1073741275
         || AggregatedBooleanPropertyData == -1073741772
         || AggregatedBooleanPropertyData == -1073741789) )
      {
        v10 = -1073741536;
        *(_DWORD *)v6 = AggregatedBooleanPropertyData;
      }
      else
      {
        v10 = 0;
        if ( !*(_QWORD *)(v6 + 16) )
        {
          PiPnpRtlCacheObjectBaseKey(a1, a2, v7, (_QWORD *)(v6 + 16));
        }
      }
      return v10;
    }
    if ( (*(_DWORD *)(a6 + 72) & 0x10000) != 0 )
    {
      return v10;
    }
    if ( *(int *)a6 < 0 )
    {
      if ( *(_DWORD *)a6 == -1073741275 )
      {
        v26[0] = 0;
        PiDmObjectUpdateCachedObjectProperty(
          a3,
          a2,
          a3,
          *(_QWORD *)(a6 + 24),
          *(_QWORD *)(a6 + 32),
          0,
          0LL,
          *(SIZE_T *)v26);
      }
    }
    else
    {
      v26[0] = **(_DWORD **)(a6 + 64);
      PiDmObjectUpdateCachedObjectProperty(
        a3,
        a2,
        a3,
        *(_QWORD *)(a6 + 24),
        *(_QWORD *)(a6 + 32),
        **(_DWORD **)(a6 + 40),
        *(int **)(a6 + 48),
        *(SIZE_T *)v26);
    }
    return 0;
  }
  v14 = a4 - 3;
  if ( !v14 )
  {
    if ( (_DWORD)a3 != 7 )
    {
      return v10;
    }
    if ( a5 != 1 )
    {
      if ( *(_QWORD *)(a6 + 8) == 1LL )
      {
        if ( *(int *)a6 >= 0 )
        {
          *(_BYTE *)(a6 + 32) = 1;
        }
        else
        {
          PiDrvDbUnmountNode(a2);
        }
        *(_QWORD *)(v6 + 8) = 0LL;
      }
      return v10;
    }
    ObjectList = PiDrvDbMountNode(a2);
    v10 = ObjectList;
    if ( ObjectList >= 0 )
    {
      *(_QWORD *)(v6 + 8) = 1LL;
      return v10;
    }
LABEL_50:
    *(_DWORD *)v6 = ObjectList;
    return (unsigned int)-1073741536;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (_DWORD)a3 == 7 )
    {
      if ( a5 == 1 )
      {
        v24 = PiDrvDbUnmountNode(a2);
        v10 = v24;
        if ( v24 < 0 )
        {
          *(_DWORD *)v6 = v24;
          return (unsigned int)-1073741536;
        }
      }
      else if ( *(_DWORD *)a6 == -1073741772 )
      {
        v10 = -1073741536;
        *(_DWORD *)a6 = 0;
      }
    }
    return v10;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( a5 != 1 || (*(_DWORD *)(a6 + 56) & 0x10000) != 0 )
    {
      return v10;
    }
    v21 = *(_DWORD *)(a6 + 40);
    v22 = *(_WORD **)(a6 + 32);
    if ( (int)a3 >= 7 )
    {
      return 0;
    }
    v25 = *(_DWORD **)(a6 + 48);
    v28[0] = *(_QWORD *)(a6 + 16);
    v28[1] = *(_QWORD *)(a6 + 24);
    ObjectList = PiDmGetObjectList(a3, (__int64)PiDmPnpObjectMatchCallback, (__int64)v28, v22, v21, v25);
    if ( ObjectList == -1073741802 )
    {
      return 0;
    }
    goto LABEL_50;
  }
  if ( v16 != 4 )
  {
    return v10;
  }
  if ( a5 != 1 )
  {
    if ( *(int *)a6 < 0 )
    {
      return v10;
    }
    v26[0] = *(_DWORD *)(a6 + 56);
    PiDmObjectUpdateCachedObjectProperty(
      a3,
      a2,
      a3,
      *(_QWORD *)(a6 + 24),
      *(_QWORD *)(a6 + 32),
      *(_DWORD *)(a6 + 40),
      *(int **)(a6 + 48),
      *(SIZE_T *)v26);
    return 0;
  }
  v10 = 0;
  if ( (*(_DWORD *)(a6 + 60) & 0x20000) != 0 )
  {
    v19 = (_QWORD *)(a6 + 16);
LABEL_44:
    if ( !*v19 )
    {
      PiPnpRtlCacheObjectBaseKey(a1, a2, v7, v19);
    }
    return v10;
  }
  v17 = *(_DWORD *)(a6 + 56);
  Pool2 = 0LL;
  v29 = 0;
  LODWORD(Size) = 0;
  if ( v17 )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v17, 'GpnP');
    if ( !Pool2 )
    {
      return v10;
    }
  }
  v19 = (_QWORD *)(v6 + 16);
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     (__int64)a2,
                     v7,
                     *(_QWORD *)(v6 + 16),
                     *(const wchar_t **)(v6 + 24),
                     *(_QWORD *)(v6 + 32),
                     &v29,
                     Pool2,
                     *(_DWORD *)(v6 + 56),
                     (ULONG *)&Size,
                     0);
  if ( ObjectProperty < 0 )
  {
    goto LABEL_68;
  }
  if ( v29 != *(_DWORD *)(v6 + 40) || (_DWORD)Size != *(_DWORD *)(v6 + 56) )
  {
    goto LABEL_29;
  }
  if ( memcmp(Pool2, *(const void **)(v6 + 48), (unsigned int)Size) )
  {
LABEL_68:
    if ( ObjectProperty != -1073741275 || *(_DWORD *)(v6 + 40) || *(_DWORD *)(v6 + 56) )
    {
LABEL_29:
      v10 = 0;
      goto LABEL_36;
    }
  }
  *(_DWORD *)v6 = ObjectProperty;
  v10 = -1073741536;
LABEL_36:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  if ( !v10 )
  {
    goto LABEL_44;
  }
  return v10;
}
