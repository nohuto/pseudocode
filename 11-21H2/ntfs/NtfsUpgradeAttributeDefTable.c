/*
 * XREFs of NtfsUpgradeAttributeDefTable @ 0x1C01A0B00
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpgradeAttributeDefTable(__int64 a1, __int64 a2, char a3)
{
  char *v5; // rdi
  char v6; // r12
  char v7; // r15
  unsigned int v8; // esi
  __int64 v9; // rcx
  char v10; // r11
  unsigned int v11; // r15d
  unsigned int i; // r8d
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int j; // r8d
  unsigned int v16; // r10d
  unsigned int v17; // esi
  __int64 v18; // r15
  char *PoolWithTag; // r12
  unsigned int v20; // esi
  unsigned int v21; // edi
  __int64 v22; // rdx
  char *v23; // rax
  unsigned int v24; // r8d
  _OWORD *v25; // rdx
  unsigned __int64 v26; // r10
  unsigned int v27; // r11d
  unsigned int v28; // r9d
  unsigned int k; // edx
  unsigned __int64 v30; // rsi
  int v31; // r9d
  unsigned int m; // r8d
  _OWORD *v33; // rdx
  char *v34; // rax
  size_t v36; // [rsp+40h] [rbp-108h]
  char v37; // [rsp+50h] [rbp-F8h]
  char v38; // [rsp+51h] [rbp-F7h]
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  char v40; // [rsp+68h] [rbp-E0h]
  char v41; // [rsp+69h] [rbp-DFh]
  unsigned int v42; // [rsp+6Ch] [rbp-DCh]
  unsigned int v43; // [rsp+70h] [rbp-D8h]
  char *v44; // [rsp+78h] [rbp-D0h]
  int v45; // [rsp+80h] [rbp-C8h]
  unsigned int v46; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+90h] [rbp-B8h]
  _DWORD *v48; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-A8h]
  unsigned int v50; // [rsp+A8h] [rbp-A0h]
  unsigned int v51; // [rsp+ACh] [rbp-9Ch]
  __int64 v52[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v54; // [rsp+158h] [rbp+10h]
  char v56; // [rsp+168h] [rbp+20h]

  v43 = 0;
  v46 = 0;
  v48 = 0LL;
  v5 = 0LL;
  v44 = 0LL;
  LODWORD(v47) = 0;
  Bcb = 0LL;
  v37 = 0;
  v6 = 0;
  v56 = 0;
  v7 = 0;
  v54 = 0;
  v38 = 0;
  v8 = 0;
  NtfsOpenSystemFile(a1, a2 + 80, a2, 4, 0LL, 128, 0);
  v49 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL);
  memset(v52, 0, 0x58uLL);
  LODWORD(v36) = 0;
  if ( NtfsLookupInFileRecord(a1, v49, (_DWORD *)(v49 + 8), 128, 0LL, 0LL, 0, 0LL, v36, (__int64)v52) )
  {
    if ( a3 )
    {
      NtfsMapAttributeValue(a1, v49, (PVOID *)&v48, &v46, &Bcb, v52);
      v37 = 1;
      if ( v46 < 0xA0 || (v9 = v46 % 0xA0uLL) != 0 )
      {
        v6 = 1;
        v56 = 1;
      }
      else
      {
        v11 = v46 / 0xA0;
        LODWORD(v47) = v46 / 0xA0;
        v50 = v46 / 0xA0;
        for ( i = 0; i < v11; ++i )
        {
          v9 = 160LL * i;
          v13 = *(_DWORD *)((char *)v48 + v9 + 128);
          if ( v13 )
          {
            if ( *(_WORD *)((char *)v48 + v9) != 36
              || !*(_WORD *)((char *)v48 + v9 + 2)
              || (v13 & 0xF) != 0
              || v13 <= v8
              || v13 >= 0x1000 )
            {
              v6 = 1;
              v56 = 1;
              goto LABEL_35;
            }
            if ( v13 >> 4 > 0x11 || !*(_DWORD *)&NtfsAttributeDefinitions[160 * (v13 >> 4) - 32] )
            {
              v54 = 1;
              v40 = 1;
            }
            v8 = v13;
            v51 = v13;
          }
        }
        v14 = 0;
        for ( j = 0; j < 0x11; ++j )
        {
          v9 = 160LL * j;
          v16 = *(_DWORD *)&NtfsAttributeDefinitions[v9 + 128];
          if ( v16 )
          {
            while ( 1 )
            {
              v9 = v14;
              if ( v14 >= v11 )
                goto LABEL_36;
              if ( v48[40 * v14 + 32] >= v16 )
                break;
              ++v14;
            }
            if ( v14 >= v11 || v48[40 * v14 + 32] > v16 )
            {
LABEL_36:
              v38 = 1;
              v41 = 1;
              break;
            }
          }
        }
LABEL_35:
        v7 = v54;
      }
    }
    if ( !v6 && v7 )
    {
      v17 = v8 >> 4;
      v18 = 17LL;
      if ( v17 > 0x11 )
        v18 = v17;
      v45 = v18;
      if ( (unsigned __int64)(160 * v18) > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x4616AAu);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(160 * v18), 0x6F4D744Eu);
      v44 = PoolWithTag;
      v20 = 0;
      v21 = 0;
      v42 = 0;
      while ( v21 < (unsigned int)v18 )
      {
        if ( v21 < 0x11 && (v22 = 160LL * v21, *(_DWORD *)&NtfsAttributeDefinitions[v22 + 128]) )
        {
          v9 = (__int64)&PoolWithTag[v22];
          *(_OWORD *)v9 = *(_OWORD *)&NtfsAttributeDefinitions[v22];
          *(_OWORD *)(v9 + 16) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 16];
          *(_OWORD *)(v9 + 32) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 32];
          *(_OWORD *)(v9 + 48) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 48];
          *(_OWORD *)(v9 + 64) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 64];
          *(_OWORD *)(v9 + 80) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 80];
          *(_OWORD *)(v9 + 96) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 96];
          *(_OWORD *)(v9 + 112) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 112];
          *(_OWORD *)(v9 + 128) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 128];
          *(_OWORD *)(v9 + 144) = *(_OWORD *)&NtfsAttributeDefinitions[v22 + 144];
        }
        else
        {
          v24 = 16 * (v21 + 1);
          while ( v20 < (unsigned int)v47 )
          {
            if ( v48[40 * v20 + 32] >= v24 )
            {
              if ( v20 < (unsigned int)v47 )
              {
                v25 = &v48[40 * v20];
                if ( *((_DWORD *)v25 + 32) == v24 )
                {
                  v23 = &PoolWithTag[160 * v21];
                  *(_OWORD *)v23 = *v25;
                  *((_OWORD *)v23 + 1) = v25[1];
                  *((_OWORD *)v23 + 2) = v25[2];
                  *((_OWORD *)v23 + 3) = v25[3];
                  *((_OWORD *)v23 + 4) = v25[4];
                  *((_OWORD *)v23 + 5) = v25[5];
                  *((_OWORD *)v23 + 6) = v25[6];
                  v9 = 128LL;
                  *((_OWORD *)v23 + 7) = v25[7];
                  *((_OWORD *)v23 + 8) = v25[8];
                  *((_OWORD *)v23 + 9) = v25[9];
                  goto LABEL_60;
                }
              }
              break;
            }
            ++v20;
          }
          memset(&PoolWithTag[160 * v21], 0, 0xA0uLL);
        }
LABEL_60:
        v42 = ++v21;
      }
      *(_QWORD *)(a2 + 4688) = PoolWithTag;
      *(_DWORD *)(a2 + 4696) = v18;
      v5 = 0LL;
      v44 = 0LL;
      v6 = v56;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      if ( !a3 || v6 )
      {
        ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 80) + 192LL), 544);
        if ( *(_BYTE *)(a2 + 778) > 3u )
        {
          NtfsChangeAttributeValue(a1, v49, 0, L"$STANDARD_INFORMATION", 0xAA0u, 1, 1u, v10, v10, v52);
        }
        else
        {
          v47 = 2720LL;
          v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xAA0uLL, 0x6F4D744Eu);
          v44 = v5;
          memmove(v5, L"$STANDARD_INFORMATION", 0xAA0uLL);
          memmove(v5 + 2240, v5 + 2400, 0x140uLL);
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
          NtfsChangeAttributeValue(a1, v49, 0, v5, 0xA00u, 1, 1u, 0, 0, v52);
        }
      }
      else if ( v38 )
      {
        ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 80) + 192LL), 544);
        v28 = 1;
        v45 = 1;
        for ( k = v27; k < *(_DWORD *)(a2 + 4696); ++k )
        {
          if ( *(_DWORD *)(160LL * k + *(_QWORD *)(a2 + 4688) + 128) != v27 )
            v45 = ++v28;
        }
        v30 = 160LL * v28;
        if ( v30 > v26 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x46177Cu);
          ExRaiseStatus(-1073741437);
        }
        v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v30, 0x6F4D744Eu);
        v44 = v5;
        v31 = 0;
        v42 = 0;
        for ( m = 0; m < *(_DWORD *)(a2 + 4696); ++m )
        {
          v33 = (_OWORD *)(*(_QWORD *)(a2 + 4688) + 160LL * m);
          if ( *((_DWORD *)v33 + 32) )
          {
            v34 = &v5[160 * v31];
            *(_OWORD *)v34 = *v33;
            *((_OWORD *)v34 + 1) = v33[1];
            *((_OWORD *)v34 + 2) = v33[2];
            *((_OWORD *)v34 + 3) = v33[3];
            *((_OWORD *)v34 + 4) = v33[4];
            *((_OWORD *)v34 + 5) = v33[5];
            *((_OWORD *)v34 + 6) = v33[6];
            *((_OWORD *)v34 + 7) = v33[7];
            *((_OWORD *)v34 + 8) = v33[8];
            *((_OWORD *)v34 + 9) = v33[9];
            v42 = ++v31;
          }
        }
        memset(&v5[160 * v31], 0, 0xA0uLL);
        if ( *(_BYTE *)(a2 + 778) <= 3u )
        {
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
        }
        NtfsChangeAttributeValue(a1, v49, 0, v5, v30, 1, 1u, 0, 0, v52);
      }
    }
  }
  else
  {
    v43 = -1073741774;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x461612u);
    v5 = v44;
  }
  if ( v37 )
  {
    if ( v52[2] )
    {
      v9 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_84;
      CcUnpinData(Bcb);
    }
    else
    {
      v52[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_84:
  NtfsCleanupAttributeContext(v9, v52);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v43;
}
