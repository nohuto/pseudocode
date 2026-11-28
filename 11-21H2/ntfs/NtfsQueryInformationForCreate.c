/*
 * XREFs of NtfsQueryInformationForCreate @ 0x1C011E4C0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupEasOnFile @ 0x1C011B2E4 (NtfsLookupEasOnFile.c)
 *     NtfsQueryStatInfo @ 0x1C011E620 (NtfsQueryStatInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0156C00 (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryStatLxInfo @ 0x1C021C338 (NtfsQueryStatLxInfo.c)
 */

void __fastcall NtfsQueryInformationForCreate(__int64 a1, void *a2, __int64 a3)
{
  char *v5; // rbx
  unsigned int v6; // esi
  int v7; // edx
  int v8; // eax
  int StatLxInfo; // eax
  int v10; // esi
  PVOID PoolWithTag; // rcx
  __int64 v12; // rdi
  int v13; // eax
  size_t Size; // [rsp+38h] [rbp-B0h]
  int v15[4]; // [rsp+40h] [rbp-A8h] BYREF
  char *v16; // [rsp+50h] [rbp-98h]
  _QWORD v17[17]; // [rsp+60h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+100h] [rbp+18h] BYREF
  __int64 v20; // [rsp+108h] [rbp+20h] BYREF

  Bcb = a2;
  v5 = *(char **)(a3 + 208);
  v16 = v5;
  v6 = *(_DWORD *)(a3 + 204);
  if ( v6 < 0x10 )
    return;
  if ( (*(_DWORD *)v5 & 2) != 0 )
  {
    memset(v17, 0, 0x60uLL);
    LODWORD(Bcb) = 96;
    *((_DWORD *)v5 + 1) |= 2u;
    StatLxInfo = NtfsQueryStatLxInfo(
                   a1,
                   *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
                   0,
                   *(_QWORD *)(a3 + 104),
                   (__int64)v17,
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
        *((_QWORD *)v5 + 2) = v17[0];
        *((_QWORD *)v5 + 3) = v17[1];
        *((_QWORD *)v5 + 4) = v17[2];
        *((_QWORD *)v5 + 5) = v17[3];
        *((_QWORD *)v5 + 6) = v17[4];
        *((_QWORD *)v5 + 7) = v17[5];
        *((_QWORD *)v5 + 8) = v17[6];
        *((_QWORD *)v5 + 9) = v17[7];
        *((_DWORD *)v5 + 20) = v17[8];
      }
      if ( v6 >= 0x74 )
      {
        *((_DWORD *)v5 + 22) = HIDWORD(v17[8]);
        *(_QWORD *)(v5 + 92) = v17[9];
        *(_QWORD *)(v5 + 100) = v17[10];
        *(_QWORD *)(v5 + 108) = v17[11];
        goto LABEL_3;
      }
    }
    *((_DWORD *)v5 + 2) |= 2u;
  }
LABEL_3:
  LOBYTE(v7) = *(_DWORD *)v5;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_DWORD *)v5 + 1);
    if ( (v8 & 1) == 0 )
    {
      *((_DWORD *)v5 + 1) = v8 | 1;
      if ( v6 < 0x58 )
      {
        *((_DWORD *)v5 + 2) |= 1u;
      }
      else
      {
        memset(v17, 0, 0x48uLL);
        LODWORD(Bcb) = 72;
        NtfsQueryStatInfo(
          a1,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32,
          0,
          *(_QWORD *)(a3 + 104),
          v17,
          (__int64)&Bcb,
          0LL,
          0);
        *((_QWORD *)v5 + 2) = v17[0];
        *((_QWORD *)v5 + 3) = v17[1];
        *((_QWORD *)v5 + 4) = v17[2];
        *((_QWORD *)v5 + 5) = v17[3];
        *((_QWORD *)v5 + 6) = v17[4];
        *((_QWORD *)v5 + 7) = v17[5];
        *((_QWORD *)v5 + 8) = v17[6];
        *((_QWORD *)v5 + 9) = v17[7];
        *((_DWORD *)v5 + 20) = v17[8];
        v7 = *(_DWORD *)v5;
      }
    }
  }
  if ( (v7 & 4) != 0 )
  {
    *((_DWORD *)v5 + 1) |= 4u;
    if ( v6 < 0x88 )
    {
      *((_DWORD *)v5 + 2) |= 4u;
    }
    else
    {
      v20 = 0LL;
      Bcb = 0LL;
      v19 = 0LL;
      v10 = 0;
      *(_QWORD *)v15 = 0LL;
      memset(v17, 0, 0x58uLL);
      if ( NtfsLookupEasOnFile(a1, *(_QWORD *)(a3 + 96), (__int64)v17, &v19, &v20, &Bcb) )
      {
        v12 = v19;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, *(unsigned int *)(v19 + 4), 0x4145744Eu);
        *((_QWORD *)v5 + 16) = PoolWithTag;
        if ( PoolWithTag )
        {
          v13 = *(_DWORD *)(v12 + 4);
          *((_DWORD *)v5 + 30) = v13;
          LODWORD(Size) = 0;
          *(_OWORD *)v15 = *(_OWORD *)NtfsQueryEaSimpleScan((int)v15, 0, v20, v12, (__int64)PoolWithTag, v13, 0, Size);
          v10 = v15[0];
        }
        else
        {
          v10 = -1073741670;
          v15[0] = -1073741670;
        }
      }
      else
      {
        *((_DWORD *)v5 + 3) |= 4u;
      }
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (((v15[0] - 294) & 0xFFFFFFFA) != 0 || v15[0] == 295)
          && v15[0] < 0xFFFFFFED
          && v15[0] != -1073741608
          && v15[0] != -1073741802
          && v15[0] != -1073741807
          && (unsigned int)(v15[0] + 2147483643) > 1
          && v15[0] != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v15[0], 0xF087Au);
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
      NtfsCleanupAttributeContext(PoolWithTag, v17);
      if ( Bcb )
        CcUnpinData(Bcb);
    }
  }
  FsRtlAcknowledgeEcp(v5);
}
