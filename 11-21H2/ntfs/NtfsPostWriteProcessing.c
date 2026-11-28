/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C001F518
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScbInternal @ 0x1C001B760 (NtfsSnapshotScbInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 */

__int64 __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  __int64 v11; // rdi
  __int64 result; // rax
  char v13; // al
  __int64 v14; // rcx
  int v15; // r9d
  __int64 QuadPart; // rax
  LARGE_INTEGER v17; // rdi
  LARGE_INTEGER v18; // rcx
  int v19; // ecx
  _FILE_OBJECT *v20; // rdx
  __int64 v21; // rax
  int v22; // r8d
  int v23; // r8d
  signed __int64 v24; // rdx
  __int64 v25; // rdx
  signed __int64 v26; // rcx
  signed __int64 v27; // r9
  signed __int64 v28; // r9
  bool v29; // zf
  signed __int64 v30; // rdx
  signed __int64 v31; // r8
  __int64 v32; // [rsp+30h] [rbp-78h]
  struct _CC_FILE_SIZES v34; // [rsp+48h] [rbp-60h] BYREF

  v11 = *(_QWORD *)(a3 + 184);
  v32 = v11;
  result = 0LL;
  memset(&v34, 0, sizeof(v34));
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (a7[1] & 1) == 0 )
      result = NtfsUpdateFileTimestampsForModification(
                 *(_QWORD *)(v11 + 48),
                 *(_QWORD *)(a4 + 176),
                 *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) == 0 )
      {
        v13 = a7[1];
        if ( v13 < 0 )
        {
          if ( (v13 & 8) != 0 )
          {
            if ( (*(_DWORD *)(a4 + 192) & 0x2000) == 0 )
            {
LABEL_15:
              NtfsUpdateScbFromFileObject(*(_QWORD *)(v11 + 48), a4, 0);
              v34 = *(struct _CC_FILE_SIZES *)(a4 + 24);
              if ( (*a2 & 2) == 0 )
              {
                QuadPart = v34.FileSize.QuadPart;
                if ( a6 > *(_QWORD *)(a4 + 32) )
                  QuadPart = a6;
                v34.FileSize.QuadPart = QuadPart;
              }
              v17 = a5;
              v34.ValidDataLength = a5;
              LOBYTE(v15) = 1;
              NtfsWriteFileSizes(a1, a4, (unsigned int)&v34, v15, 1, 1);
              if ( (*(_DWORD *)(a4 + 192) & 4) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(a4 + 192), 0xFFFFFFFB);
LABEL_21:
              FsRtlAcquireHeaderMutex(a4 + 112, a4 + 152);
              if ( (*a2 & 2) != 0 || a6 <= *(_QWORD *)(a4 + 32) )
              {
LABEL_23:
                v18 = *(LARGE_INTEGER *)(a4 + 32);
                if ( v17.QuadPart <= v18.QuadPart )
                {
                  if ( v17.QuadPart <= *(_QWORD *)(a4 + 40) )
                    goto LABEL_29;
                  v19 = *(_DWORD *)(a4 + 192);
                  if ( (v19 & 0x200) != 0 )
                    v19 = *(_DWORD *)(a4 + 192);
                  if ( (v19 & 0x20000) == 0 )
                    goto LABEL_28;
                  v30 = *(_QWORD *)(a4 + 448);
                  if ( v30 >= v17.QuadPart )
                  {
                    if ( *(_QWORD *)(a4 + 40) <= v17.QuadPart )
                    {
LABEL_28:
                      *(LARGE_INTEGER *)(a4 + 40) = v17;
                      goto LABEL_29;
                    }
                    if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && v17.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v31 = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v31 < v30 )
                        *(_QWORD *)(a4 + 448) = v31;
                      goto LABEL_28;
                    }
                  }
                  *(LARGE_INTEGER *)(a4 + 448) = v17;
                  goto LABEL_28;
                }
                v23 = *(_DWORD *)(a4 + 192);
                v24 = *(_QWORD *)(a4 + 32);
                if ( (v23 & 0x200) != 0 )
                {
                  v23 = *(_DWORD *)(a4 + 192);
                  v18 = *(LARGE_INTEGER *)(a4 + 32);
                  v24 = v18.QuadPart;
                }
                if ( (v23 & 0x20000) == 0 )
                {
LABEL_38:
                  *(LARGE_INTEGER *)(a4 + 40) = v18;
LABEL_29:
                  v34 = *(struct _CC_FILE_SIZES *)(a4 + 24);
                  v20 = *(_FILE_OBJECT **)(v32 + 48);
                  v21 = *((_QWORD *)v20 + 5);
                  if ( v21 && *(_QWORD *)(v21 + 8) && (*a7 & 2) != 0 )
                    NtfsSetBothCacheSizes(a1, v20, &v34, a4);
                  return FsRtlReleaseHeaderMutex(a4 + 112, a4 + 152);
                }
                v28 = *(_QWORD *)(a4 + 448);
                v18.QuadPart = v24;
                if ( v28 >= v24 )
                {
                  if ( *(_QWORD *)(a4 + 40) <= v24 )
                    goto LABEL_38;
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v28 )
                    {
                      if ( (v23 & 0x200) != 0 )
                        v18 = *(LARGE_INTEGER *)(a4 + 32);
                      *(_QWORD *)(a4 + 448) = (v18.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    }
                    goto LABEL_38;
                  }
                  if ( (v23 & 0x200) == 0 )
                  {
LABEL_67:
                    *(LARGE_INTEGER *)(a4 + 448) = v18;
                    goto LABEL_38;
                  }
                  v29 = v28 == v24;
                }
                else
                {
                  v29 = (v23 & 0x200) == 0;
                }
                if ( !v29 )
                  v18 = *(LARGE_INTEGER *)(a4 + 32);
                goto LABEL_67;
              }
              v22 = *(_DWORD *)(a4 + 192);
              if ( (v22 & 0x20000) == 0 )
                goto LABEL_34;
              v25 = *(_QWORD *)(a4 + 448);
              if ( a6 < v25 )
                v25 = a6;
              if ( v25 <= *(_QWORD *)(a4 + 40) )
              {
LABEL_34:
                *(_QWORD *)(a4 + 32) = a6;
                goto LABEL_23;
              }
              if ( (v22 & 0x200) != 0 )
                v22 = *(_DWORD *)(a4 + 192);
              if ( (v22 & 0x20000) != 0 )
              {
                v26 = *(_QWORD *)(a4 + 448);
                if ( v26 < v25 )
                {
LABEL_52:
                  *(_QWORD *)(a4 + 448) = v25;
                  goto LABEL_53;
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
                      v27 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v27 < v26 )
                        *(_QWORD *)(a4 + 448) = v27;
                    }
                    goto LABEL_53;
                  }
                  goto LABEL_52;
                }
              }
LABEL_53:
              *(_QWORD *)(a4 + 40) = v25;
              goto LABEL_34;
            }
          }
          else
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 176), a4, 0);
            if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0
              && ((*(_DWORD *)(a4 + 496) & 0x10000) != 0
               || (v14 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 48LL)) == 0
               || *(_QWORD *)(v14 + 176) != *(_QWORD *)(a4 + 176)) )
            {
              NtfsSnapshotScbInternal((_QWORD *)a1, a4, 0);
            }
            a7[1] |= 8u;
            if ( (*(_DWORD *)(a4 + 192) & 0x2000) == 0 )
              goto LABEL_15;
          }
        }
        SetFlagInterlocked((unsigned int *)(a4 + 192), 4u);
      }
      v17 = a5;
      goto LABEL_21;
    }
  }
  return result;
}
