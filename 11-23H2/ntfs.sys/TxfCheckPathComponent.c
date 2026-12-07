/*
 * XREFs of TxfCheckPathComponent
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 *     TxfLookupIsoName
 *     TxfLookupNextIsoName
 *     TxfParkRequest
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfReferenceTransactionForIsolation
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
  unsigned __int64 v16; // r14
  __int64 v17; // rdi
  _BYTE *v18; // r12
  int v19; // r13d
  __int16 *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r15
  __int16 *i; // rax
  int v25; // r15d
  __int16 *v26; // r13
  __int64 v27; // rax
  __int16 v28; // ax
  int v29; // r12d
  __int64 v30; // rdx
  int v31; // eax
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  __int16 *v34; // rdi
  __int16 v35; // ax
  __int16 v36; // ax
  const void *v37; // rdx
  const void *v38; // rdx
  __int16 v39; // ax
  char v41; // [rsp+58h] [rbp-90h]
  __int64 v42; // [rsp+60h] [rbp-88h]
  int v43; // [rsp+6Ch] [rbp-7Ch]
  PVOID v44; // [rsp+70h] [rbp-78h] BYREF
  __int16 *v45; // [rsp+78h] [rbp-70h] BYREF
  __int64 v46; // [rsp+80h] [rbp-68h] BYREF
  __int64 v47; // [rsp+88h] [rbp-60h]
  __int64 v48; // [rsp+90h] [rbp-58h] BYREF
  __int64 v49; // [rsp+98h] [rbp-50h]
  __int16 *v50; // [rsp+A0h] [rbp-48h]
  __int64 v51; // [rsp+A8h] [rbp-40h]
  __int16 *v53; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v54; // [rsp+100h] [rbp+18h]
  void **v55; // [rsp+108h] [rbp+20h]

  v55 = (void **)a4;
  v54 = a3;
  v14 = a3;
  v15 = 0;
  v48 = 0LL;
  LODWORD(v49) = 0;
  v45 = 0LL;
  v44 = 0LL;
  v41 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 428) & 0x80000) != 0 )
  {
LABEL_7:
    v23 = a1;
    goto LABEL_119;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v41 = 1;
  v19 = a10;
  LOWORD(v48) = a10 != 0 ? 4 : 0;
  WORD1(v48) = (unsigned __int8)(*a4 >> 1);
  v49 = *((_QWORD *)a4 + 1);
  v20 = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v48, 0, &v44, &v45);
  v50 = v20;
  if ( !v20 )
  {
    *v18 = 0;
    if ( !v16 || v19 )
    {
      v14 = v54;
    }
    else
    {
      LODWORD(v47) = 0;
      v53 = 0LL;
      v46 = 4LL;
      BYTE2(v46) = *a4 >> 1;
      v47 = *((_QWORD *)a4 + 1);
      v14 = v54;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v46, 0, &v44, &v53);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v46, 0, &v44, &v53) )
      {
        if ( *(_QWORD *)(*((_QWORD *)v53 + 3) + 232LL) != v16 )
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
      && (a9 || (v31 = *(_DWORD *)(v21 + 4), (v31 & 4) != 0) || (_BYTE)v20 || (v31 & 0x100) != 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x28033Du);
      }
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
    v26 = v45;
    v17 = *((_QWORD *)v45 + 3);
    v42 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( !a5 && a6 && v25 != 1 && v25 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v32 = 2622321;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      v16 = 1LL;
      v51 = 1LL;
    }
    v27 = *((_QWORD *)v26 + 3);
    if ( v16 == *(_QWORD *)(v27 + 232) )
    {
      if ( (*(_DWORD *)(v27 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_54;
        }
        v33 = 2622355;
        goto LABEL_52;
      }
      v28 = *v20;
      v29 = *v20 & 0x10;
      LOBYTE(v53) = 0;
    }
    else
    {
      v28 = *v20;
      v29 = *v20 & 0x20;
      LOBYTE(v53) = 1;
    }
    v43 = v28 & 0x40;
    if ( v29 || !a10 )
    {
      goto LABEL_19;
    }
    v34 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v54 + 512), &v48, 0, &v44, &v45);
    v50 = v20;
    if ( !v20 )
    {
      break;
    }
    v18 = a13;
  }
  v20 = v34;
  v50 = v34;
  v45 = v26;
  v17 = *((_QWORD *)v26 + 3);
  v42 = v17;
LABEL_19:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 )
  {
    v35 = *v20 & 0x30;
    if ( v35 == 16 || v35 == 32 )
    {
      TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( a5 )
  {
    if ( v29 )
    {
      v30 = *((_QWORD *)v26 + 3);
      if ( v16 == *(_QWORD *)(v30 + 232) )
      {
        goto LABEL_24;
      }
      if ( a6 && a8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x28043Fu);
        }
        v15 = -1072103423;
LABEL_54:
        v17 = v42;
LABEL_25:
        v14 = v54;
        goto LABEL_7;
      }
      if ( *(char *)v20 >= 0 )
      {
LABEL_24:
        v15 = 0;
        goto LABEL_25;
      }
      v23 = a1;
      TxfReferenceTransactionForIsolation(a1, v30, v16);
      *a11 = *((_QWORD *)v26 + 2);
      if ( v43 )
      {
        *a12 = 1;
      }
      if ( a10 )
      {
        v36 = *v20 & 3;
        if ( v36 )
        {
          if ( v36 == 1 )
          {
            v37 = v20 + 8;
          }
          else if ( v36 == 2 )
          {
            v37 = v20 + 51;
          }
          else
          {
            v37 = 0LL;
          }
        }
        else
        {
          v37 = (const void *)*((_QWORD *)v20 + 1);
        }
        memmove(v55[1], v37, *(unsigned __int16 *)v55);
      }
LABEL_94:
      v15 = -1;
      goto LABEL_111;
    }
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_54;
      }
      v33 = 2622462;
      goto LABEL_52;
    }
    if ( v25 != 1 && v25 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v32 = 2622500;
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x280418u);
      }
LABEL_47:
      v17 = v42;
LABEL_48:
      v14 = v54;
      goto LABEL_7;
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_46;
    }
    v32 = 2622484;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, v32);
    goto LABEL_46;
  }
  if ( !v29 )
  {
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_54;
      }
      v33 = 2622624;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v33);
      goto LABEL_54;
    }
    v15 = 0;
    if ( v25 == 1 || v25 == 4 || !(_BYTE)v53 )
    {
      goto LABEL_48;
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_46;
    }
    v32 = 2622656;
    goto LABEL_45;
  }
  v23 = a1;
  TxfReferenceTransactionForIsolation(a1, *((_QWORD *)v26 + 3), v16);
  if ( v43 )
  {
    *a12 = 1;
  }
  if ( !a6 || !a8 )
  {
    if ( a10 )
    {
      v39 = *v20 & 3;
      if ( v39 )
      {
        if ( v39 == 1 )
        {
          v38 = v20 + 8;
        }
        else if ( v39 == 2 )
        {
          v38 = v20 + 51;
        }
        else
        {
          v38 = 0LL;
        }
      }
      else
      {
        v38 = (const void *)*((_QWORD *)v20 + 1);
      }
      memmove(v55[1], v38, *(unsigned __int16 *)v55);
    }
    *a11 = *((_QWORD *)v26 + 2);
    goto LABEL_94;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2804EDu);
  }
  v15 = -1072103423;
LABEL_111:
  v17 = v42;
  v14 = v54;
LABEL_119:
  if ( !v17 )
  {
    goto LABEL_120;
  }
  if ( v15 != -1072103423 )
  {
    goto LABEL_125;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v17 + 16) & 0x80000) == 0 )
  {
LABEL_130:
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_125:
    v17 = 0LL;
    goto LABEL_120;
  }
  if ( *(_DWORD *)(v17 + 436) >= 4u )
  {
    v15 = *(_DWORD *)(v17 + 432);
    goto LABEL_130;
  }
  ++*(_DWORD *)(v17 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_120:
  if ( v41 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
  }
  if ( v17 )
  {
    TxfRaiseAndAbortAtTopLevelPriv(v23, v17, 0, 0, 0, v15, "TxfCheckPathComponent", "TxfCallbacks.c", 94);
  }
  return v15;
}
