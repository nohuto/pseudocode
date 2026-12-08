/*
 * XREFs of NtfsPostWriteProcessing
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveFcb
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScbInternal
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromFileObject
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

char __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  __int64 v11; // r12
  char result; // al
  __int64 *v13; // rsi
  char v14; // al
  __int64 v15; // rcx
  LARGE_INTEGER FileSize; // rax
  LARGE_INTEGER v17; // rsi
  LARGE_INTEGER v18; // rcx
  int v19; // ecx
  _FILE_OBJECT *v20; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  signed __int64 QuadPart; // rdx
  int v23; // r8d
  __int64 v24; // rcx
  int v25; // edx
  signed __int64 v26; // r8
  signed __int64 v27; // r9
  signed __int64 v28; // r9
  signed __int64 v29; // r8
  signed __int64 v30; // rdx
  _CC_FILE_SIZES v32; // [rsp+48h] [rbp-60h] BYREF

  v11 = *(_QWORD *)(a3 + 184);
  result = 0;
  memset(&v32, 0, sizeof(v32));
  if ( *(int *)(a3 + 48) >= 0 )
  {
    v13 = (__int64 *)(a4 + 176);
    if ( (a7[1] & 1) == 0 )
    {
      result = NtfsUpdateFileTimestampsForModification(
                 *(_QWORD *)(v11 + 48),
                 *v13,
                 *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL));
    }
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
              NtfsUpdateScbFromFileObject(*(PFILE_OBJECT *)(v11 + 48), a4, 0);
              v32 = *(_CC_FILE_SIZES *)(a4 + 24);
              if ( (*a2 & 2) == 0 )
              {
                FileSize = v32.FileSize;
                if ( a6 > *(_QWORD *)(a4 + 32) )
                {
                  FileSize.QuadPart = a6;
                }
                v32.FileSize = FileSize;
              }
              v17 = a5;
              v32.ValidDataLength = a5;
              NtfsWriteFileSizes(a1, a4, &v32, 1, 1, 1);
              if ( (*(_DWORD *)(a4 + 192) & 4) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(a4 + 192), 0xFFFFFFFB);
              }
LABEL_21:
              FsRtlAcquireHeaderMutex(a4 + 112, a4 + 152);
              if ( (*a2 & 2) != 0 || a6 <= *(_QWORD *)(a4 + 32) )
              {
LABEL_23:
                v18 = *(LARGE_INTEGER *)(a4 + 32);
                if ( v17.QuadPart <= v18.QuadPart )
                {
                  if ( v17.QuadPart <= *(_QWORD *)(a4 + 40) )
                  {
                    goto LABEL_27;
                  }
                  v19 = *(_DWORD *)(a4 + 192);
                  if ( (v19 & 0x20000) == 0 )
                  {
                    goto LABEL_26;
                  }
                  v29 = *(_QWORD *)(a4 + 448);
                  if ( v29 >= v17.QuadPart )
                  {
                    if ( *(_QWORD *)(a4 + 40) <= v17.QuadPart )
                    {
LABEL_26:
                      *(LARGE_INTEGER *)(a4 + 40) = v17;
                      goto LABEL_27;
                    }
                    if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && v17.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v30 = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v30 < v29 )
                      {
                        *(_QWORD *)(a4 + 448) = v30;
                      }
                      goto LABEL_26;
                    }
                  }
                  *(LARGE_INTEGER *)(a4 + 448) = v17;
                  goto LABEL_26;
                }
                QuadPart = *(_QWORD *)(a4 + 32);
                if ( (*(_DWORD *)(a4 + 192) & 0x200) != 0 )
                {
                  v18 = *(LARGE_INTEGER *)(a4 + 32);
                  QuadPart = v18.QuadPart;
                }
                v23 = *(_DWORD *)(a4 + 192);
                if ( (v23 & 0x20000) == 0 )
                {
LABEL_36:
                  *(LARGE_INTEGER *)(a4 + 40) = v18;
LABEL_27:
                  v32 = *(_CC_FILE_SIZES *)(a4 + 24);
                  v20 = *(_FILE_OBJECT **)(v11 + 48);
                  SectionObjectPointer = v20->SectionObjectPointer;
                  if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap && (*a7 & 2) != 0 )
                  {
                    NtfsSetBothCacheSizes(a1, v20, &v32, a4);
                  }
                  return FsRtlReleaseHeaderMutex(a4 + 112, a4 + 152);
                }
                v28 = *(_QWORD *)(a4 + 448);
                if ( v28 >= QuadPart )
                {
                  v18.QuadPart = QuadPart;
                  if ( *(_QWORD *)(a4 + 40) <= QuadPart )
                  {
                    goto LABEL_36;
                  }
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) && QuadPart != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (__int64)((QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v28 )
                    {
                      v18 = *(LARGE_INTEGER *)(a4 + 32);
                      *(_QWORD *)(a4 + 448) = (v18.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    }
                    goto LABEL_36;
                  }
                }
                v18 = *(LARGE_INTEGER *)(a4 + 32);
                *(LARGE_INTEGER *)(a4 + 448) = v18;
                goto LABEL_36;
              }
              if ( (*(_DWORD *)(a4 + 192) & 0x20000) == 0 )
              {
                goto LABEL_32;
              }
              v24 = *(_QWORD *)(a4 + 448);
              if ( a6 < v24 )
              {
                v24 = a6;
              }
              if ( v24 <= *(_QWORD *)(a4 + 40) )
              {
LABEL_32:
                *(_QWORD *)(a4 + 32) = a6;
                goto LABEL_23;
              }
              v25 = *(_DWORD *)(a4 + 192);
              if ( (v25 & 0x20000) != 0 )
              {
                v26 = *(_QWORD *)(a4 + 448);
                if ( v26 < v24 )
                {
LABEL_48:
                  *(_QWORD *)(a4 + 448) = v24;
                  goto LABEL_49;
                }
                if ( *(_QWORD *)(a4 + 40) > v24 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 280) + 16LL) )
                  {
                    if ( v24 == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
                    }
                    else
                    {
                      v27 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v27 < v26 )
                      {
                        *(_QWORD *)(a4 + 448) = v27;
                      }
                    }
                    goto LABEL_49;
                  }
                  goto LABEL_48;
                }
              }
LABEL_49:
              *(_QWORD *)(a4 + 40) = v24;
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
              NtfsSnapshotScbInternal((_QWORD *)a1, a4, 0);
            }
            a7[1] |= 8u;
            if ( (*(_DWORD *)(a4 + 192) & 0x2000) == 0 )
            {
              goto LABEL_15;
            }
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
