/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C000F7D0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScbInternal @ 0x1C001C7E0 (NtfsSnapshotScbInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  __int64 v11; // r12
  __int64 result; // rax
  __int64 *v13; // rsi
  char v14; // al
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rax
  signed __int64 v23; // rdx
  int v24; // r8d
  __int64 v25; // rcx
  int v26; // edx
  signed __int64 v27; // r8
  signed __int64 v28; // r9
  signed __int64 v29; // r9
  signed __int64 v30; // r8
  signed __int64 v31; // rdx
  __int128 v33; // [rsp+48h] [rbp-60h] BYREF
  __int64 v34; // [rsp+58h] [rbp-50h]

  v11 = *(_QWORD *)(a3 + 184);
  result = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( *(int *)(a3 + 48) >= 0 )
  {
    v13 = (__int64 *)(a4 + 176);
    if ( (a7[1] & 1) == 0 )
      result = NtfsUpdateFileTimestampsForModification(
                 *(_QWORD *)(v11 + 48),
                 *v13,
                 *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) == 0 )
      {
        v14 = a7[1];
        if ( v14 < 0 )
        {
          if ( (v14 & 8) != 0 )
          {
            if ( (*(_DWORD *)(a4 + 192) & 0x2000) == 0 )
            {
LABEL_15:
              NtfsUpdateScbFromFileObject(*(_QWORD *)(v11 + 48), a4, 0LL);
              v33 = *(_OWORD *)(a4 + 24);
              v34 = *(_QWORD *)(a4 + 40);
              if ( (*a2 & 2) == 0 )
              {
                v17 = *((_QWORD *)&v33 + 1);
                if ( a6 > *(_QWORD *)(a4 + 32) )
                  v17 = a6;
                *((_QWORD *)&v33 + 1) = v17;
              }
              v18 = a5;
              v34 = a5;
              LOBYTE(v16) = 1;
              NtfsWriteFileSizes(a1, a4, (unsigned int)&v33, v16, 1, 1);
              if ( (*(_DWORD *)(a4 + 192) & 4) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(a4 + 192), 0xFFFFFFFB);
LABEL_21:
              FsRtlAcquireHeaderMutex(a4 + 112, a4 + 152);
              if ( (*a2 & 2) != 0 || a6 <= *(_QWORD *)(a4 + 32) )
              {
LABEL_23:
                v19 = *(_QWORD *)(a4 + 32);
                if ( v18 <= v19 )
                {
                  if ( v18 <= *(_QWORD *)(a4 + 40) )
                    goto LABEL_27;
                  v20 = *(_DWORD *)(a4 + 192);
                  if ( (v20 & 0x20000) == 0 )
                    goto LABEL_26;
                  v30 = *(_QWORD *)(a4 + 448);
                  if ( v30 >= v18 )
                  {
                    if ( *(_QWORD *)(a4 + 40) <= v18 )
                    {
LABEL_26:
                      *(_QWORD *)(a4 + 40) = v18;
                      goto LABEL_27;
                    }
                    if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v31 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v31 < v30 )
                        *(_QWORD *)(a4 + 448) = v31;
                      goto LABEL_26;
                    }
                  }
                  *(_QWORD *)(a4 + 448) = v18;
                  goto LABEL_26;
                }
                v23 = *(_QWORD *)(a4 + 32);
                if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0 )
                {
                  v19 = *(_QWORD *)(a4 + 32);
                  v23 = v19;
                }
                v24 = *(_DWORD *)(a4 + 192);
                if ( (v24 & 0x20000) == 0 )
                {
LABEL_36:
                  *(_QWORD *)(a4 + 40) = v19;
LABEL_27:
                  v33 = *(_OWORD *)(a4 + 24);
                  v34 = *(_QWORD *)(a4 + 40);
                  v21 = *(_QWORD *)(v11 + 48);
                  v22 = *(_QWORD *)(v21 + 40);
                  if ( v22 && *(_QWORD *)(v22 + 8) && (*a7 & 2) != 0 )
                    NtfsSetBothCacheSizes(a1, v21, &v33, a4);
                  return FsRtlReleaseHeaderMutex(a4 + 112, a4 + 152);
                }
                v29 = *(_QWORD *)(a4 + 448);
                if ( v29 >= v23 )
                {
                  v19 = v23;
                  if ( *(_QWORD *)(a4 + 40) <= v23 )
                    goto LABEL_36;
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (__int64)((v23 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v29 )
                    {
                      v19 = *(_QWORD *)(a4 + 32);
                      *(_QWORD *)(a4 + 448) = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    }
                    goto LABEL_36;
                  }
                }
                v19 = *(_QWORD *)(a4 + 32);
                *(_QWORD *)(a4 + 448) = v19;
                goto LABEL_36;
              }
              if ( (*(_DWORD *)(a4 + 192) & 0x20000) == 0 )
                goto LABEL_32;
              v25 = *(_QWORD *)(a4 + 448);
              if ( a6 < v25 )
                v25 = a6;
              if ( v25 <= *(_QWORD *)(a4 + 40) )
              {
LABEL_32:
                *(_QWORD *)(a4 + 32) = a6;
                goto LABEL_23;
              }
              v26 = *(_DWORD *)(a4 + 192);
              if ( (v26 & 0x20000) != 0 )
              {
                v27 = *(_QWORD *)(a4 + 448);
                if ( v27 < v25 )
                {
LABEL_48:
                  *(_QWORD *)(a4 + 448) = v25;
                  goto LABEL_49;
                }
                if ( *(_QWORD *)(a4 + 40) > v25 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                  {
                    if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    else
                    {
                      v28 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v28 < v27 )
                        *(_QWORD *)(a4 + 448) = v28;
                    }
                    goto LABEL_49;
                  }
                  goto LABEL_48;
                }
              }
LABEL_49:
              *(_QWORD *)(a4 + 40) = v25;
              goto LABEL_32;
            }
          }
          else
          {
            NtfsAcquireExclusiveFcb(a1, *v13, a4, 0);
            if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0
              && ((*(_DWORD *)(a4 + 496) & 0x10000) != 0
               || (v15 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 48LL)) == 0
               || *(_QWORD *)(v15 + 176) != *v13) )
            {
              NtfsSnapshotScbInternal(a1, a4, 0LL);
            }
            a7[1] |= 8u;
            if ( (*(_DWORD *)(a4 + 192) & 0x2000) == 0 )
              goto LABEL_15;
          }
        }
        SetFlagInterlocked(a4 + 192, 4LL);
      }
      v18 = a5;
      goto LABEL_21;
    }
  }
  return result;
}
