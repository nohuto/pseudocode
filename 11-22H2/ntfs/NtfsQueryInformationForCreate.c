/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1C00D73C0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsQueryStatInfo @ 0x1C00D7520 (NtfsQueryStatInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C016863C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryStatLxInfo @ 0x1C01DBD9A (NtfsQueryStatLxInfo.c)
 *     NtfsLookupEasOnFile @ 0x1C0224AB8 (NtfsLookupEasOnFile.c)
 */

void __fastcall NtfsQueryInformationForCreate(int a1, void *a2, __int64 a3)
{
  char *v5; // rbx
  unsigned int v6; // esi
  int v7; // eax
  int StatLxInfo; // eax
  int v9; // esi
  PVOID PoolWithTag; // rcx
  __int64 v11; // rdi
  int v12; // eax
  __int128 v13; // [rsp+40h] [rbp-A8h] BYREF
  char *v14; // [rsp+58h] [rbp-90h]
  _QWORD v15[17]; // [rsp+60h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v17; // [rsp+100h] [rbp+18h] BYREF
  __int64 v18; // [rsp+108h] [rbp+20h] BYREF

  Bcb = a2;
  v5 = *(char **)(a3 + 208);
  v14 = v5;
  v6 = *(_DWORD *)(a3 + 204);
  if ( v6 < 0x10 )
    return;
  if ( (*(_DWORD *)v5 & 2) != 0 )
  {
    memset(v15, 0, 0x60uLL);
    LODWORD(Bcb) = 96;
    *((_DWORD *)v5 + 1) |= 2u;
    StatLxInfo = NtfsQueryStatLxInfo(
                   a1,
                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
                   0,
                   *(_QWORD *)(a3 + 104),
                   (__int64)v15,
                   (__int64)&Bcb,
                   0LL);
    if ( StatLxInfo < 0 )
    {
      if ( StatLxInfo == -1073741275 )
      {
        *((_DWORD *)v5 + 3) |= 2u;
        goto LABEL_3;
      }
    }
    else
    {
      if ( (*(_DWORD *)v5 & 1) != 0 && v6 >= 0x58 )
      {
        *((_DWORD *)v5 + 1) |= 1u;
        *((_QWORD *)v5 + 2) = v15[0];
        *((_QWORD *)v5 + 3) = v15[1];
        *((_QWORD *)v5 + 4) = v15[2];
        *((_QWORD *)v5 + 5) = v15[3];
        *((_QWORD *)v5 + 6) = v15[4];
        *((_QWORD *)v5 + 7) = v15[5];
        *((_QWORD *)v5 + 8) = v15[6];
        *((_QWORD *)v5 + 9) = v15[7];
        *((_DWORD *)v5 + 20) = v15[8];
      }
      if ( v6 >= 0x74 )
      {
        *((_DWORD *)v5 + 22) = HIDWORD(v15[8]);
        *(_QWORD *)(v5 + 92) = v15[9];
        *(_QWORD *)(v5 + 100) = v15[10];
        *(_QWORD *)(v5 + 108) = v15[11];
        goto LABEL_3;
      }
    }
    *((_DWORD *)v5 + 2) |= 2u;
  }
LABEL_3:
  if ( (*(_DWORD *)v5 & 1) != 0 )
  {
    v7 = *((_DWORD *)v5 + 1);
    if ( (v7 & 1) == 0 )
    {
      *((_DWORD *)v5 + 1) = v7 | 1;
      if ( v6 < 0x58 )
      {
        *((_DWORD *)v5 + 2) |= 1u;
      }
      else
      {
        memset(v15, 0, 0x48uLL);
        LODWORD(Bcb) = 72;
        NtfsQueryStatInfo(
          a1,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
          0,
          *(_QWORD *)(a3 + 104),
          v15,
          (__int64)&Bcb,
          0LL,
          0);
        *((_QWORD *)v5 + 2) = v15[0];
        *((_QWORD *)v5 + 3) = v15[1];
        *((_QWORD *)v5 + 4) = v15[2];
        *((_QWORD *)v5 + 5) = v15[3];
        *((_QWORD *)v5 + 6) = v15[4];
        *((_QWORD *)v5 + 7) = v15[5];
        *((_QWORD *)v5 + 8) = v15[6];
        *((_QWORD *)v5 + 9) = v15[7];
        *((_DWORD *)v5 + 20) = v15[8];
      }
    }
  }
  if ( (*(_DWORD *)v5 & 4) != 0 )
  {
    *((_DWORD *)v5 + 1) |= 4u;
    if ( v6 < 0x88 )
    {
      *((_DWORD *)v5 + 2) |= 4u;
    }
    else
    {
      v18 = 0LL;
      Bcb = 0LL;
      v17 = 0LL;
      v9 = 0;
      *(_QWORD *)&v13 = 0LL;
      memset(v15, 0, 0x58uLL);
      if ( (unsigned __int8)NtfsLookupEasOnFile(
                              a1,
                              *(_QWORD *)(a3 + 96),
                              (unsigned int)v15,
                              (unsigned int)&v17,
                              (__int64)&v18,
                              (__int64)&Bcb) )
      {
        v11 = v17;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, *(unsigned int *)(v17 + 4), 0x4145744Eu);
        *((_QWORD *)v5 + 16) = PoolWithTag;
        if ( PoolWithTag )
        {
          v12 = *(_DWORD *)(v11 + 4);
          *((_DWORD *)v5 + 30) = v12;
          v13 = *(_OWORD *)NtfsQueryEaSimpleScan((unsigned int)&v13, 0, v18, v11, (__int64)PoolWithTag, v12, 0, 0);
          v9 = v13;
        }
        else
        {
          v9 = -1073741670;
          LODWORD(v13) = -1073741670;
        }
      }
      else
      {
        *((_DWORD *)v5 + 3) |= 4u;
      }
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && ((((_DWORD)v13 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v13 == 295)
          && (unsigned int)v13 < 0xFFFFFFED
          && (_DWORD)v13 != -1073741608
          && (_DWORD)v13 != -1073741802
          && (_DWORD)v13 != -1073741807
          && (unsigned int)(v13 + 2147483643) > 1
          && (_DWORD)v13 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v13, 0xF087Au);
        }
        PoolWithTag = (PVOID)*((_QWORD *)v5 + 16);
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          *((_QWORD *)v5 + 16) = 0LL;
        }
        *((_DWORD *)v5 + 30) = 0;
        *((_DWORD *)v5 + 2) |= 4u;
      }
      NtfsCleanupAttributeContext(PoolWithTag, v15);
      if ( Bcb )
        CcUnpinData(Bcb);
    }
  }
  FsRtlAcknowledgeEcp(v5);
}
