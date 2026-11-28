/*
 * XREFs of NtfsSetBasicInfo @ 0x1C01260C0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C018D03C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D178 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall NtfsSetBasicInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  __int64 *v7; // rsi
  unsigned int *v8; // r14
  __int64 *v9; // r13
  int v10; // eax
  __int64 v11; // r9
  KPROCESSOR_MODE v12; // al
  int v13; // ecx
  int v14; // edx
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r13
  _DWORD *v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned int v26; // r8d
  int v27; // eax
  __int64 v28; // r12
  int v29; // ecx
  unsigned int v30; // eax
  char v32; // [rsp+50h] [rbp-188h]
  char v33; // [rsp+51h] [rbp-187h]
  int v34; // [rsp+54h] [rbp-184h]
  char v35; // [rsp+58h] [rbp-180h]
  unsigned int v36; // [rsp+5Ch] [rbp-17Ch]
  char v37; // [rsp+60h] [rbp-178h]
  _WORD v38[2]; // [rsp+64h] [rbp-174h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-170h]
  int v40; // [rsp+6Ch] [rbp-16Ch]
  unsigned int v41; // [rsp+70h] [rbp-168h]
  int v42; // [rsp+74h] [rbp-164h] BYREF
  __int64 v43; // [rsp+78h] [rbp-160h]
  __int64 v44; // [rsp+80h] [rbp-158h]
  int v45; // [rsp+88h] [rbp-150h]
  __int64 v46; // [rsp+90h] [rbp-148h]
  __int64 v47; // [rsp+98h] [rbp-140h]
  __int64 v48; // [rsp+A0h] [rbp-138h]
  __int64 v49; // [rsp+A8h] [rbp-130h]
  __int64 v50; // [rsp+B0h] [rbp-128h]
  __int128 v51; // [rsp+B8h] [rbp-120h]
  __int128 v52; // [rsp+C8h] [rbp-110h]
  __int128 v53; // [rsp+D8h] [rbp-100h]
  __int64 v54; // [rsp+E8h] [rbp-F0h]
  _QWORD v55[14]; // [rsp+F0h] [rbp-E8h] BYREF
  _QWORD *v56; // [rsp+160h] [rbp-78h] BYREF
  int v57; // [rsp+168h] [rbp-70h]

  v46 = a3;
  v48 = a2;
  v44 = a1;
  v49 = a5;
  v41 = 0;
  v36 = 0;
  v39 = 0;
  v40 = 0;
  v34 = 0;
  v32 = 0;
  v33 = 0;
  v37 = 0;
  v35 = 0;
  v6 = *(_QWORD *)(a4 + 176);
  v50 = v6;
  v51 = *(_OWORD *)(v6 + 128);
  v52 = *(_OWORD *)(v6 + 144);
  v53 = *(_OWORD *)(v6 + 160);
  v54 = *(_QWORD *)(v6 + 176);
  v7 = *(__int64 **)(a3 + 24);
  v8 = (unsigned int *)(a5 + 4);
  v9 = v7 + 3;
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 || *v9 == -1 )
    v32 = 1;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  if ( (*((int *)v7 + 7) >= 0 || (unsigned __int64)(*v9 + 2) <= 1)
    && (*((int *)v7 + 1) >= 0 || (unsigned __int64)(*v7 + 2) <= 1)
    && (*((int *)v7 + 3) >= 0 || (unsigned __int64)(v7[1] + 2) <= 1)
    && (*((int *)v7 + 5) >= 0 || (unsigned __int64)(v7[2] + 2) <= 1) )
  {
    v43 = MEMORY[0xFFFFF78000000014];
    NtfsUpdateScbFromFileObject(a2, a4, 1);
    v10 = *((_DWORD *)v7 + 8);
    v11 = 0LL;
    if ( !v10 )
    {
LABEL_20:
      v16 = *v9;
      if ( *v9 )
      {
        if ( v16 == -2 )
        {
          v40 = 32;
        }
        else
        {
          v39 = 32;
          v32 = 1;
          if ( v16 != -1 )
          {
            v24 = v36;
            if ( *(_QWORD *)(v6 + 144) != v16 )
              v24 = 0x8000;
            v36 = v24;
            *(_QWORD *)(v6 + 144) = v16;
            v33 = 1;
            v34 |= 0x80000000;
          }
        }
      }
      v17 = *v7;
      v18 = v43;
      if ( (unsigned __int64)*v7 < 0xFFFFFFFFFFFFFFFEuLL && *v7 != 0 )
      {
        v25 = v36;
        if ( *(_QWORD *)(v6 + 128) != v17 )
          v25 = 0x8000;
        v36 = v25;
        *(_QWORD *)(v6 + 128) = v17;
        v33 = 1;
        v34 |= 0x40u;
        if ( !v32 )
        {
          *(_QWORD *)(v6 + 144) = v18;
          v34 |= 0x80000000;
          v32 = 1;
        }
      }
      v19 = v7[1];
      if ( v19 )
      {
        if ( v19 == -2 )
        {
          v40 |= 0x40u;
        }
        else
        {
          v39 |= 0x40u;
          if ( v19 != -1 )
          {
            v27 = v36;
            if ( *(_QWORD *)(v6 + 192) != v19 )
              v27 = 0x8000;
            v36 = v27;
            *(_QWORD *)(v6 + 152) = v19;
            *(_QWORD *)(v6 + 192) = v19;
            v33 = 1;
            v34 |= 0x20u;
            if ( !v32 )
            {
              *(_QWORD *)(v6 + 144) = v18;
              v34 |= 0x80000000;
              v32 = 1;
            }
          }
        }
      }
      v20 = v7[2];
      if ( v20 )
      {
        if ( v20 == -2 )
        {
          v40 |= 0x10u;
        }
        else
        {
          v39 |= 0x10u;
          if ( v20 != -1 )
          {
            v23 = v36;
            if ( *(_QWORD *)(v6 + 136) != v20 )
              v23 = 0x8000;
            v36 = v23;
            *(_QWORD *)(v6 + 136) = v20;
            v33 = 1;
            v34 |= 0x10u;
            if ( !v32 )
            {
              *(_QWORD *)(v6 + 144) = v18;
              v34 |= 0x80000000;
            }
          }
        }
      }
      if ( v33 )
      {
        if ( ((*(_DWORD *)(v6 + 176) ^ (unsigned int)v54) & 0x2000) != 0 )
          v36 |= 0x4000u;
        v21 = v44;
        if ( v36 )
          NtfsPostUsnChangeWithOverrideOption(v44, a4, v36, 0, 0LL, 0LL, 0LL);
        NtfsUpdateStandardInformation(v21, v6, 0LL, v11);
        if ( (*(_DWORD *)(a4 + 192) & 4) != 0 )
        {
          NtfsWriteFileSizes(v21, a4, 0, 0, 1, 0);
          ClearFlagInterlocked((_DWORD *)(a4 + 192), 4);
        }
        NtfsCleanupTransaction(v21, 0, 0);
        NtfsCheckpointCurrentTransaction(v21);
        *(_DWORD *)(v6 + 184) |= v34;
        SetFlagInterlocked(v8, v39);
        ClearFlagInterlocked(v22, v40);
        if ( v37 )
        {
          v29 = *(_DWORD *)(v48 + 80);
          if ( (v7[4] & 0x100) != 0 )
          {
            *(_DWORD *)(v48 + 80) = v29 | 0x8000;
            v30 = *(_DWORD *)(a4 + 496) | 0x100;
          }
          else
          {
            *(_DWORD *)(v48 + 80) = v29 & 0xFFFF7FFF;
            v30 = *(_DWORD *)(a4 + 496) & 0xFFFFFEFF;
          }
          *(_DWORD *)(a4 + 496) = v30;
        }
        v35 = 1;
        if ( (*v8 & 8) == 0 )
          NtfsUpdateFileDupInfo(v21, v6, v49);
      }
      else
      {
        if ( (v39 & *v8) != v39 )
          _InterlockedOr((volatile signed __int32 *)v8, v39);
        if ( (*v8 & v40) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v8, ~v40);
      }
      goto LABEL_80;
    }
    if ( *(_DWORD *)(a4 + 248) == 128 )
    {
      if ( (v10 & 0x10) == 0 )
      {
LABEL_15:
        v12 = NtfsEffectiveMode(v46);
        v11 = 0LL;
        if ( v12 )
        {
          v13 = 1716519;
          v14 = -1716648;
        }
        else
        {
          v13 = 5910823;
          v14 = -5910952;
        }
        LODWORD(v46) = v13 & v7[4];
        v15 = v46 | *(_DWORD *)(v6 + 176) & v14;
        *(_DWORD *)(v6 + 176) = v15;
        if ( v6 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL) + 176LL) )
        {
          v15 |= 6u;
          *(_DWORD *)(v6 + 176) = v15;
        }
        if ( (_DWORD)v54 != v15 )
        {
          v33 = 1;
          v34 = 4;
          v45 = *(_DWORD *)(a4 + 496) & 0x100;
          if ( (v45 != 0) != (BYTE1(*((_DWORD *)v7 + 8)) & 1) )
          {
            v47 = *(_QWORD *)(v44 + 392);
            v37 = 1;
            if ( v47 )
            {
              v42 = 112;
              memset(v55, 0, sizeof(v55));
              v56 = v55;
              v57 = 112;
              v38[0] = 1;
              LOWORD(v55[0]) = 2;
              HIDWORD(v55[0]) = 8;
              LODWORD(v55[13]) = v45;
              v28 = v44;
              TxfAddFileIdentityToLogRec(
                v44,
                (unsigned int)&v56,
                (unsigned int)v38,
                (unsigned int)&v42,
                (__int64)&v55[10],
                v6);
              HIDWORD(v55[12]) = *(_DWORD *)(a4 + 248);
              TxfAddUnicodeStringToLogRec(
                (unsigned int)&v56,
                (unsigned int)v38,
                (unsigned int)&v42,
                (unsigned int)&v55[12],
                a4 + 256);
              v55[1] = *(_QWORD *)(v6 + 304);
              v55[2] = *(_QWORD *)(v6 + 8);
              TxfTransWriteLogArray(v47, (unsigned int)&v56, v38[0], 0, v28, 1, 1, 0, 0LL);
              v11 = 0LL;
            }
          }
          if ( !v32 )
          {
            *(_QWORD *)(v6 + 144) = v43;
            v34 = -2147483644;
            v32 = 1;
          }
          v36 = 0x8000;
        }
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v26 = 989775;
        goto LABEL_63;
      }
    }
    else
    {
      if ( (v7[4] & 0x100) == 0 || (*(_DWORD *)(v6 + 176) & 0x10000000) == 0 )
        goto LABEL_15;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 989783;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v26);
      }
    }
    v41 = -1073741811;
LABEL_80:
    if ( v33 )
    {
      if ( !v35 )
      {
        *(_OWORD *)(v6 + 128) = v51;
        *(_OWORD *)(v6 + 144) = v52;
        *(_OWORD *)(v6 + 160) = v53;
        *(_QWORD *)(v6 + 176) = v54;
      }
    }
    return v41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1A2Bu);
  return 3221225485LL;
}
