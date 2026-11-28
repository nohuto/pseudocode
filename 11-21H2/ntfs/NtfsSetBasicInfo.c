/*
 * XREFs of NtfsSetBasicInfo @ 0x1C013550C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C016D534 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C016D66C (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rbx
  __int64 *v8; // rsi
  unsigned int *v9; // r14
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r13
  _DWORD *v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // r8d
  int v26; // ecx
  char v28; // [rsp+50h] [rbp-188h]
  char v29; // [rsp+51h] [rbp-187h]
  int v30; // [rsp+54h] [rbp-184h]
  char v31; // [rsp+58h] [rbp-180h]
  int v32; // [rsp+5Ch] [rbp-17Ch]
  char v33; // [rsp+60h] [rbp-178h]
  _WORD v34[2]; // [rsp+64h] [rbp-174h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-170h]
  int v36; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v37; // [rsp+70h] [rbp-168h]
  int v38; // [rsp+74h] [rbp-164h] BYREF
  __int64 v39; // [rsp+78h] [rbp-160h]
  int v40; // [rsp+80h] [rbp-158h]
  __int64 v41; // [rsp+88h] [rbp-150h]
  int v42[2]; // [rsp+90h] [rbp-148h]
  __int64 v43; // [rsp+98h] [rbp-140h]
  __int64 v44; // [rsp+A0h] [rbp-138h]
  __int64 v45; // [rsp+A8h] [rbp-130h]
  __int64 v46; // [rsp+B0h] [rbp-128h]
  __int128 v47; // [rsp+B8h] [rbp-120h]
  __int128 v48; // [rsp+C8h] [rbp-110h]
  __int128 v49; // [rsp+D8h] [rbp-100h]
  __int64 v50; // [rsp+E8h] [rbp-F0h]
  _QWORD v51[14]; // [rsp+F0h] [rbp-E8h] BYREF
  _QWORD *v52; // [rsp+160h] [rbp-78h] BYREF
  int v53; // [rsp+168h] [rbp-70h]

  v41 = a3;
  v44 = a2;
  *(_QWORD *)v42 = a1;
  v45 = a5;
  v37 = 0;
  v32 = 0;
  v35 = 0;
  v36 = 0;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  v33 = 0;
  v31 = 0;
  v7 = *(_QWORD *)(a4 + 176);
  v46 = v7;
  v47 = *(_OWORD *)(v7 + 128);
  v48 = *(_OWORD *)(v7 + 144);
  v49 = *(_OWORD *)(v7 + 160);
  v50 = *(_QWORD *)(v7 + 176);
  v8 = *(__int64 **)(a3 + 24);
  v9 = (unsigned int *)(a5 + 4);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || v8[3] == -1 )
    v28 = 1;
  *(_DWORD *)(a1 + 280) = *(_DWORD *)(a5 + 100);
  if ( (*((int *)v8 + 7) >= 0 || (unsigned __int64)(v8[3] + 2) <= 1)
    && (*((int *)v8 + 1) >= 0 || (unsigned __int64)(*v8 + 2) <= 1)
    && (*((int *)v8 + 3) >= 0 || (unsigned __int64)(v8[1] + 2) <= 1)
    && (*((int *)v8 + 5) >= 0 || (unsigned __int64)(v8[2] + 2) <= 1) )
  {
    v39 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateScbFromFileObject(a2, a4, 1);
    v10 = *((_DWORD *)v8 + 8);
    if ( !v10 )
    {
LABEL_20:
      v14 = v8[3];
      if ( v14 )
      {
        if ( v14 == -2 )
        {
          v36 = 32;
        }
        else
        {
          v35 = 32;
          v28 = 1;
          if ( v14 != -1 )
          {
            v22 = v32;
            if ( *(_QWORD *)(v7 + 144) != v14 )
              v22 = 0x8000;
            v32 = v22;
            *(_QWORD *)(v7 + 144) = v14;
            v29 = 1;
            v30 |= 0x80000000;
          }
        }
      }
      v15 = *v8;
      v16 = v39;
      if ( (unsigned __int64)(*v8 + 2) > 2 )
      {
        v23 = v32;
        if ( *(_QWORD *)(v7 + 128) != v15 )
          v23 = 0x8000;
        v32 = v23;
        *(_QWORD *)(v7 + 128) = v15;
        v29 = 1;
        v30 |= 0x40u;
        if ( !v28 )
        {
          *(_QWORD *)(v7 + 144) = v16;
          v30 |= 0x80000000;
          v28 = 1;
        }
      }
      v17 = v8[1];
      if ( v17 )
      {
        if ( v17 == -2 )
        {
          v36 |= 0x40u;
        }
        else
        {
          v35 |= 0x40u;
          if ( v17 != -1 )
          {
            v24 = v32;
            if ( *(_QWORD *)(v7 + 192) != v17 )
              v24 = 0x8000;
            v32 = v24;
            *(_QWORD *)(v7 + 152) = v17;
            *(_QWORD *)(v7 + 192) = v17;
            v29 = 1;
            v30 |= 0x20u;
            if ( !v28 )
            {
              *(_QWORD *)(v7 + 144) = v16;
              v30 |= 0x80000000;
              v28 = 1;
            }
          }
        }
      }
      v18 = v8[2];
      if ( v18 )
      {
        if ( v18 == -2 )
        {
          v36 |= 0x10u;
        }
        else
        {
          v35 |= 0x10u;
          if ( v18 != -1 )
          {
            v21 = v32;
            if ( *(_QWORD *)(v7 + 136) != v18 )
              v21 = 0x8000;
            v32 = v21;
            *(_QWORD *)(v7 + 136) = v18;
            v29 = 1;
            v30 |= 0x10u;
            if ( !v28 )
            {
              *(_QWORD *)(v7 + 144) = v16;
              v30 |= 0x80000000;
            }
          }
        }
      }
      if ( v29 )
      {
        if ( (((unsigned int)v50 ^ *(_DWORD *)(v7 + 176)) & 0x2000) != 0 )
          v32 |= 0x4000u;
        v19 = *(_QWORD *)v42;
        if ( v32 )
          NtfsPostUsnChangeWithOverrideOption(v42[0], a4, 0LL, 0LL, 0LL);
        NtfsUpdateStandardInformation(v19, v7, 0LL);
        if ( (*(_DWORD *)(a4 + 192) & 4) != 0 )
        {
          NtfsWriteFileSizes(v19, a4, 0, 0, 1, 0);
          ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
        }
        NtfsCleanupTransaction(v19, 0, 0);
        NtfsCheckpointCurrentTransaction(v19);
        *(_DWORD *)(v7 + 184) |= v30;
        SetFlagInterlocked(v9, v35);
        ClearFlagInterlocked(v20, v36);
        if ( v33 )
        {
          v26 = *(_DWORD *)(v44 + 80);
          if ( (v8[4] & 0x100) != 0 )
          {
            *(_DWORD *)(v44 + 80) = v26 | 0x8000;
            *(_DWORD *)(a4 + 496) |= 0x100u;
          }
          else
          {
            *(_DWORD *)(v44 + 80) = v26 & 0xFFFF7FFF;
            *(_DWORD *)(a4 + 496) &= ~0x100u;
          }
        }
        v31 = 1;
        if ( (*v9 & 8) == 0 )
          NtfsUpdateFileDupInfo(v19, v7, v45);
      }
      else
      {
        if ( (v35 & *v9) != v35 )
          _InterlockedOr((volatile signed __int32 *)v9, v35);
        if ( (*v9 & v36) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v9, ~v36);
      }
      goto LABEL_79;
    }
    if ( *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( (v10 & 0x10) == 0 )
      {
LABEL_15:
        if ( NtfsEffectiveMode(v41) )
        {
          v11 = 1716519;
          v12 = -1716648;
        }
        else
        {
          v11 = 5910823;
          v12 = -5910952;
        }
        LODWORD(v41) = v11 & v8[4];
        v13 = v41 | *(_DWORD *)(v7 + 176) & v12;
        *(_DWORD *)(v7 + 176) = v13;
        if ( v7 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 96) + 32LL) + 176LL) )
        {
          v13 |= 6u;
          *(_DWORD *)(v7 + 176) = v13;
        }
        if ( (_DWORD)v50 != v13 )
        {
          v29 = 1;
          v30 = 4;
          v40 = *(_DWORD *)(a4 + 496) & 0x100;
          if ( (v40 != 0) != (BYTE1(*((_DWORD *)v8 + 8)) & 1) )
          {
            v43 = *(_QWORD *)(a1 + 384);
            v33 = 1;
            if ( v43 )
            {
              v38 = 112;
              memset(v51, 0, sizeof(v51));
              v52 = v51;
              v53 = 112;
              v34[0] = 1;
              LOWORD(v51[0]) = 2;
              HIDWORD(v51[0]) = 8;
              LODWORD(v51[13]) = v40;
              TxfAddFileIdentityToLogRec(
                a1,
                (unsigned int)&v52,
                (unsigned int)v34,
                (unsigned int)&v38,
                (__int64)&v51[10],
                v7);
              HIDWORD(v51[12]) = *(_DWORD *)(a4 + 248);
              TxfAddUnicodeStringToLogRec(
                (unsigned int)&v52,
                (unsigned int)v34,
                (unsigned int)&v38,
                (unsigned int)&v51[12],
                a4 + 256);
              v51[1] = *(_QWORD *)(v7 + 304);
              v51[2] = *(_QWORD *)(v7 + 8);
              TxfTransWriteLogArray(v43, (unsigned int)&v52, v34[0], 0, a1, 1, 1, 0, 0LL);
            }
          }
          if ( !v28 )
          {
            *(_QWORD *)(v7 + 144) = v39;
            v30 = -2147483644;
            v28 = 1;
          }
          v32 = 0x8000;
        }
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v25 = 989776;
        goto LABEL_67;
      }
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 176) & 0x10000000) == 0 || (v8[4] & 0x100) == 0 )
        goto LABEL_15;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 989784;
LABEL_67:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v25);
      }
    }
    v37 = -1073741811;
LABEL_79:
    if ( v29 )
    {
      if ( !v31 )
      {
        *(_OWORD *)(v7 + 128) = v47;
        *(_OWORD *)(v7 + 144) = v48;
        *(_OWORD *)(v7 + 160) = v49;
        *(_QWORD *)(v7 + 176) = v50;
      }
    }
    return v37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1A2Cu);
  return 3221225485LL;
}
