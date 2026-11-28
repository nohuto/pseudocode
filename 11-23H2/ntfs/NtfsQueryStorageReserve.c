/*
 * XREFs of NtfsQueryStorageReserve @ 0x1C026D5B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C027530C (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, _IRP *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  unsigned int v9; // ecx
  unsigned int *v10; // rsi
  unsigned int v11; // r13d
  unsigned int *v12; // r14
  unsigned int v13; // r8d
  unsigned int v14; // r15d
  __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // ebx
  PVOID PoolWithTag; // r14
  __int64 v19; // rbx
  int *v20; // r9
  int i; // r8d
  unsigned int v22; // edx
  unsigned int j; // ecx
  __int64 v24; // r9
  __int64 v25; // rdi
  char v26; // [rsp+40h] [rbp-98h]
  unsigned int v27; // [rsp+44h] [rbp-94h]
  __int64 v29; // [rsp+50h] [rbp-88h] BYREF
  int v30; // [rsp+58h] [rbp-80h]
  int v31; // [rsp+5Ch] [rbp-7Ch]
  unsigned int *v32; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-70h]
  __int64 v34; // [rsp+70h] [rbp-68h] BYREF
  PVOID P; // [rsp+78h] [rbp-60h]
  int *v36; // [rsp+80h] [rbp-58h]
  unsigned int *v37; // [rsp+88h] [rbp-50h] BYREF
  __int128 v38; // [rsp+90h] [rbp-48h] BYREF
  int v39; // [rsp+A0h] [rbp-38h]

  v29 = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  v38 = 0LL;
  v39 = 0;
  P = 0LL;
  v26 = 0;
  v4 = 0;
  v27 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v29, &v37, (__int64)&v34, (__int64)&v32, 1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x45044Du);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x45044Eu);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(v5 + 16);
  v10 = (unsigned int *)*((_QWORD *)a2 + 3);
  v32 = v10;
  v11 = *(_DWORD *)(v5 + 8);
  LODWORD(v34) = v11;
  v12 = v10;
  v37 = v10;
  if ( v9 - 1 <= 2 || v11 < 4 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 4523110;
      goto LABEL_53;
    }
  }
  else
  {
    if ( !v9 )
    {
      *(_QWORD *)&v38 = 1LL;
      *((_QWORD *)&v38 + 1) = 16LL;
      v9 = 16;
      v10 = (unsigned int *)&v38;
      v32 = (unsigned int *)&v38;
    }
    if ( *v10 )
    {
      if ( *v10 == 1 )
      {
        if ( v9 < 0x10 || (v14 = 8, v11 < 8) )
        {
          v4 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v13 = 4523152;
            goto LABEL_53;
          }
        }
        else
        {
          v15 = v10[2];
          if ( v15 == ((v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
            && (unsigned int)v15 >= 0x10
            && (unsigned int)v15 <= v9
            && (v16 = v10[3], v16 <= (v9 - (unsigned int)v15) >> 2)
            && (v11 - 8) / 0x18uLL >= (v16 != 0)
            && v16 <= 0xF )
          {
            if ( v10 != (unsigned int *)&v38 )
            {
              v17 = v15 + 4 * v16;
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 0x7253744Eu);
              P = PoolWithTag;
              memmove(PoolWithTag, v10, v17);
              v10 = (unsigned int *)PoolWithTag;
              v32 = (unsigned int *)PoolWithTag;
              v12 = v37;
            }
            v19 = v29;
            ExAcquireResourceSharedLite((PERESOURCE)(v29 + 10768), 1u);
            v26 = 1;
            if ( (*(_DWORD *)(v19 + 4) & 1) != 0 )
            {
              *v12 = *v10;
              v12[1] = 0;
              v30 = 8;
              if ( *(_QWORD *)(v19 + 10984) )
              {
                v20 = (int *)(v12 + 2);
                v36 = (int *)(v12 + 2);
                for ( i = 1; ; ++i )
                {
                  v31 = i;
                  if ( i > 15 )
                    break;
                  if ( *(_QWORD *)(v19 + 8LL * i + 10984) )
                  {
                    v22 = v10[3];
                    if ( v22 )
                    {
                      for ( j = 0; ; ++j )
                      {
                        v33 = j;
                        if ( j >= v22 )
                          break;
                        if ( v10[j + 4] == i )
                          goto LABEL_41;
                      }
                    }
                    else
                    {
LABEL_41:
                      ++v12[1];
                      if ( v11 - v14 >= 0x18 )
                      {
                        *v20 = i;
                        v20[1] = *(_DWORD *)(*(_QWORD *)(v19 + 8LL * i + 10984) + 4LL);
                        *((_QWORD *)v20 + 1) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v19 + 8LL * i + 10984)
                                                                                 + 8LL) << *(_BYTE *)(v19 + 488);
                        *((_QWORD *)v20 + 2) = (unsigned __int64)**(unsigned int **)(v19 + 8LL * i + 11112) << *(_BYTE *)(v19 + 488);
                        v20 += 6;
                        v36 = v20;
                        v14 += 24;
                        v30 = v14;
                      }
                      else if ( v4 != -2147483643 )
                      {
                        v4 = -2147483643;
                        v27 = -2147483643;
                        v19 = v29;
                        v10 = v32;
                        v11 = v34;
                        v20 = v36;
                        v14 = v30;
                        i = v31;
                      }
                    }
                  }
                }
              }
              *((_QWORD *)a2 + 7) = v14;
              goto LABEL_55;
            }
            v4 = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v13 = 4523191;
              goto LABEL_53;
            }
          }
          else
          {
            v4 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v13 = 4523163;
              goto LABEL_53;
            }
          }
        }
      }
      else
      {
        v4 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 4523141;
          goto LABEL_53;
        }
      }
    }
    else
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 4523135;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v13);
      }
    }
  }
  v27 = v4;
  v19 = v29;
LABEL_55:
  if ( v26 )
    ExReleaseResourceLite((PERESOURCE)(v19 + 10768));
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl(a2, v4);
  if ( NtfsStatusDebugFlags && v27 && v27 - 298 > 1 && v27 + 2147483643 > 1 )
  {
    v25 = a1;
    NtfsStatusTraceAndDebugInternal(a1, v27, 0x45050Eu);
  }
  else
  {
    v25 = a1;
  }
  LOBYTE(v24) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(v25, a2, v27, v24, (v27 & 0x80000000) == 0);
  return v27;
}
