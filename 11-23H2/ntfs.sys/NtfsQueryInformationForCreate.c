/*
 * XREFs of NtfsQueryInformationForCreate
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupEasOnFile
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsQueryInformationForCreate(_LIST_ENTRY *a1, void *a2, __int64 a3)
{
  char *v5; // rbx
  unsigned int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // esi
  PVOID PoolWithTag; // rcx
  __int64 v11; // rdi
  unsigned int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-B8h]
  __int128 v14; // [rsp+40h] [rbp-A8h] BYREF
  char *v15; // [rsp+58h] [rbp-90h]
  _QWORD v16[17]; // [rsp+60h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+100h] [rbp+18h] BYREF
  __int64 v19; // [rsp+108h] [rbp+20h] BYREF

  Bcb = a2;
  v5 = *(char **)(a3 + 208);
  v15 = v5;
  v6 = *(_DWORD *)(a3 + 204);
  if ( v6 < 0x10 )
  {
    return;
  }
  if ( (*(_DWORD *)v5 & 2) != 0 )
  {
    memset(v16, 0, 0x60uLL);
    LODWORD(Bcb) = 96;
    *((_DWORD *)v5 + 1) |= 2u;
    v8 = NtfsQueryStatLxInfo(
           a1,
           (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL),
           0LL,
           *(_QWORD *)(a3 + 104),
           v16,
           &Bcb,
           0LL);
    if ( v8 < 0 )
    {
      if ( v8 == -1073741275 )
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
        *((_QWORD *)v5 + 2) = v16[0];
        *((_QWORD *)v5 + 3) = v16[1];
        *((_QWORD *)v5 + 4) = v16[2];
        *((_QWORD *)v5 + 5) = v16[3];
        *((_QWORD *)v5 + 6) = v16[4];
        *((_QWORD *)v5 + 7) = v16[5];
        *((_QWORD *)v5 + 8) = v16[6];
        *((_QWORD *)v5 + 9) = v16[7];
        *((_DWORD *)v5 + 20) = v16[8];
      }
      if ( v6 >= 0x74 )
      {
        *((_DWORD *)v5 + 22) = HIDWORD(v16[8]);
        *(_QWORD *)(v5 + 92) = v16[9];
        *(_QWORD *)(v5 + 100) = v16[10];
        *(_QWORD *)(v5 + 108) = v16[11];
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
        memset(v16, 0, 0x48uLL);
        LODWORD(Bcb) = 72;
        NtfsQueryStatInfo(
          (__int64)a1,
          (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) + 8LL) + 32LL),
          0LL,
          *(_QWORD *)(a3 + 104),
          v16,
          &Bcb,
          0LL,
          0);
        *((_QWORD *)v5 + 2) = v16[0];
        *((_QWORD *)v5 + 3) = v16[1];
        *((_QWORD *)v5 + 4) = v16[2];
        *((_QWORD *)v5 + 5) = v16[3];
        *((_QWORD *)v5 + 6) = v16[4];
        *((_QWORD *)v5 + 7) = v16[5];
        *((_QWORD *)v5 + 8) = v16[6];
        *((_QWORD *)v5 + 9) = v16[7];
        *((_DWORD *)v5 + 20) = v16[8];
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
      v19 = 0LL;
      Bcb = 0LL;
      v18 = 0LL;
      v9 = 0;
      *(_QWORD *)&v14 = 0LL;
      memset(v16, 0, 0x58uLL);
      if ( NtfsLookupEasOnFile(a1, *(_QWORD *)(a3 + 96), (unsigned __int64)v16, &v18, &v19, &Bcb, v13) )
      {
        v11 = v18;
        PoolWithTag = ExAllocatePoolWithTag(PoolType, *(unsigned int *)(v18 + 4), 'AEtN');
        *((_QWORD *)v5 + 16) = PoolWithTag;
        if ( PoolWithTag )
        {
          v12 = *(_DWORD *)(v11 + 4);
          *((_DWORD *)v5 + 30) = v12;
          v14 = *(_OWORD *)NtfsQueryEaSimpleScan(&v14, 0LL, v19, v11, (__int64)PoolWithTag, v12, 0, 0);
          v9 = v14;
        }
        else
        {
          v9 = -1073741670;
          LODWORD(v14) = -1073741670;
        }
      }
      else
      {
        *((_DWORD *)v5 + 3) |= 4u;
      }
      if ( v9 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && ((((_DWORD)v14 - 294) & 0xFFFFFFFA) != 0 || (_DWORD)v14 == 295)
          && (unsigned int)v14 < 0xFFFFFFED
          && (_DWORD)v14 != -1073741608
          && (_DWORD)v14 != -1073741802
          && (_DWORD)v14 != -1073741807
          && (unsigned int)(v14 + 2147483643) > 1
          && (_DWORD)v14 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0xF087Au);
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
      NtfsCleanupAttributeContext((__int64)PoolWithTag, v16);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
      }
    }
  }
  FsRtlAcknowledgeEcp(v5);
}
