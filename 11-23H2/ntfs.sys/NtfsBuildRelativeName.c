/*
 * XREFs of NtfsBuildRelativeName
 * Callers:
 *     <none>
 * Callees:
 *     _local_unwind_0
 *     memmove
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfLookupIsoName
 *     TxfLookupIsoNameByFileId
 *     TxfLookupNextIsoName
 */

__int64 __fastcall NtfsBuildRelativeName(_LIST_ENTRY *a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // edi
  __int64 Fcb; // r15
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // r13d
  int v18; // eax
  unsigned int v19; // esi
  int v20; // ecx
  int v21; // r8d
  unsigned int v22; // ecx
  SIZE_T v23; // rdx
  PVOID PoolWithTag; // rax
  __int64 v25; // rcx
  char v26; // cl
  __int64 v27; // rdx
  char v28; // r13
  _DWORD *v29; // rcx
  __int16 *v30; // rax
  __int16 v31; // cx
  __int64 v32; // rcx
  __int16 *v33; // rsi
  __int64 v34; // rdx
  __int64 v36; // [rsp+0h] [rbp-D8h] BYREF
  char v37; // [rsp+40h] [rbp-98h]
  char v38; // [rsp+41h] [rbp-97h]
  char v39; // [rsp+42h] [rbp-96h]
  char v40; // [rsp+43h] [rbp-95h]
  char v41; // [rsp+44h] [rbp-94h]
  char v42; // [rsp+45h] [rbp-93h]
  int v43; // [rsp+48h] [rbp-90h]
  _DWORD *v44; // [rsp+50h] [rbp-88h]
  __int16 *Scb; // [rsp+58h] [rbp-80h]
  void *Src; // [rsp+60h] [rbp-78h] BYREF
  __int64 v47; // [rsp+68h] [rbp-70h]
  __int64 v48; // [rsp+70h] [rbp-68h] BYREF
  __int64 v49; // [rsp+78h] [rbp-60h] BYREF
  __int64 v50; // [rsp+80h] [rbp-58h]
  __int16 *v51; // [rsp+88h] [rbp-50h] BYREF
  PVOID v52; // [rsp+90h] [rbp-48h] BYREF
  __int64 *v53; // [rsp+98h] [rbp-40h]
  char v54; // [rsp+F8h] [rbp+20h]
  char v55; // [rsp+100h] [rbp+28h]
  __int64 v56; // [rsp+100h] [rbp+28h]

  v53 = &v36;
  v9 = 0;
  Fcb = 0LL;
  v47 = 0LL;
  Scb = 0LL;
  v38 = 0;
  v40 = 0;
  v55 = 0;
  v42 = 0;
  v39 = 0;
  v37 = 0;
  v41 = 0;
  v44 = (_DWORD *)a4;
  v54 = 0;
  if ( !*(_WORD *)(a5 + 8) )
  {
    goto LABEL_90;
  }
  v11 = *((_DWORD *)a2 + 2);
  if ( *(_DWORD *)(a5 + 24) == v11 )
  {
    return 2147483654LL;
  }
  if ( v11 != 5 )
  {
LABEL_90:
    if ( *(_BYTE *)(a5 + 33) )
    {
      if ( a4 )
      {
        v12 = a2[41];
        if ( v12 )
        {
          if ( *(_QWORD *)(v12 + 24) != *(_QWORD *)(a5 + 48) )
          {
            v25 = a2[40];
            if ( v25 )
            {
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) == 2 )
              {
                if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[40] + 80LL) + 176LL) + 8LL) )
                {
                  Fcb = v47;
                  v28 = v40;
                }
                else
                {
                  Fcb = NtfsCreateFcb(a1, a2[12], 0LL, *(_QWORD *)a4, 66, 0LL);
                  v47 = Fcb;
                  v39 = 1;
                  Scb = NtfsCreateScb((__int64)a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                  v26 = 1;
                  v38 = 1;
                  v27 = *((_QWORD *)Scb + 64);
                  if ( !v27 )
                  {
                    v28 = v40;
                    goto LABEL_37;
                  }
                  v49 = 0LL;
                  LODWORD(v50) = 0;
                  v51 = 0LL;
                  v52 = 0LL;
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 136LL), 1u);
                  v37 = 1;
                  LOWORD(v49) = 4;
                  WORD1(v49) = *(unsigned __int8 *)(a4 + 64);
                  v50 = a4 + 66;
                  v30 = TxfLookupIsoName(*((_QWORD *)Scb + 64), &v49, 0, &v52, &v51);
                  v28 = v40;
                  while ( v30 )
                  {
                    v31 = *v30;
                    if ( (*v30 & 0x20) != 0 )
                    {
                      v38 = 1;
                      v28 = 0;
                      v40 = 0;
                      break;
                    }
                    v38 = 0;
                    if ( (v31 & 0x10) != 0 )
                    {
                      v28 = 1;
                    }
                    v40 = v28;
                    v30 = TxfLookupNextIsoName(*((_QWORD *)Scb + 64), &v49, 0, &v52, &v51);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
                  v37 = 0;
                }
                v26 = v38;
LABEL_37:
                v18 = 1;
                v37 = 0;
                if ( v26 )
                {
                  v29 = v44;
                }
                else
                {
                  if ( v39 )
                  {
                    NtfsReleaseFcbEx((__int64)a1, Fcb, 0);
                    v39 = 0;
                    Scb = 0LL;
                  }
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2[41] + 136LL), 1u);
                  v41 = 1;
                  v32 = a2[41];
                  if ( (*(_DWORD *)(v32 + 4) & 0x80000) != 0 )
                  {
                    LODWORD(Src) = 0;
                    v48 = 0LL;
                    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
                    v41 = 0;
                    Fcb = NtfsCreateFcb(
                            a1,
                            a2[12],
                            0LL,
                            *(_QWORD *)(*(_QWORD *)(a2[41] + 48LL) + 48LL),
                            66,
                            (int *)&Src);
                    v47 = Fcb;
                    v39 = 1;
                    v33 = NtfsCreateScb((__int64)a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
                    Scb = v33;
                    v38 = 1;
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)v33 + 64) + 64LL) + 136LL), 1u);
                    v37 = 1;
                    if ( !TxfLookupIsoNameByFileId(*((_QWORD *)v33 + 64), a2 + 1, &v48) )
                    {
LABEL_63:
                      Src = L"$TxfSystemFile";
                      v20 = 14;
                      v17 = 14;
                      goto LABEL_42;
                    }
                    v34 = *(_QWORD *)(a2[41] + 48LL);
                    if ( *v44 != *(_DWORD *)(v34 + 48) )
                    {
                      *(_QWORD *)(a5 + 56) = *(_QWORD *)(v34 + 48);
                      v54 = 1;
                    }
                    v29 = (_DWORD *)(v48 + 36);
                    v18 = 1;
                  }
                  else
                  {
                    v37 = 0;
                    v29 = v44;
                    v18 = 1;
                    if ( !v28 )
                    {
                      v55 = 1;
                      v37 = 0;
                    }
                  }
                }
                if ( !v55 )
                {
                  Src = (char *)v29 + 66;
                  v17 = *((unsigned __int8 *)v29 + 64);
                  v19 = 1;
                  v43 = 1;
                  v20 = v17;
                  goto LABEL_22;
                }
                goto LABEL_63;
              }
              Fcb = v47;
            }
          }
        }
      }
    }
    v13 = a2[40];
    if ( v13 )
    {
      if ( !a4 )
      {
LABEL_41:
        Src = *(void **)(a3 + 648);
        v17 = *(unsigned __int16 *)(a3 + 640) >> 1;
        v20 = v17;
LABEL_42:
        v43 = 0;
LABEL_43:
        v19 = 0;
        v18 = 0;
LABEL_22:
        v48 = 2LL * (unsigned int)(v20 + v18);
        v21 = *(unsigned __int16 *)(a5 + 8);
        v22 = v21 + v48;
        LODWORD(v44) = v21 + v48;
        if ( v21 + (int)v48 <= (unsigned int)*(unsigned __int16 *)(a5 + 10) )
        {
LABEL_28:
          memmove((void *)(*(_QWORD *)(a5 + 16) + v48), *(const void **)(a5 + 16), (unsigned __int16)v21);
          memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v19), Src, 2LL * v17);
          if ( v19 )
          {
            **(_WORD **)(a5 + 16) = 92;
          }
          *(_WORD *)(a5 + 8) += 2 * (v19 + v17);
          if ( v37 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
          }
          if ( v41 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(a2[41] + 136LL));
          }
          if ( v39 )
          {
            NtfsReleaseFcbEx((__int64)a1, Fcb, 0);
          }
          if ( v19 )
          {
            if ( v54 )
            {
              v9 = 31;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0x1Fu, 0x222409u);
              }
            }
          }
          else
          {
            return (unsigned int)-2147483642;
          }
          return v9;
        }
        if ( v22 > 0xFFFE )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x2223A2u);
          }
          local_unwind_0((__int64)v53, (__int64)sub_1C01EBCD1);
        }
        else
        {
          LODWORD(v44) = ((v22 + 71) & 0xFFFFFFC0) - 8;
          v23 = (unsigned int)v44;
          if ( (unsigned int)v44 <= 0xFFFE )
          {
LABEL_25:
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v23, 'sFtN');
            v56 = (__int64)PoolWithTag;
            if ( *(_WORD *)(a5 + 8) )
            {
              memmove(PoolWithTag, *(const void **)(a5 + 16), *(unsigned __int16 *)(a5 + 8));
              ExFreePoolWithTag(*(PVOID *)(a5 + 16), 0);
              LOWORD(v21) = *(_WORD *)(a5 + 8);
            }
            else
            {
              *(_DWORD *)(a5 + 36) = 2 * v17;
              LOWORD(v21) = 0;
            }
            *(_QWORD *)(a5 + 16) = v56;
            *(_WORD *)(a5 + 10) = (_WORD)v44;
            goto LABEL_28;
          }
        }
        LODWORD(v44) = 65534;
        v23 = 65534LL;
        goto LABEL_25;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) == 2
        && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2[40] + 80LL) + 176LL) + 8LL)
        && *(_BYTE *)(a4 + 64) == 1
        && !*(_WORD *)(a4 + 66) )
      {
        Src = L"$TxfSystemFile";
        v20 = 14;
        v17 = 14;
        v43 = 0;
        Fcb = v47;
        goto LABEL_43;
      }
      Fcb = v47;
    }
    if ( a4 )
    {
      if ( !*(_BYTE *)(a5 + 32)
        || !a3
        || !*(_WORD *)(a3 + 640)
        || *(_BYTE *)(a5 + 33)
        && ((v14 = *(_QWORD *)(a3 + 184), (v15 = *(_QWORD *)(v14 + 96)) == 0) || v15 != a3)
        && ((v16 = *(_QWORD *)(v14 + 6312)) == 0 || v16 != a3) )
      {
        Src = (void *)(a4 + 66);
        v17 = *(unsigned __int8 *)(a4 + 64);
        v18 = 1;
        v19 = 1;
        v43 = 1;
        v20 = v17;
        goto LABEL_22;
      }
    }
    goto LABEL_41;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0x22219Fu);
  }
  return 3221225530LL;
}
