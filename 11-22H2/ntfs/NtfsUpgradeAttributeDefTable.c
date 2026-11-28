/*
 * XREFs of NtfsUpgradeAttributeDefTable @ 0x1C01A8228
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsOpenSystemFile @ 0x1C01A8B54 (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpgradeAttributeDefTable(__int64 a1, __int64 a2, char a3)
{
  char *v5; // rbx
  unsigned int v6; // r13d
  char v7; // r12
  unsigned int v8; // esi
  __int64 v9; // rcx
  char v10; // r11
  unsigned int i; // r8d
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int j; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // esi
  __int64 v17; // r15
  char *PoolWithTag; // r12
  unsigned int v19; // esi
  unsigned int k; // ebx
  __int64 v21; // rax
  wchar_t *v22; // rax
  char *v23; // rax
  unsigned int v24; // r8d
  __int64 v25; // rcx
  _OWORD *v26; // rdx
  unsigned __int64 v27; // r10
  unsigned int v28; // r11d
  unsigned int v29; // r9d
  unsigned int m; // edx
  unsigned __int64 v31; // rsi
  int v32; // r9d
  unsigned int n; // r8d
  _OWORD *v34; // rdx
  char *v35; // rax
  char v37; // [rsp+50h] [rbp-F8h]
  char v38; // [rsp+51h] [rbp-F7h]
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  char v40; // [rsp+68h] [rbp-E0h]
  char v41; // [rsp+69h] [rbp-DFh]
  unsigned int v42; // [rsp+6Ch] [rbp-DCh]
  unsigned int v43; // [rsp+70h] [rbp-D8h]
  char *v44; // [rsp+78h] [rbp-D0h]
  int v45; // [rsp+80h] [rbp-C8h]
  __int64 v46; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v47; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+98h] [rbp-B0h]
  unsigned int v49; // [rsp+A0h] [rbp-A8h]
  unsigned int v50; // [rsp+A4h] [rbp-A4h]
  __int64 v51[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v53; // [rsp+158h] [rbp+10h]
  char v55; // [rsp+168h] [rbp+20h]

  v43 = 0;
  LODWORD(v46) = 0;
  v47 = 0LL;
  v5 = 0LL;
  v44 = 0LL;
  v6 = 0;
  Bcb = 0LL;
  v37 = 0;
  v7 = 0;
  v53 = 0;
  v55 = 0;
  v38 = 0;
  v8 = 0;
  NtfsOpenSystemFile(a1, a2 + 80, a2, 4, 0LL, 128, 0);
  v48 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL);
  memset(v51, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v48, (_DWORD *)(v48 + 8), 0x80u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v51) )
  {
    if ( a3 )
    {
      NtfsMapAttributeValue(a1, v48, &v47, &v46, &Bcb, v51);
      v37 = 1;
      if ( (unsigned int)v46 < 0xA0 || (v9 = 160 * ((unsigned int)v46 / 0xA0uLL), (unsigned int)v46 % 0xA0uLL) )
      {
LABEL_35:
        v53 = 1;
        v7 = 1;
      }
      else
      {
        v6 = (unsigned int)v46 / 0xA0;
        v49 = (unsigned int)v46 / 0xA0;
        for ( i = 0; i < v6; ++i )
        {
          v9 = 160LL * i;
          v12 = *(_DWORD *)(v9 + v47 + 128);
          if ( v12 )
          {
            if ( *(_WORD *)(v9 + v47) != 36
              || !*(_WORD *)(v9 + v47 + 2)
              || (v12 & 0xF) != 0
              || v12 <= v8
              || v12 >= 0x1000 )
            {
              goto LABEL_35;
            }
            if ( v12 >> 4 > 0x11 || !*(_DWORD *)&NtfsAttributeDefinitions[160 * (v12 >> 4) - 32] )
            {
              v55 = 1;
              v40 = 1;
            }
            v8 = v12;
            v50 = v12;
          }
        }
        v13 = 0;
        for ( j = 0; j < 0x11; ++j )
        {
          v9 = 160LL * j;
          v15 = *(_DWORD *)&NtfsAttributeDefinitions[v9 + 128];
          if ( v15 )
          {
            while ( 1 )
            {
              v9 = 160LL * v13;
              if ( v13 >= v6 )
                goto LABEL_34;
              if ( *(_DWORD *)(v9 + v47 + 128) >= v15 )
                break;
              ++v13;
            }
            if ( v13 >= v6 || *(_DWORD *)(v9 + v47 + 128) > v15 )
            {
LABEL_34:
              v38 = 1;
              v41 = 1;
              break;
            }
          }
        }
      }
    }
    if ( !v7 && v55 )
    {
      v16 = v8 >> 4;
      v17 = 17LL;
      if ( v16 > 0x11 )
        v17 = v16;
      v45 = v17;
      if ( (unsigned __int64)(160 * v17) > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x4616D6u);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(160 * v17), 0x6F4D744Eu);
      v44 = PoolWithTag;
      v19 = 0;
      for ( k = 0; ; ++k )
      {
        v42 = k;
        if ( k >= (unsigned int)v17 )
          break;
        if ( k < 0x11 && (v21 = 160LL * k, *(_DWORD *)&NtfsAttributeDefinitions[v21 + 128]) )
        {
          v9 = (__int64)&PoolWithTag[v21];
          v22 = (wchar_t *)&NtfsAttributeDefinitions[v21];
          *(_OWORD *)v9 = *(_OWORD *)v22;
          *(_OWORD *)(v9 + 16) = *((_OWORD *)v22 + 1);
          *(_OWORD *)(v9 + 32) = *((_OWORD *)v22 + 2);
          *(_OWORD *)(v9 + 48) = *((_OWORD *)v22 + 3);
          *(_OWORD *)(v9 + 64) = *((_OWORD *)v22 + 4);
          *(_OWORD *)(v9 + 80) = *((_OWORD *)v22 + 5);
          *(_OWORD *)(v9 + 96) = *((_OWORD *)v22 + 6);
          *(_OWORD *)(v9 + 112) = *((_OWORD *)v22 + 7);
          *(_OWORD *)(v9 + 128) = *((_OWORD *)v22 + 8);
          *(_OWORD *)(v9 + 144) = *((_OWORD *)v22 + 9);
        }
        else
        {
          v24 = 16 * (k + 1);
          while ( 1 )
          {
            v25 = 160LL * v19;
            if ( v19 >= v6 )
              break;
            if ( *(_DWORD *)(v25 + v47 + 128) >= v24 )
            {
              if ( v19 < v6 )
              {
                v26 = (_OWORD *)(v25 + v47);
                if ( *(_DWORD *)(v25 + v47 + 128) == v24 )
                {
                  v23 = &PoolWithTag[160 * k];
                  *(_OWORD *)v23 = *v26;
                  *((_OWORD *)v23 + 1) = v26[1];
                  *((_OWORD *)v23 + 2) = v26[2];
                  *((_OWORD *)v23 + 3) = v26[3];
                  *((_OWORD *)v23 + 4) = v26[4];
                  *((_OWORD *)v23 + 5) = v26[5];
                  *((_OWORD *)v23 + 6) = v26[6];
                  v9 = 128LL;
                  *((_OWORD *)v23 + 7) = v26[7];
                  *((_OWORD *)v23 + 8) = v26[8];
                  *((_OWORD *)v23 + 9) = v26[9];
                  goto LABEL_59;
                }
              }
              break;
            }
            ++v19;
          }
          memset(&PoolWithTag[160 * k], 0, 0xA0uLL);
        }
LABEL_59:
        ;
      }
      *(_QWORD *)(a2 + 4704) = PoolWithTag;
      *(_DWORD *)(a2 + 4712) = v17;
      v5 = 0LL;
      v44 = 0LL;
      v7 = v53;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      if ( !a3 || v7 )
      {
        ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 80) + 192LL), 544);
        if ( *(_BYTE *)(a2 + 778) > 3u )
        {
          NtfsChangeAttributeValue(a1, v48, 0, L"$STANDARD_INFORMATION", 0xAA0u, 1, 1, v10, v10, v51);
        }
        else
        {
          v46 = 2720LL;
          v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xAA0uLL, 0x6F4D744Eu);
          v44 = v5;
          memmove(v5, L"$STANDARD_INFORMATION", 0xAA0uLL);
          memmove(v5 + 2240, v5 + 2400, 0x140uLL);
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
          NtfsChangeAttributeValue(a1, v48, 0, v5, 0xA00u, 1, 1, 0, 0, v51);
        }
      }
      else if ( v38 )
      {
        ClearFlagInterlocked((_DWORD *)(*(_QWORD *)(a2 + 80) + 192LL), 544);
        v29 = 1;
        v45 = 1;
        for ( m = v28; m < *(_DWORD *)(a2 + 4712); ++m )
        {
          if ( *(_DWORD *)(160LL * m + *(_QWORD *)(a2 + 4704) + 128) != v28 )
            v45 = ++v29;
        }
        v31 = 160LL * v29;
        if ( v31 > v27 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x4617A8u);
          ExRaiseStatus(-1073741437);
        }
        v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v31, 0x6F4D744Eu);
        v44 = v5;
        v32 = 0;
        v42 = 0;
        for ( n = 0; n < *(_DWORD *)(a2 + 4712); ++n )
        {
          v34 = (_OWORD *)(*(_QWORD *)(a2 + 4704) + 160LL * n);
          if ( *((_DWORD *)v34 + 32) )
          {
            v35 = &v5[160 * v32];
            *(_OWORD *)v35 = *v34;
            *((_OWORD *)v35 + 1) = v34[1];
            *((_OWORD *)v35 + 2) = v34[2];
            *((_OWORD *)v35 + 3) = v34[3];
            *((_OWORD *)v35 + 4) = v34[4];
            *((_OWORD *)v35 + 5) = v34[5];
            *((_OWORD *)v35 + 6) = v34[6];
            *((_OWORD *)v35 + 7) = v34[7];
            *((_OWORD *)v35 + 8) = v34[8];
            *((_OWORD *)v35 + 9) = v34[9];
            v42 = ++v32;
          }
        }
        memset(&v5[160 * v32], 0, 0xA0uLL);
        if ( *(_BYTE *)(a2 + 778) <= 3u )
        {
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
        }
        NtfsChangeAttributeValue(a1, v48, 0, v5, v31, 1, 1, 0, 0, v51);
      }
    }
  }
  else
  {
    v43 = -1073741774;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x46163Eu);
    v5 = v44;
  }
  if ( v37 )
  {
    if ( v51[2] )
    {
      v9 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_83;
      CcUnpinData(Bcb);
    }
    else
    {
      v51[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_83:
  NtfsCleanupAttributeContext(v9, v51);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v43;
}
