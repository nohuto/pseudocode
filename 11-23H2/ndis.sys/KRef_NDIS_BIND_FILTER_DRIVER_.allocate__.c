/*
 * XREFs of ??$allocate@$$V@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@QEAA_NXZ
 * Callers:
 *     ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 * Callees:
 *     ??1NDIS_BIND_FILTER_DRIVER@@QEAA@XZ
 *     ?reset@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXPEAVKRefHolder@1@@Z
 */

char __fastcall KRef<NDIS_BIND_FILTER_DRIVER>::allocate<>(__int64 *a1)
{
  _WORD *PoolWithTag; // rax
  char v3; // bl
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rsi

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x48uLL, 'DlFB');
  v3 = 0;
  v4 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = 0;
    v5 = PoolWithTag + 4;
    *(_DWORD *)(v4 + 40) = 0;
    *(_QWORD *)(v4 + 48) = 0LL;
    *(_QWORD *)(v4 + 56) = 0LL;
    v5[1] = v5;
    *v5 = v5;
    *(_DWORD *)(v4 + 64) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  KRef<NDIS_BIND_FILTER_DRIVER>::reset((KRef<NDIS_BIND_FILTER_DRIVER> *)a1, 0LL);
  if ( v4 )
  {
    v6 = *a1;
    if ( *a1 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 64), 0xFFFFFFFF) == 1 )
    {
      NDIS_BIND_FILTER_DRIVER::~NDIS_BIND_FILTER_DRIVER((NDIS_BIND_FILTER_DRIVER *)v6);
      ExFreePoolWithTag((PVOID)v6, 'DlFB');
    }
    *a1 = v4;
    return 1;
  }
  return v3;
}
