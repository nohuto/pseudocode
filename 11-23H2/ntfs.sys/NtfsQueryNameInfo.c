/*
 * XREFs of NtfsQueryNameInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsGetNextParentLcb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCheckForDefaultReader
 *     TxfCurrentCommittedVersion
 *     TxfDereferenceTxfVscb
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  UNICODE_STRING *v10; // r13
  char v11; // r12
  volatile signed __int32 *v12; // rcx
  char v13; // dl
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  _OWORD *v17; // r14
  _QWORD *NextParentLcb; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  const void **v21; // rcx
  int v22; // eax
  _WORD *v23; // rsi
  __int64 v24; // r8
  unsigned int v25; // edx
  _WORD *v26; // r14
  __int64 v27; // rax
  int v28; // r12d
  int v29; // eax
  int v30; // r14d
  unsigned int v31; // esi
  int v32; // eax
  unsigned int Length; // ebx
  unsigned int v34; // esi
  _WORD *v35; // r15
  _WORD *v36; // r15
  unsigned int v37; // esi
  unsigned int v38; // edi
  _WORD *v39; // r15
  unsigned int v40; // esi
  unsigned int v41; // eax
  PWCH Buffer; // rcx
  unsigned int v44; // ebx
  char v45; // [rsp+80h] [rbp-E8h]
  char v46; // [rsp+81h] [rbp-E7h]
  char v47; // [rsp+82h] [rbp-E6h] BYREF
  char v48; // [rsp+83h] [rbp-E5h]
  signed int v49; // [rsp+84h] [rbp-E4h]
  unsigned int v50; // [rsp+88h] [rbp-E0h]
  const void **v51; // [rsp+90h] [rbp-D8h]
  volatile signed __int32 *v52; // [rsp+98h] [rbp-D0h] BYREF
  _WORD *v53; // [rsp+A0h] [rbp-C8h]
  __int128 v54; // [rsp+A8h] [rbp-C0h]
  UNICODE_STRING *v55; // [rsp+B8h] [rbp-B0h]
  int *v56; // [rsp+C0h] [rbp-A8h]
  UNICODE_STRING v57; // [rsp+C8h] [rbp-A0h] BYREF
  _OWORD v58[4]; // [rsp+E0h] [rbp-88h] BYREF
  int v59; // [rsp+120h] [rbp-48h]

  v48 = a4;
  v56 = a6;
  *(_QWORD *)&v57.Length = 0LL;
  v10 = 0LL;
  v55 = 0LL;
  v51 = 0LL;
  v54 = 0LL;
  v45 = 0;
  v46 = 0;
  v52 = 0LL;
  v11 = 0;
  v47 = 0;
  if ( *(_DWORD *)(a3 + 248) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0xF1144u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000123, 0LL, 0LL, 987460LL);
  }
  v57.Buffer = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(volatile signed __int32 **)(*(_QWORD *)(a3 + 176) + 328LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
    v13 = 1;
    v45 = 1;
    if ( a7 )
    {
      v14 = *(_QWORD *)(a7 + 80);
      if ( v14 && *(_DWORD *)(v14 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v14 || !*(_QWORD *)(v14 + 56))
        && (v12 = *(volatile signed __int32 **)(*(_QWORD *)(a3 + 176) + 328LL), (v12[1] & 0x200000) != 0) )
      {
        v46 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v12 = *(volatile signed __int32 **)(*(_QWORD *)(a3 + 176) + 328LL);
        v15 = *((_QWORD *)v12 + 3);
        if ( !v15 || (*(_DWORD *)(v15 + 16) & 2) != 0 )
        {
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 184) + 2160LL)) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 987536LL);
          }
          v11 = 1;
          v13 = 1;
        }
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a3, (__int64 *)&v52);
      v12 = v52;
      if ( v52 )
      {
        TxfDereferenceTxfVscb(v52, 0, v16, 1);
        v13 = 0;
        v45 = 0;
        v46 = 1;
        v52 = 0LL;
      }
      else
      {
        v13 = 1;
      }
    }
    if ( v13 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 328LL) + 136LL));
      v45 = 0;
    }
  }
  if ( !v48 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (UNICODE_STRING *)(a7 + 16);
    v55 = (UNICODE_STRING *)(a7 + 16);
  }
  if ( !v10 )
  {
    v17 = 0LL;
    memset(v58, 0, sizeof(v58));
    v59 = 0;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          *((_QWORD *)&v54 + 1) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 32LL;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 256) >> 1,
            &fileinfo_c4581,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0xF11F6u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000022, 0LL, 0LL, 987638LL);
      }
      v12 = *(volatile signed __int32 **)(a7 + 72);
      if ( !v12 || (v12[1] & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v12 = *(volatile signed __int32 **)(*(_QWORD *)(a3 + 176) + 320LL);
          if ( v12 )
          {
            if ( _InterlockedCompareExchange(v12 + 33, 4, 4) == 2 )
            {
              v12 = *(volatile signed __int32 **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL) + 80LL) + 176LL);
              *(_QWORD *)&v58[0] = *((_QWORD *)v12 + 1);
              LOBYTE(v59) = 1;
              v17 = v58;
            }
          }
        }
      }
      else
      {
        v17 = (_OWORD *)*((_QWORD *)v12 + 24);
      }
    }
    if ( !v17 )
    {
      if ( v48 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF1239u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 987705LL);
      }
      NextParentLcb = NtfsGetNextParentLcb((__int64)v12, *(_QWORD *)(a3 + 176), 0LL);
      if ( NextParentLcb )
      {
        v17 = (_OWORD *)NextParentLcb[24];
      }
    }
    v49 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &v57, &v47, 1, (__int64)v17);
    if ( v49 < 0 )
    {
      v44 = v49;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v49 < 0xFFFFFFED
        && v49 != -1073741802
        && (unsigned int)(v49 + 2147483643) > 1
        && v49 != -1073741807
        && v49 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v49, 0xF125Au);
      }
      NtfsRaiseStatusInternal(a1, v44, 0LL, 0LL, 987738LL);
    }
    v10 = &v57;
    v55 = &v57;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( v46
    && (v19 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(v19 + 24) & 0x10) != 0
    && (v20 = TxfCurrentCommittedVersion(v19, v45, 1), (v52 = (volatile signed __int32 *)v20) != 0LL) )
  {
    v21 = (const void **)(v20 + 136);
    v22 = *(unsigned __int16 *)(v20 + 136);
    if ( (_WORD)v22 )
    {
      *(_DWORD *)a5 += v22 + 2;
      v51 = v21;
    }
    v23 = (_WORD *)(a3 + 256);
  }
  else
  {
    v30 = *(unsigned __int16 *)(a3 + 256);
    v23 = (_WORD *)(a3 + 256);
    if ( (_WORD)v30 && (*(_DWORD *)(a3 + 248) != 160 || v30 != 8 || memcmp(*(const void **)(a3 + 264), L"$I30", 8uLL)) )
    {
      *(_DWORD *)a5 += v30 + 2;
      v24 = a3 + 256;
      v51 = (const void **)(a3 + 256);
      v23 = (_WORD *)(a3 + 256);
      goto LABEL_54;
    }
  }
  v24 = (__int64)v51;
LABEL_54:
  v25 = *(_DWORD *)(a3 + 248);
  if ( v25 == 128 || v25 == 160 && (!*v23 || *v23 == 8 && **(_QWORD **)(a3 + 264) == 0x30003300490024LL) )
  {
    v26 = (_WORD *)*((_QWORD *)&v54 + 1);
    LOWORD(v28) = v54;
  }
  else
  {
    v26 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 4704LL) + 160LL * ((v25 >> 4) - 1));
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( v26[v27] );
    v28 = (unsigned __int16)(2 * v27);
    LOWORD(v54) = 2 * v27;
    WORD1(v54) = 2 * v27;
    *((_QWORD *)&v54 + 1) = v26;
    v29 = v28 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v29;
    if ( !v24 )
    {
      *(_DWORD *)a5 = v29 + 2;
    }
  }
  v31 = *(_DWORD *)a5;
  v32 = *v56;
  if ( (unsigned int)*v56 < *(_DWORD *)a5 )
  {
    v49 = -2147483643;
    v32 = *v56;
    v31 = *v56 & 0xFFFFFFFE;
    v26 = (_WORD *)*((_QWORD *)&v54 + 1);
    LOWORD(v28) = v54;
  }
  else
  {
    v49 = 0;
  }
  *v56 = v32 - v31;
  Length = v31;
  if ( v10->Length <= v31 )
  {
    Length = v10->Length;
  }
  v50 = Length;
  if ( Length )
  {
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  }
  v34 = v31 - Length;
  v50 = v34;
  if ( v34 )
  {
    v53 = 0LL;
    v35 = (_WORD *)(v10->Length + a5 + 4);
    *v35 = 58;
    v36 = v35 + 1;
    v53 = v36;
    v37 = v34 - 2;
    v50 = v37;
    if ( v51 && v37 )
    {
      v38 = *(unsigned __int16 *)v51;
      if ( v37 < v38 )
      {
        v38 = v37;
      }
      memmove(v36, v51[1], v38);
      v37 -= v38;
      v50 = v37;
      v36 += (unsigned __int64)v38 >> 1;
      v53 = v36;
    }
    if ( v26 && v37 )
    {
      *v36 = 58;
      v39 = v36 + 1;
      v53 = v39;
      v40 = v37 - 2;
      v50 = v40;
      v41 = (unsigned __int16)v28;
      if ( v40 < (unsigned __int16)v28 )
      {
        v41 = v40;
      }
      memmove(v39, v26, v41);
    }
  }
  if ( v52 )
  {
    TxfDereferenceTxfVscb(v52, 0, v24, 0);
  }
  if ( v47 )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
    }
  }
  return (unsigned int)v49;
}
