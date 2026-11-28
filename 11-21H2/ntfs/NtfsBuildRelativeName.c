/*
 * XREFs of NtfsBuildRelativeName @ 0x1C00CB750
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     TxfLookupIsoNameByFileId @ 0x1C006201C (TxfLookupIsoNameByFileId.c)
 *     TxfLookupIsoName @ 0x1C0107F00 (TxfLookupIsoName.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     TxfLookupNextIsoName @ 0x1C01840A0 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // edi
  __int64 Fcb; // r15
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // r13d
  int v20; // r8d
  unsigned int v21; // ecx
  SIZE_T v22; // rdx
  PVOID PoolWithTag; // rax
  __int64 v24; // rcx
  char v25; // cl
  __int64 v26; // rdx
  char v27; // r13
  __int64 v28; // rcx
  __int16 *v29; // rax
  __int16 v30; // cx
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rdx
  __int64 v35; // [rsp+0h] [rbp-D8h] BYREF
  char v36; // [rsp+40h] [rbp-98h]
  char v37; // [rsp+41h] [rbp-97h]
  char v38; // [rsp+42h] [rbp-96h]
  char v39; // [rsp+43h] [rbp-95h]
  char v40; // [rsp+44h] [rbp-94h]
  char v41; // [rsp+45h] [rbp-93h]
  int v42; // [rsp+48h] [rbp-90h]
  _DWORD *v43; // [rsp+50h] [rbp-88h]
  __int64 Scb; // [rsp+58h] [rbp-80h]
  void *Src; // [rsp+60h] [rbp-78h] BYREF
  __int64 v46; // [rsp+68h] [rbp-70h]
  __int64 v47; // [rsp+70h] [rbp-68h] BYREF
  __int64 v48; // [rsp+78h] [rbp-60h]
  __int64 v49; // [rsp+80h] [rbp-58h] BYREF
  __int64 v50; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v51[9]; // [rsp+90h] [rbp-48h] BYREF
  char v52; // [rsp+F8h] [rbp+20h]
  char v53; // [rsp+100h] [rbp+28h]
  PVOID v54; // [rsp+100h] [rbp+28h]

  v51[1] = &v35;
  v9 = 0;
  Fcb = 0LL;
  v46 = 0LL;
  Scb = 0LL;
  v37 = 0;
  v39 = 0;
  v53 = 0;
  v41 = 0;
  v38 = 0;
  v36 = 0;
  v40 = 0;
  v43 = (_DWORD *)a4;
  v52 = 0;
  if ( !*(_WORD *)(a5 + 8) )
    goto LABEL_90;
  v11 = *((_DWORD *)a2 + 2);
  if ( *(_DWORD *)(a5 + 24) == v11 )
    return 2147483654LL;
  if ( v11 != 5 )
  {
LABEL_90:
    if ( *(_BYTE *)(a5 + 33) )
    {
      if ( a4 )
      {
        v12 = a2[40];
        if ( v12 )
        {
          if ( *(_QWORD *)(v12 + 24) != *(_QWORD *)(a5 + 48) )
          {
            v24 = a2[39];
            if ( v24 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 132), 4, 4) == 2 )
              {
                if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[39] + 80LL) + 176LL) + 8LL) )
                {
                  Fcb = v46;
                  v27 = v39;
                }
                else
                {
                  Fcb = NtfsCreateFcb(a1, a2[12], 0, *(_QWORD *)a4, 66, 0LL);
                  v46 = Fcb;
                  v38 = 1;
                  Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  v25 = 1;
                  v37 = 1;
                  v26 = *(_QWORD *)(Scb + 512);
                  if ( !v26 )
                  {
                    v27 = v39;
                    goto LABEL_37;
                  }
                  v47 = 0LL;
                  LODWORD(v48) = 0;
                  v49 = 0LL;
                  v50 = 0LL;
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL), 1u);
                  v36 = 1;
                  LOWORD(v47) = 4;
                  WORD1(v47) = *(unsigned __int8 *)(a4 + 64);
                  v48 = a4 + 66;
                  v29 = (__int16 *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v47, 0LL, &v50, &v49);
                  v27 = v39;
                  while ( v29 )
                  {
                    v30 = *v29;
                    if ( (*v29 & 0x20) != 0 )
                    {
                      v37 = 1;
                      v27 = 0;
                      v39 = 0;
                      break;
                    }
                    v37 = 0;
                    if ( (v30 & 0x10) != 0 )
                      v27 = 1;
                    v39 = v27;
                    v29 = (__int16 *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v47, 0LL, &v50, &v49);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
                  v36 = 0;
                }
                v25 = v37;
LABEL_37:
                v18 = 1;
                v36 = 0;
                if ( v25 )
                {
                  v28 = (__int64)v43;
                }
                else
                {
                  if ( v38 )
                  {
                    NtfsReleaseFcbEx(a1, Fcb, 0);
                    v38 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[40] + 136LL), 1u);
                  v40 = 1;
                  v31 = a2[40];
                  if ( (*(_DWORD *)(v31 + 4) & 0x80000) != 0 )
                  {
                    LODWORD(Src) = 0;
                    v51[0] = 0LL;
                    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
                    v40 = 0;
                    Fcb = NtfsCreateFcb(
                            a1,
                            a2[12],
                            0,
                            *(_QWORD *)(*(_QWORD *)(a2[40] + 48LL) + 48LL),
                            66,
                            (__int64)&Src);
                    v46 = Fcb;
                    v38 = 1;
                    v32 = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v32;
                    v37 = 1;
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v32 + 512) + 64LL) + 136LL), 1u);
                    v36 = 1;
                    if ( !TxfLookupIsoNameByFileId(*(_QWORD *)(v32 + 512), a2 + 1, v51) )
                    {
LABEL_63:
                      Src = L"$TxfSystemFile";
                      v17 = 14;
                      goto LABEL_42;
                    }
                    v33 = *(_QWORD *)(a2[40] + 48LL);
                    if ( *v43 != *(_DWORD *)(v33 + 48) )
                    {
                      *(_QWORD *)(a5 + 56) = *(_QWORD *)(v33 + 48);
                      v52 = 1;
                    }
                    v28 = v51[0] + 36LL;
                    v18 = 1;
                  }
                  else
                  {
                    v36 = 0;
                    v28 = (__int64)v43;
                    v18 = 1;
                    if ( !v27 )
                    {
                      v53 = 1;
                      v36 = 0;
                    }
                  }
                }
                if ( !v53 )
                {
                  Src = (void *)(v28 + 66);
                  v17 = *(unsigned __int8 *)(v28 + 64);
                  v19 = 1;
                  v42 = 1;
                  goto LABEL_22;
                }
                goto LABEL_63;
              }
              Fcb = v46;
            }
          }
        }
      }
    }
    v13 = a2[39];
    if ( v13 )
    {
      if ( !a4 )
      {
LABEL_41:
        Src = *(void **)(a3 + 648);
        v17 = *(unsigned __int16 *)(a3 + 640) >> 1;
LABEL_42:
        v42 = 0;
LABEL_43:
        v19 = 0;
        v18 = 0;
LABEL_22:
        v20 = *(unsigned __int16 *)(a5 + 8);
        v21 = v20 + 2 * (v17 + v18);
        LODWORD(v43) = v21;
        if ( v21 <= *(unsigned __int16 *)(a5 + 10) )
        {
LABEL_28:
          memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * (v17 + v19)), *(const void **)(a5 + 16), (unsigned __int16)v20);
          memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v19), Src, 2LL * v17);
          if ( v19 )
            **(_WORD **)(a5 + 16) = 92;
          *(_WORD *)(a5 + 8) += 2 * (v19 + v17);
          if ( v36 )
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
          if ( v40 )
            ExReleaseResourceLite(*(PERESOURCE *)(a2[40] + 136LL));
          if ( v38 )
            NtfsReleaseFcbEx(a1, Fcb, 0);
          if ( v19 )
          {
            if ( v52 )
            {
              v9 = 31;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x1Fu, 0x2223F3u);
            }
          }
          else
          {
            return (unsigned int)-2147483642;
          }
          return v9;
        }
        if ( v21 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x22238Cu);
          local_unwind_0();
        }
        else
        {
          LODWORD(v43) = ((v21 + 71) & 0xFFFFFFC0) - 8;
          v22 = (unsigned int)v43;
          if ( (unsigned int)v43 <= 0xFFFE )
          {
LABEL_25:
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x7346744Eu);
            v54 = PoolWithTag;
            if ( *(_WORD *)(a5 + 8) )
            {
              memmove(PoolWithTag, *(const void **)(a5 + 16), *(unsigned __int16 *)(a5 + 8));
              ExFreePoolWithTag(*(PVOID *)(a5 + 16), 0);
              LOWORD(v20) = *(_WORD *)(a5 + 8);
            }
            else
            {
              *(_DWORD *)(a5 + 36) = 2 * v17;
              LOWORD(v20) = 0;
            }
            *(_QWORD *)(a5 + 16) = v54;
            *(_WORD *)(a5 + 10) = (_WORD)v43;
            goto LABEL_28;
          }
        }
        LODWORD(v43) = 65534;
        v22 = 65534LL;
        goto LABEL_25;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) == 2
        && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[39] + 80LL) + 176LL) + 8LL)
        && *(_BYTE *)(a4 + 64) == 1
        && !*(_WORD *)(a4 + 66) )
      {
        Src = L"$TxfSystemFile";
        v17 = 14;
        v42 = 0;
        Fcb = v46;
        goto LABEL_43;
      }
      Fcb = v46;
    }
    if ( a4 )
    {
      if ( !*(_BYTE *)(a5 + 32)
        || !a3
        || !*(_WORD *)(a3 + 640)
        || *(_BYTE *)(a5 + 33)
        && ((v14 = *(_QWORD *)(a3 + 184), (v15 = *(_QWORD *)(v14 + 96)) == 0) || v15 != a3)
        && ((v16 = *(_QWORD *)(v14 + 6296)) == 0 || v16 != a3) )
      {
        Src = (void *)(a4 + 66);
        v17 = *(unsigned __int8 *)(a4 + 64);
        v18 = 1;
        v19 = 1;
        v42 = 1;
        goto LABEL_22;
      }
    }
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0x222189u);
  return 3221225530LL;
}
