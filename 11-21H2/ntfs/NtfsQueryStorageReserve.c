/*
 * XREFs of NtfsQueryStorageReserve @ 0x1C00CAF98
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C010A61C (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ecx
  __int128 *v9; // rsi
  unsigned int v10; // r13d
  __int128 *v11; // r12
  unsigned int v12; // r15d
  __int64 v13; // r9
  unsigned int v14; // r10d
  unsigned int v15; // ebx
  PVOID PoolWithTag; // r14
  __int64 v17; // rbx
  int *v18; // r9
  int i; // r8d
  unsigned int v20; // edx
  unsigned int j; // ecx
  unsigned int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // r9
  __int64 v26; // rsi
  char v28; // [rsp+40h] [rbp-A8h]
  unsigned int v29; // [rsp+44h] [rbp-A4h]
  __int64 v31; // [rsp+50h] [rbp-98h] BYREF
  int v32; // [rsp+58h] [rbp-90h]
  int v33; // [rsp+5Ch] [rbp-8Ch]
  __int128 *v34; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-80h]
  __int64 v36; // [rsp+70h] [rbp-78h] BYREF
  PVOID P; // [rsp+78h] [rbp-70h]
  int *v38; // [rsp+80h] [rbp-68h]
  __int64 v39; // [rsp+88h] [rbp-60h]
  __int128 *v40; // [rsp+90h] [rbp-58h] BYREF
  __int128 v41; // [rsp+98h] [rbp-50h] BYREF
  int v42; // [rsp+A8h] [rbp-40h]

  v2 = a2;
  v39 = a2;
  v31 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  v41 = 0LL;
  v42 = 0;
  P = 0LL;
  v28 = 0;
  v4 = 0;
  v29 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v31, &v40, (__int64)&v36, (__int64)&v34, 1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x45044Du);
    LOBYTE(v7) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x45044Eu);
    return 3221225485LL;
  }
  v8 = *(_DWORD *)(v5 + 16);
  v9 = *(__int128 **)(v2 + 24);
  v34 = v9;
  v10 = *(_DWORD *)(v5 + 8);
  LODWORD(v36) = v10;
  v11 = v9;
  v40 = v9;
  if ( v8 - 1 <= 2 || v10 < 4 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v22 = 4523110;
      goto LABEL_47;
    }
    goto LABEL_48;
  }
  if ( !v8 )
  {
    *(_QWORD *)&v41 = 1LL;
    *((_QWORD *)&v41 + 1) = 16LL;
    v8 = 16;
    v9 = &v41;
    v34 = &v41;
  }
  if ( !*(_DWORD *)v9 )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
    v22 = 4523135;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v22);
    goto LABEL_48;
  }
  if ( *(_DWORD *)v9 != 1 )
  {
    v4 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
    v22 = 4523141;
    goto LABEL_47;
  }
  if ( v8 < 0x10 || (v12 = 8, v10 < 8) )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v22 = 4523152;
      goto LABEL_47;
    }
  }
  else
  {
    v13 = *((unsigned int *)v9 + 2);
    if ( v13 == ((v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      && (unsigned int)v13 >= 0x10
      && (unsigned int)v13 <= v8
      && (v14 = *((_DWORD *)v9 + 3), v14 <= (v8 - (unsigned int)v13) >> 2)
      && (v10 - 8) / 0x18uLL >= (v14 != 0)
      && v14 <= 0xF )
    {
      if ( v9 != &v41 )
      {
        v15 = v13 + 4 * v14;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x7253744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, v9, v15);
        v9 = (__int128 *)PoolWithTag;
        v34 = (__int128 *)PoolWithTag;
        v2 = v39;
      }
      v17 = v31;
      ExAcquireResourceSharedLite((PERESOURCE)(v31 + 10512), 1u);
      v28 = 1;
      if ( (*(_DWORD *)(v17 + 4) & 1) != 0 )
      {
        *(_DWORD *)v11 = *(_DWORD *)v9;
        *((_DWORD *)v11 + 1) = 0;
        v32 = 8;
        if ( *(_QWORD *)(v17 + 10728) )
        {
          v18 = (int *)v11 + 2;
          v38 = (int *)v11 + 2;
          for ( i = 1; ; ++i )
          {
            v33 = i;
            if ( i > 15 )
              break;
            if ( *(_QWORD *)(v17 + 8LL * i + 10728) )
            {
              v20 = *((_DWORD *)v9 + 3);
              if ( v20 )
              {
                for ( j = 0; ; ++j )
                {
                  v35 = j;
                  if ( j >= v20 )
                    break;
                  if ( *((_DWORD *)v9 + j + 4) == i )
                    goto LABEL_30;
                }
              }
              else
              {
LABEL_30:
                ++*((_DWORD *)v11 + 1);
                if ( v10 - v12 < 0x18 )
                {
                  if ( v4 != -2147483643 )
                  {
                    v4 = -2147483643;
                    v29 = -2147483643;
                    v17 = v31;
                    v9 = v34;
                    v11 = v40;
                    v10 = v36;
                    v18 = v38;
                    v12 = v32;
                    i = v33;
                  }
                }
                else
                {
                  *v18 = i;
                  v18[1] = *(_DWORD *)(*(_QWORD *)(v17 + 8LL * i + 10728) + 4LL);
                  *((_QWORD *)v18 + 1) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v17 + 8LL * i + 10728) + 8LL) << *(_BYTE *)(v17 + 488);
                  *((_QWORD *)v18 + 2) = (unsigned __int64)**(unsigned int **)(v17 + 8LL * i + 10856) << *(_BYTE *)(v17 + 488);
                  v18 += 6;
                  v38 = v18;
                  v12 += 24;
                  v32 = v12;
                }
              }
            }
          }
        }
        *(_QWORD *)(v2 + 56) = v12;
        goto LABEL_49;
      }
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v22 = 4523191;
        goto LABEL_47;
      }
    }
    else
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v22 = 4523163;
        goto LABEL_47;
      }
    }
  }
LABEL_48:
  v29 = v4;
  v17 = v31;
LABEL_49:
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(v17 + 10512));
  if ( P )
    ExFreePoolWithTag(P, 0);
  v23 = v4;
  v24 = v39;
  NtfsTelemetryStorageReserveFsctl(v39, v23);
  if ( NtfsStatusDebugFlags && v29 && v29 - 298 > 1 && v29 + 2147483643 > 1 )
  {
    v26 = a1;
    NtfsStatusTraceAndDebugInternal(a1, v29, 0x45050Eu);
  }
  else
  {
    v26 = a1;
  }
  LOBYTE(v25) = v24 != 0;
  NtfsExtendedCompleteRequestInternal(v26, v24, v29, v25, (v29 & 0x80000000) == 0);
  return v29;
}
