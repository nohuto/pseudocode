/*
 * XREFs of TxfCheckPathComponent @ 0x1C01076B0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C006037C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfLookupIsoName @ 0x1C0107F00 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C01840A0 (TxfLookupNextIsoName.c)
 *     TxfParkRequest @ 0x1C01A82E8 (TxfParkRequest.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C026E0AC (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall TxfCheckPathComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11,
        _BYTE *a12,
        _BYTE *a13)
{
  __int64 v14; // r13
  unsigned int v15; // ebx
  __int64 v16; // r14
  __int64 v17; // rdi
  _BYTE *v18; // r12
  int v19; // r13d
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 i; // rax
  int v25; // r15d
  __int64 v26; // r13
  __int64 v27; // rax
  __int16 v28; // ax
  int v29; // r12d
  int v30; // eax
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  __int64 v33; // rdi
  __int16 v34; // ax
  const void *v35; // rdx
  const void *v36; // rdx
  __int16 v37; // ax
  char v39; // [rsp+58h] [rbp-90h]
  __int64 v40; // [rsp+60h] [rbp-88h]
  int v41; // [rsp+6Ch] [rbp-7Ch]
  __int64 v42; // [rsp+70h] [rbp-78h] BYREF
  __int64 v43; // [rsp+78h] [rbp-70h] BYREF
  __int64 v44; // [rsp+80h] [rbp-68h] BYREF
  __int64 v45; // [rsp+88h] [rbp-60h]
  __int64 v46; // [rsp+90h] [rbp-58h] BYREF
  __int64 v47; // [rsp+98h] [rbp-50h]
  __int64 v48; // [rsp+A0h] [rbp-48h]
  __int64 v49; // [rsp+A8h] [rbp-40h]
  __int64 v51; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v52; // [rsp+100h] [rbp+18h]
  void **v53; // [rsp+108h] [rbp+20h]

  v53 = (void **)a4;
  v52 = a3;
  v14 = a3;
  v15 = 0;
  v46 = 0LL;
  LODWORD(v47) = 0;
  v43 = 0LL;
  v42 = 0LL;
  v39 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 420) & 0x80000) != 0 )
  {
LABEL_7:
    v23 = a1;
    goto LABEL_118;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v39 = 1;
  v19 = a10;
  LOWORD(v46) = a10 != 0 ? 4 : 0;
  WORD1(v46) = (unsigned __int8)(*a4 >> 1);
  v47 = *((_QWORD *)a4 + 1);
  v20 = TxfLookupIsoName(*(_QWORD *)(v52 + 512), &v46, 0LL, &v42, &v43);
  v48 = v20;
  if ( !v20 )
  {
    *v18 = 0;
    if ( !v16 || v19 )
    {
      v14 = v52;
    }
    else
    {
      LODWORD(v45) = 0;
      v51 = 0LL;
      v44 = 4LL;
      BYTE2(v44) = *a4 >> 1;
      v45 = *((_QWORD *)a4 + 1);
      v14 = v52;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v52 + 512), &v44, 0LL, &v42, &v51);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v44, 0LL, &v42, &v51) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v51 + 24) + 232LL) != v16 )
        {
          LOBYTE(v20) = 1;
          break;
        }
      }
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
    v22 = *(_QWORD *)(v21 + 24);
    if ( v22
      && v16 != *(_QWORD *)(v22 + 232)
      && !a5
      && a6
      && a7 != 1
      && a7 != 4
      && (a9 || (v30 = *(_DWORD *)(v21 + 4), (v30 & 4) != 0) || (_BYTE)v20 || (v30 & 0x100) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x28033Du);
      v15 = -1072103423;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_7;
  }
  v25 = a7;
  while ( 1 )
  {
    v26 = v43;
    v17 = *(_QWORD *)(v43 + 24);
    v40 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( !a5 && a6 && v25 != 1 && v25 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v31 = 2622321;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      v16 = 1LL;
      v49 = 1LL;
    }
    v27 = *(_QWORD *)(v26 + 24);
    if ( v16 == *(_QWORD *)(v27 + 232) )
    {
      if ( (*(_DWORD *)(v27 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v32 = 2622355;
        goto LABEL_52;
      }
      v28 = *(_WORD *)v20;
      v29 = *(_WORD *)v20 & 0x10;
      LOBYTE(v51) = 0;
    }
    else
    {
      v28 = *(_WORD *)v20;
      v29 = *(_WORD *)v20 & 0x20;
      LOBYTE(v51) = 1;
    }
    v41 = v28 & 0x40;
    if ( v29 || !a10 )
      goto LABEL_19;
    v33 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v52 + 512), &v46, 0LL, &v42, &v43);
    v48 = v20;
    if ( !v20 )
      break;
    v18 = a13;
  }
  v20 = v33;
  v48 = v33;
  v43 = v26;
  v17 = *(_QWORD *)(v26 + 24);
  v40 = v17;
LABEL_19:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
    TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( a5 )
  {
    if ( v29 )
    {
      if ( v16 == *(_QWORD *)(*(_QWORD *)(v26 + 24) + 232LL) )
        goto LABEL_24;
      if ( a6 && a8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x28043Fu);
        v15 = -1072103423;
LABEL_54:
        v17 = v40;
LABEL_25:
        v14 = v52;
        goto LABEL_7;
      }
      if ( *(char *)v20 >= 0 )
      {
LABEL_24:
        v15 = 0;
        goto LABEL_25;
      }
      v23 = a1;
      TxfReferenceTransactionForIsolation(a1);
      *a11 = *(_QWORD *)(v26 + 16);
      if ( v41 )
        *a12 = 1;
      if ( a10 )
      {
        v34 = *(_WORD *)v20 & 3;
        if ( v34 )
        {
          if ( v34 == 1 )
          {
            v35 = (const void *)(v20 + 16);
          }
          else if ( v34 == 2 )
          {
            v35 = (const void *)(v20 + 102);
          }
          else
          {
            v35 = 0LL;
          }
        }
        else
        {
          v35 = *(const void **)(v20 + 8);
        }
        memmove(v53[1], v35, *(unsigned __int16 *)v53);
      }
LABEL_93:
      v15 = -1;
      goto LABEL_110;
    }
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v32 = 2622462;
      goto LABEL_52;
    }
    if ( v25 != 1 && v25 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v31 = 2622500;
        goto LABEL_45;
      }
LABEL_46:
      v15 = -1072103423;
      goto LABEL_47;
    }
    if ( !a8 )
    {
      v15 = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x280418u);
LABEL_47:
      v17 = v40;
LABEL_48:
      v14 = v52;
      goto LABEL_7;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v31 = 2622484;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v31);
    goto LABEL_46;
  }
  if ( !v29 )
  {
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v32 = 2622624;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v32);
      goto LABEL_54;
    }
    v15 = 0;
    if ( v25 == 1 || v25 == 4 || !(_BYTE)v51 )
      goto LABEL_48;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v31 = 2622656;
    goto LABEL_45;
  }
  v23 = a1;
  TxfReferenceTransactionForIsolation(a1);
  if ( v41 )
    *a12 = 1;
  if ( !a6 || !a8 )
  {
    if ( a10 )
    {
      v37 = *(_WORD *)v20 & 3;
      if ( v37 )
      {
        if ( v37 == 1 )
        {
          v36 = (const void *)(v20 + 16);
        }
        else if ( v37 == 2 )
        {
          v36 = (const void *)(v20 + 102);
        }
        else
        {
          v36 = 0LL;
        }
      }
      else
      {
        v36 = *(const void **)(v20 + 8);
      }
      memmove(v53[1], v36, *(unsigned __int16 *)v53);
    }
    *a11 = *(_QWORD *)(v26 + 16);
    goto LABEL_93;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2804EDu);
  v15 = -1072103423;
LABEL_110:
  v17 = v40;
  v14 = v52;
LABEL_118:
  if ( !v17 )
    goto LABEL_119;
  if ( v15 != -1072103423 )
    goto LABEL_124;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v17 + 16) & 0x80000) == 0 )
  {
LABEL_129:
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_124:
    v17 = 0LL;
    goto LABEL_119;
  }
  if ( *(_DWORD *)(v17 + 436) >= 4u )
  {
    v15 = *(_DWORD *)(v17 + 432);
    goto LABEL_129;
  }
  ++*(_DWORD *)(v17 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_119:
  if ( v39 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(v23, v17, 0, 0, 0, v15, "TxfCheckPathComponent", "TxfCallbacks.c", 94);
  return v15;
}
