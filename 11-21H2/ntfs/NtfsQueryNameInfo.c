/*
 * XREFs of NtfsQueryNameInfo @ 0x1C00F3100
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextParentLcb @ 0x1C0008E10 (NtfsGetNextParentLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004A5C8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     TxfCurrentCommittedVersion @ 0x1C005F5D8 (TxfCurrentCommittedVersion.c)
 *     TxfCheckForDefaultReader @ 0x1C0066814 (TxfCheckForDefaultReader.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00CBED8 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall NtfsQueryNameInfo(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, int *a6, __int64 a7)
{
  _UNICODE_STRING *v10; // r13
  char v11; // r12
  __int64 v12; // rcx
  char v13; // dl
  __int64 v14; // rax
  __int64 v15; // rax
  _OWORD *v16; // r14
  __int64 NextParentLcb; // rax
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rcx
  int v21; // eax
  const void **v22; // r9
  int v23; // edx
  unsigned int v24; // edx
  __int16 v25; // ax
  _WORD *v26; // r14
  __int64 v27; // rax
  int v28; // r12d
  int v29; // eax
  unsigned int v30; // esi
  int v31; // eax
  unsigned int Length; // ebx
  unsigned int v33; // esi
  _WORD *v34; // r15
  _WORD *v35; // r15
  unsigned int v36; // esi
  unsigned int v37; // edi
  _WORD *v38; // r15
  unsigned int v39; // esi
  unsigned int v40; // eax
  PWCH Buffer; // rcx
  int v43; // ebx
  char v44; // [rsp+80h] [rbp-E8h]
  char v45; // [rsp+81h] [rbp-E7h]
  char v46; // [rsp+82h] [rbp-E6h] BYREF
  char v47; // [rsp+83h] [rbp-E5h]
  signed int v48; // [rsp+84h] [rbp-E4h]
  unsigned int v49; // [rsp+88h] [rbp-E0h]
  unsigned __int16 *v50; // [rsp+90h] [rbp-D8h] BYREF
  const void **v51; // [rsp+98h] [rbp-D0h]
  _WORD *v52; // [rsp+A0h] [rbp-C8h]
  __int128 v53; // [rsp+A8h] [rbp-C0h]
  _UNICODE_STRING *v54; // [rsp+B8h] [rbp-B0h]
  int *v55; // [rsp+C0h] [rbp-A8h]
  _UNICODE_STRING v56; // [rsp+C8h] [rbp-A0h] BYREF
  _OWORD v57[4]; // [rsp+E0h] [rbp-88h] BYREF
  int v58; // [rsp+120h] [rbp-48h]

  v47 = a4;
  v55 = a6;
  *(_QWORD *)&v56.Length = 0LL;
  v10 = 0LL;
  v54 = 0LL;
  v51 = 0LL;
  v53 = 0LL;
  v44 = 0;
  v45 = 0;
  v50 = 0LL;
  v11 = 0;
  v46 = 0;
  if ( *(_DWORD *)(a3 + 248) < 0x10u || (*(_DWORD *)(a3 + 496) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF1145u);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 987461LL);
  }
  v56.Buffer = 0LL;
  *(_DWORD *)a5 = 0;
  *(_WORD *)(a5 + 4) = 0;
  *a6 -= 4;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v13 = 1;
    v44 = 1;
    if ( a7 )
    {
      v14 = *(_QWORD *)(a7 + 80);
      if ( v14 && *(_DWORD *)(v14 + 36)
        || *(int *)(a7 + 4) >= 0
        && (!v14 || !*(_QWORD *)(v14 + 56))
        && (v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL), (*(_DWORD *)(v12 + 4) & 0x200000) != 0) )
      {
        v45 = 1;
      }
      if ( (*(_DWORD *)(a7 + 8) & 0x20) != 0 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL);
        v15 = *(_QWORD *)(v12 + 24);
        if ( !v15 || (*(_DWORD *)(v15 + 16) & 2) != 0 )
        {
          if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a3 + 184) + 2160LL)) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 987537LL);
          v11 = 1;
          v13 = 1;
        }
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a3, (__int64 *)&v50);
      v12 = (__int64)v50;
      if ( v50 )
      {
        TxfDereferenceTxfVscb(v50);
        v13 = 0;
        v44 = 0;
        v45 = 1;
        v50 = 0LL;
      }
      else
      {
        v13 = 1;
      }
    }
    if ( v13 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 320LL) + 136LL));
      v44 = 0;
    }
  }
  if ( !v47 && a7 && !v11 && ((*(_DWORD *)(a7 + 4) & 8) == 0 || (*(_DWORD *)(a7 + 8) & 8) != 0) )
  {
    v10 = (_UNICODE_STRING *)(a7 + 16);
    v54 = (_UNICODE_STRING *)(a7 + 16);
  }
  if ( !v10 )
  {
    v16 = 0LL;
    memset(v57, 0, sizeof(v57));
    v58 = 0;
    if ( a7 )
    {
      if ( (*(_DWORD *)(a7 + 4) & 0x80u) != 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          *((_QWORD *)&v53 + 1) = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 32LL;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 256) >> 1,
            &fileinfo_c4582,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xF11F7u);
        NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 987639LL);
      }
      v12 = *(_QWORD *)(a7 + 72);
      if ( !v12 || (*(_DWORD *)(v12 + 4) & 2) != 0 )
      {
        if ( (*(_DWORD *)(a7 + 8) & 8) != 0 )
        {
          v12 = *(_QWORD *)(*(_QWORD *)(a3 + 176) + 312LL);
          if ( v12 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4) == 2 )
            {
              v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 312LL) + 80LL) + 176LL);
              *(_QWORD *)&v57[0] = *(_QWORD *)(v12 + 8);
              LOBYTE(v58) = 1;
              v16 = v57;
            }
          }
        }
      }
      else
      {
        v16 = *(_OWORD **)(v12 + 192);
      }
    }
    if ( !v16 )
    {
      if ( v47 && a7 && (*(_DWORD *)(a7 + 4) & 8) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF123Au);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 987706LL);
      }
      NextParentLcb = NtfsGetNextParentLcb(v12, *(_QWORD *)(a3 + 176), 0LL);
      if ( NextParentLcb )
        v16 = *(_OWORD **)(NextParentLcb + 192);
    }
    v48 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, &v56, &v46, 1, (__int64)v16);
    if ( v48 < 0 )
    {
      v43 = v48;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v48 < 0xFFFFFFED
        && v48 != -1073741802
        && (unsigned int)(v48 + 2147483643) > 1
        && v48 != -1073741807
        && v48 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v48, 0xF125Bu);
      }
      NtfsRaiseStatusInternal(a1, v43, 0, 0, 987739LL);
    }
    v10 = &v56;
    v54 = &v56;
  }
  *(_DWORD *)a5 = v10->Length;
  if ( !v45
    || (v18 = *(_QWORD *)(a3 + 512)) == 0
    || (*(_DWORD *)(v18 + 24) & 0x10) == 0
    || (v19 = (unsigned __int16 *)TxfCurrentCommittedVersion(v18, v44, 1), (v50 = v19) == 0LL) )
  {
    v22 = (const void **)(a3 + 256);
    v23 = *(unsigned __int16 *)(a3 + 256);
    if ( (_WORD)v23 )
    {
      if ( *(_DWORD *)(a3 + 248) != 160 || v23 != 8 )
      {
        *(_DWORD *)a5 += v23 + 2;
        v51 = (const void **)(a3 + 256);
        goto LABEL_59;
      }
      if ( **(_QWORD **)(a3 + 264) != 0x30003300490024LL )
      {
        *(_DWORD *)a5 += 10;
        v51 = (const void **)(a3 + 256);
        goto LABEL_59;
      }
    }
LABEL_58:
    v22 = v51;
    goto LABEL_59;
  }
  v20 = v19 + 68;
  v21 = v19[68];
  if ( !(_WORD)v21 )
    goto LABEL_58;
  *(_DWORD *)a5 += v21 + 2;
  v22 = (const void **)v20;
  v51 = (const void **)v20;
LABEL_59:
  v24 = *(_DWORD *)(a3 + 248);
  if ( v24 == 128
    || v24 == 160 && ((v25 = *(_WORD *)(a3 + 256)) == 0 || v25 == 8 && **(_QWORD **)(a3 + 264) == 0x30003300490024LL) )
  {
    v26 = (_WORD *)*((_QWORD *)&v53 + 1);
    LOWORD(v28) = v53;
  }
  else
  {
    v26 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 4688LL) + 160LL * ((v24 >> 4) - 1));
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = (unsigned __int16)(2 * v27);
    LOWORD(v53) = 2 * v27;
    WORD1(v53) = 2 * v27;
    *((_QWORD *)&v53 + 1) = v26;
    v29 = v28 + *(_DWORD *)a5 + 2;
    *(_DWORD *)a5 = v29;
    if ( !v22 )
      *(_DWORD *)a5 = v29 + 2;
  }
  v30 = *(_DWORD *)a5;
  v31 = *v55;
  if ( (unsigned int)*v55 < *(_DWORD *)a5 )
  {
    v48 = -2147483643;
    v31 = *v55;
    v30 = *v55 & 0xFFFFFFFE;
    v26 = (_WORD *)*((_QWORD *)&v53 + 1);
    LOWORD(v28) = v53;
  }
  else
  {
    v48 = 0;
  }
  *v55 = v31 - v30;
  Length = v30;
  if ( v10->Length <= v30 )
    Length = v10->Length;
  v49 = Length;
  if ( Length )
    memmove((void *)(a5 + 4), v10->Buffer, Length);
  v33 = v30 - Length;
  v49 = v33;
  if ( v33 )
  {
    v52 = 0LL;
    v34 = (_WORD *)(v10->Length + a5 + 4);
    *v34 = 58;
    v35 = v34 + 1;
    v52 = v35;
    v36 = v33 - 2;
    v49 = v36;
    if ( v51 && v36 )
    {
      v37 = *(unsigned __int16 *)v51;
      if ( v36 < v37 )
        v37 = v36;
      memmove(v35, v51[1], v37);
      v36 -= v37;
      v49 = v36;
      v35 += (unsigned __int64)v37 >> 1;
      v52 = v35;
    }
    if ( v26 && v36 )
    {
      *v35 = 58;
      v38 = v35 + 1;
      v52 = v38;
      v39 = v36 - 2;
      v49 = v39;
      v40 = (unsigned __int16)v28;
      if ( v39 < (unsigned __int16)v28 )
        v40 = v39;
      memmove(v38, v26, v40);
    }
  }
  if ( v50 )
    TxfDereferenceTxfVscb(v50);
  if ( v46 )
  {
    Buffer = v10->Buffer;
    if ( Buffer )
      ExFreePoolWithTag(Buffer, 0);
  }
  return (unsigned int)v48;
}
