/*
 * XREFs of StorpTelemetryCollectErrorData
 * Callers:
 *     RaidUnitCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     IsReadWriteRequest
 *     StorpAreTelemetryErrorsEqual
 *     StorpTelemetryConstructErrorEntry
 *     StorpTelemetrySendUnitUniqueErrorData
 */

__int64 __fastcall StorpTelemetryCollectErrorData(__int64 a1, __int64 a2, LARGE_INTEGER a3, __int64 a4)
{
  int v6; // eax
  __int128 v7; // xmm2
  __int128 v8; // xmm3
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  int v11; // ecx
  int v12; // r10d
  __int64 v13; // xmm4_8
  char v14; // dl
  unsigned __int8 v15; // r8
  unsigned __int8 v16; // di
  int v17; // esi
  unsigned int v18; // esi
  unsigned int v19; // eax
  __int64 v20; // rdx
  _BYTE *v21; // r8
  __int64 v22; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  bool v28; // zf
  int v29; // eax
  bool v30; // cc
  bool v31; // zf
  int v32; // eax
  __int64 v33; // [rsp+30h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-31h] BYREF
  __int128 v35; // [rsp+50h] [rbp-19h]
  __int128 v36; // [rsp+60h] [rbp-9h]
  __int128 v37; // [rsp+70h] [rbp+7h] BYREF
  __int128 v38; // [rsp+80h] [rbp+17h]
  __int64 v39; // [rsp+90h] [rbp+27h]

  v39 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v37 = 0LL;
  v38 = 0LL;
  StorpTelemetryConstructErrorEntry(a1, a2, a3, a4, &v37);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 2384), &LockHandle);
  v6 = *(_DWORD *)(a1 + 2392);
  v33 = *(_QWORD *)(a1 + 2440);
  v7 = *(_OWORD *)(a1 + 2408);
  v8 = *(_OWORD *)(a1 + 2424);
  v9 = v38;
  *(_OWORD *)(a1 + 2408) = v37;
  v10 = v39;
  *(_OWORD *)(a1 + 2424) = v9;
  *(_QWORD *)(a1 + 2440) = v10;
  v35 = v7;
  v36 = v8;
  if ( v6 != -1 )
  {
    *(_DWORD *)(a1 + 2392) = v6 + 1;
  }
  if ( *(_BYTE *)(a4 + 2) == 40 )
  {
    v11 = *(_DWORD *)(a4 + 20);
  }
  else
  {
    v11 = *(unsigned __int8 *)(a4 + 2);
  }
  if ( (unsigned int)IsReadWriteRequest(v11, SBYTE5(v37)) == 1 )
  {
    v27 = *(_DWORD *)(a1 + 2396);
    if ( v27 != v12 )
    {
      *(_DWORD *)(a1 + 2396) = v27 + 1;
    }
  }
  v14 = BYTE3(v37);
  v15 = BYTE4(v37);
  if ( BYTE3(v37) == 93 )
  {
    if ( BYTE4(v37) > 0x42u )
    {
      if ( BYTE4(v37) != 67 )
      {
        goto LABEL_7;
      }
    }
    else if ( BYTE4(v37) != 66 )
    {
      if ( BYTE4(v37) > 0x17u )
      {
        if ( BYTE4(v37) != 24 && BYTE4(v37) != 25 && BYTE4(v37) != 26 && BYTE4(v37) != 27 && BYTE4(v37) != 28 )
        {
          v28 = BYTE4(v37) == 50;
LABEL_43:
          if ( !v28 )
          {
            goto LABEL_7;
          }
        }
      }
      else if ( BYTE4(v37) != 23
             && BYTE4(v37) != 16
             && BYTE4(v37) != 17
             && BYTE4(v37) != 18
             && BYTE4(v37) != 19
             && BYTE4(v37) != 20
             && BYTE4(v37) != 21 )
      {
        v28 = BYTE4(v37) == 22;
        goto LABEL_43;
      }
    }
    v29 = *(_DWORD *)(a1 + 2400);
    if ( v29 != v12 )
    {
      *(_DWORD *)(a1 + 2400) = v29 + 1;
    }
  }
LABEL_7:
  v16 = 0;
  if ( BYTE2(v37) == 3 )
  {
    if ( v14 != 50 )
    {
      goto LABEL_9;
    }
    goto LABEL_51;
  }
  if ( BYTE2(v37) == 4 )
  {
    if ( v14 == 3 )
    {
LABEL_66:
      v31 = v15 == 0;
LABEL_67:
      if ( !v31 )
      {
        goto LABEL_9;
      }
      goto LABEL_68;
    }
    if ( v14 != 9 )
    {
      if ( v14 == 21 )
      {
        v31 = v15 == 1;
        goto LABEL_67;
      }
      if ( v14 == 25 )
      {
        v30 = v15 <= 3u;
LABEL_53:
        if ( !v30 )
        {
          goto LABEL_9;
        }
LABEL_68:
        v32 = *(_DWORD *)(a1 + 2404);
        if ( v32 != v12 )
        {
          *(_DWORD *)(a1 + 2404) = v32 + 1;
        }
        goto LABEL_9;
      }
      if ( v14 != 50 )
      {
        if ( v14 != 62 )
        {
          if ( (unsigned __int8)(v14 - 65) <= 1u )
          {
            goto LABEL_68;
          }
          if ( v14 != 68 )
          {
            if ( v14 == 76 )
            {
              goto LABEL_68;
            }
            if ( v14 != 85 )
            {
              goto LABEL_9;
            }
          }
          goto LABEL_66;
        }
        v15 -= 3;
      }
    }
LABEL_51:
    v30 = v15 <= 1u;
    goto LABEL_53;
  }
LABEL_9:
  v17 = *(_DWORD *)(a1 + 2392);
  if ( ((v17 + 1) & 0xFFFFFFFD) != 0 )
  {
    v18 = v17 - 1;
    if ( v18 <= 0xA )
    {
      v20 = v18 - 1;
    }
    else
    {
      v19 = rand();
      v7 = v35;
      v8 = v36;
      v13 = v33;
      v20 = v19 % v18;
    }
    if ( (unsigned int)v20 < 0xA )
    {
      v24 = 5 * v20;
      *(_OWORD *)(a1 + 8 * v24 + 2448) = v7;
      *(_OWORD *)(a1 + 8 * v24 + 2464) = v8;
      *(_QWORD *)(a1 + 8 * v24 + 2480) = v13;
    }
  }
  while ( 1 )
  {
    if ( StorpAreTelemetryErrorsEqual((_BYTE *)(a1 + 2408), (_BYTE *)(a1 + 8 * (v16 + 4 * (v16 + 89LL)))) )
    {
      ++*(_DWORD *)(a1 + 40 * v22 + 2880);
      goto LABEL_16;
    }
    v37 = 0LL;
    v39 = 0LL;
    v38 = 0LL;
    if ( StorpAreTelemetryErrorsEqual(v21, &v37) )
    {
      break;
    }
    if ( ++v16 >= 0xAu )
    {
      goto LABEL_16;
    }
  }
  *(_OWORD *)v25 = *(_OWORD *)(a1 + 2408);
  *(_OWORD *)(v25 + 16) = *(_OWORD *)(a1 + 2424);
  *(_QWORD *)(v25 + 32) = *(_QWORD *)(a1 + 2440);
  *(_DWORD *)(a1 + 40 * v26 + 2880) = 1;
  if ( *(_DWORD *)(a1 + 3344) != 15 || ((*(_BYTE *)v25 - 6) & 0xFD) != 0 )
  {
    StorpTelemetrySendUnitUniqueErrorData(a1, v25);
  }
LABEL_16:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
