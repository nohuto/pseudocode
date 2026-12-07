/*
 * XREFs of DpSaveMemoryForHotUpdateCB
 * Callers:
 *     DpiKsrDoKsrSave
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DpSaveMemoryForHotUpdateCB(__int64 a1, int *a2)
{
  unsigned int v2; // eax
  void *v3; // rbp
  __int64 v4; // r8
  __int64 v5; // rsi
  void *v6; // r12
  int v7; // r9d
  char v9; // r15
  _MDL *v11; // rax
  _MDL *v12; // rdi
  int v13; // edx
  int v14; // ecx
  int v16; // eax
  _MDL *PagesForMdl; // rax
  PVOID v18; // rax
  ULONG v19; // esi
  PVOID Pool2; // rax
  int v21; // eax
  GUID *v22; // rax
  GUID v23; // xmm0
  __int64 v24; // r9
  int v25; // eax
  __int64 CacheType; // [rsp+20h] [rbp-68h]
  unsigned int v27; // [rsp+34h] [rbp-54h] BYREF
  __int64 v28; // [rsp+38h] [rbp-50h] BYREF
  GUID v29; // [rsp+40h] [rbp-48h] BYREF

  v2 = *a2;
  v3 = 0LL;
  v4 = 0LL;
  LODWORD(v5) = 0;
  v6 = 0LL;
  v27 = 0;
  v7 = 0;
  v9 = 1;
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)a2 + 1);
    v7 = 1;
    v4 = v2;
    v27 = v2;
  }
  v11 = (_MDL *)*((_QWORD *)a2 + 2);
  v12 = 0LL;
  v13 = v7 + 1;
  if ( v11 )
  {
    v12 = v11;
  }
  else
  {
    v13 = v7;
  }
  v14 = v13 + 1;
  if ( !*((_QWORD *)a2 + 4) )
  {
    v14 = v13;
  }
  if ( v14 != 1 )
  {
    goto LABEL_9;
  }
  v16 = a2[6];
  if ( !v16 )
  {
    v9 = 0;
    if ( !v12 )
    {
      goto LABEL_22;
    }
    goto LABEL_17;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, (v16 + 4095) & 0xFFFFF000, MmCached, 0x24u);
  v12 = PagesForMdl;
  if ( PagesForMdl )
  {
    v18 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    v6 = v18;
    if ( v18 )
    {
      memmove(v18, *((const void **)a2 + 4), (unsigned int)a2[6]);
LABEL_17:
      v19 = v12->ByteCount >> 12;
      if ( !v19 )
      {
LABEL_9:
        WdLogSingleEntry1(2LL, -1073741811LL);
        return 3221225485LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v19, 'trpD');
      v3 = Pool2;
      if ( !Pool2 )
      {
        WdLogSingleEntry1(2LL, -1073741801LL);
        return 3221225495LL;
      }
      v21 = KsrMdlToMemoryRuns((__int64)v12, (__int64)Pool2, v19, (__int64)&v27);
      v5 = v21;
      if ( v21 < 0 )
      {
        goto LABEL_29;
      }
      v4 = v27;
LABEL_22:
      v29 = 0LL;
      if ( a1 )
      {
        v22 = *(GUID **)(a1 + 64);
        if ( v9 )
        {
          v23 = v22[300];
        }
        else
        {
          v23 = v22[301];
        }
      }
      else
      {
        v23 = GUID_DXGK_KSR_MEMORY;
      }
      v29 = v23;
      if ( !v3 )
      {
        goto LABEL_32;
      }
      v24 = *((_QWORD *)a2 + 6);
      v28 = 0LL;
      LODWORD(CacheType) = a2[10];
      v25 = KsrPersistMemoryWithMetadata((__int64)&v29, (__int64)v3, v4, v24, CacheType, (__int64)&v28);
      v5 = v25;
      if ( v25 >= 0 )
      {
        goto LABEL_30;
      }
LABEL_29:
      WdLogSingleEntry1(2LL, v5);
      goto LABEL_30;
    }
  }
  LODWORD(v5) = -1073741670;
  WdLogSingleEntry1(2LL, -1073741670LL);
  if ( v3 )
  {
LABEL_30:
    if ( !*a2 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
LABEL_32:
  if ( v12 )
  {
    if ( !*((_QWORD *)a2 + 2) )
    {
      MmUnmapLockedPages(v6, v12);
      ExFreePoolWithTag(v12, 0);
    }
  }
  return (unsigned int)v5;
}
