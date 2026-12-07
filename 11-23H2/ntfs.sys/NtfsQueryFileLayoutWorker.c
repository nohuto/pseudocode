/*
 * XREFs of NtfsQueryFileLayoutWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsFreeSnapshotsForFcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // r9d
  bool v12; // r10
  unsigned int i; // r8d
  int *v14; // rcx
  char v15; // r13
  char v16; // al
  __int64 v17; // rcx
  unsigned int *v18; // r14
  char v19; // al
  char v20; // r15
  char v21; // r14
  char v22; // r13
  __int16 *v23; // r10
  __int64 v24; // r14
  __int64 v25; // r13
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r10
  unsigned int j; // edx
  __int64 v30; // r9
  bool v31; // zf
  __int64 v32; // r14
  __int64 v33; // rcx
  size_t v35; // [rsp+38h] [rbp-140h]
  size_t v36; // [rsp+38h] [rbp-140h]
  char v37; // [rsp+50h] [rbp-128h]
  bool v38; // [rsp+53h] [rbp-125h]
  unsigned int v39; // [rsp+54h] [rbp-124h]
  int v40; // [rsp+5Ch] [rbp-11Ch]
  __int64 v41; // [rsp+68h] [rbp-110h] BYREF
  __int64 v42; // [rsp+70h] [rbp-108h]
  UNICODE_STRING String2; // [rsp+78h] [rbp-100h] BYREF
  __int64 v44; // [rsp+88h] [rbp-F0h] BYREF
  LONGLONG v45; // [rsp+90h] [rbp-E8h]
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-E0h] BYREF
  _LIST_ENTRY *v47; // [rsp+A8h] [rbp-D0h]
  __int64 v48; // [rsp+B0h] [rbp-C8h]
  __int64 v49; // [rsp+B8h] [rbp-C0h]
  unsigned int *v50[12]; // [rsp+C0h] [rbp-B8h] BYREF
  WCHAR SourceString[8]; // [rsp+120h] [rbp-58h] BYREF

  v47 = a1;
  v49 = a2;
  v48 = 0LL;
  v37 = 0;
  v38 = 0;
  v6 = 0;
  v39 = 0;
  memset(v50, 0, 0x58uLL);
  v8 = *(_DWORD **)(a3 + 64);
  v9 = v8[2];
  if ( v9 != 2 )
  {
    if ( v9 == 3 )
    {
      v11 = v8[1];
      if ( v11 )
      {
        v12 = 0;
        for ( i = 0; ; ++i )
        {
          if ( i >= v11 )
          {
            goto LABEL_11;
          }
          v7 = i;
          if ( *(unsigned __int8 *)(a2 + 38) == v8[i + 4] )
          {
            break;
          }
        }
        v12 = 1;
      }
      else
      {
        v12 = *(_BYTE *)(a2 + 38) != 0;
      }
LABEL_11:
      if ( !v12 )
      {
        goto LABEL_99;
      }
    }
    goto LABEL_18;
  }
  v7 = 2LL * (unsigned int)v8[3];
  v10 = *(_DWORD *)(a2 + 8);
  if ( v10 >= v8[4 * v8[3] + 4] && v10 <= v8[4 * v8[3] + 6] )
  {
    v38 = v10 == v8[4 * v8[3] + 6];
LABEL_18:
    v14 = (int *)(a2 + 8);
    if ( (*v8 & 0x800) != 0 )
    {
      v15 = 0;
      v16 = NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
      while ( 1 )
      {
        if ( !v16 )
        {
          goto LABEL_26;
        }
        v18 = v50[0];
        if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *v50[0] == 256 )
        {
          if ( *((_BYTE *)v50[0] + 9) )
          {
            wcscpy(SourceString, L"$DSC");
            DestinationString = 0LL;
            String2 = 0LL;
            RtlInitUnicodeString(&DestinationString, SourceString);
            String2.MaximumLength = 2 * *((unsigned __int8 *)v18 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)((char *)v18 + *((unsigned __int16 *)v18 + 5));
            if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
            {
              break;
            }
          }
        }
        if ( v37 )
        {
          v16 = 0;
        }
        else
        {
          if ( v50[5] )
          {
            LODWORD(v35) = 0;
            v16 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v35, v50);
          }
          else
          {
            v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
          }
          if ( !v16 )
          {
            v37 = 1;
            NtfsCleanupAttributeContext(v17, v50);
            memset(v50, 0, 0x58uLL);
            v16 = NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
          }
        }
      }
      v15 = 1;
LABEL_26:
      v37 = 0;
      NtfsCleanupAttributeContext(v17, v50);
      memset(v50, 0, 0x58uLL);
      if ( !v15 )
      {
        goto LABEL_99;
      }
      v14 = (int *)(a2 + 8);
    }
    v19 = NtfsLookupInFileRecord(a1, a2, v14, 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
    while ( 1 )
    {
      if ( !v19 )
      {
LABEL_95:
        if ( *(_BYTE *)(a3 + 32) )
        {
          v7 = *(_QWORD *)(a3 + 8);
          if ( v7 )
          {
            *(_BYTE *)(a3 + 33) = 1;
            *(_DWORD *)(v7 + 4) = *(_DWORD *)a3 - v7;
            *(_BYTE *)(a3 + 33) = 0;
          }
          *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
          *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
          ++*(_DWORD *)(a3 + 36);
          *(_BYTE *)(a3 + 32) = 0;
        }
        goto LABEL_99;
      }
      DestinationString = 0LL;
      v45 = 0LL;
      v20 = 0;
      v21 = 1;
      v40 = 0;
      *(unsigned int **)&String2.Length = v50[0];
      if ( *((_BYTE *)v50[0] + 8) )
      {
        v22 = 0;
      }
      else
      {
        v22 = 1;
        v40 = 12;
      }
      if ( !v22 && *((_QWORD *)v50[0] + 2) )
      {
        v21 = 0;
      }
      DestinationString.MaximumLength = 2 * *((unsigned __int8 *)v50[0] + 9);
      DestinationString.Length = DestinationString.MaximumLength;
      if ( *((_BYTE *)v50[0] + 9) )
      {
        DestinationString.Buffer = (PWCH)((char *)v50[0] + *((unsigned __int16 *)v50[0] + 5));
      }
      v23 = NtfsCreateScb((__int64)a1, a2, *v50[0], &DestinationString, 0, 0LL, 0LL);
      *(_QWORD *)SourceString = v23;
      if ( (*((_DWORD *)v23 + 48) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v23, *(__int64 *)&String2.Length);
        v23 = *(__int16 **)SourceString;
      }
      v7 = *(_QWORD *)(a3 + 64);
      if ( (*(_DWORD *)v7 & 4) == 0 && *(_DWORD *)(v7 + 8) != 1 )
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, (__int64)v23);
        v39 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_99;
        }
        goto LABEL_95;
      }
      if ( v22 || !v21 )
      {
        v31 = v22 == 0;
        v25 = *(_QWORD *)&String2.Length;
        if ( !v31 && (*(_DWORD *)v7 & 0x20) != 0 )
        {
          v20 = 1;
        }
      }
      else
      {
        v44 = 0LL;
        v41 = 0LL;
        v24 = 0LL;
        v42 = 0LL;
        v25 = *(_QWORD *)&String2.Length;
        v26 = *(__int64 *)(*(_QWORD *)&String2.Length + 40LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
        v45 = v26;
        while ( v24 <= v26 && !v20 )
        {
          v41 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(
                                  (__int64)a1,
                                  (__int64)v23,
                                  0,
                                  v24,
                                  &v44,
                                  &v41,
                                  0LL,
                                  0LL) )
          {
            v27 = *(_QWORD *)(a3 + 64);
            if ( *(_DWORD *)(v27 + 8) != 1 )
            {
              goto LABEL_79;
            }
            v28 = v41 + v44 - 1;
            if ( !v41 )
            {
              v28 = v44;
            }
            for ( j = 0; j < *(_DWORD *)(v27 + 4); ++j )
            {
              v30 = *(_QWORD *)(v27 + 16LL * j + 16);
              if ( v44 <= *(_QWORD *)(v27 + 16LL * j + 24) + v30 - 1 && v28 >= v30 )
              {
                v20 = 1;
                break;
              }
            }
            v24 += v41;
          }
          else if ( v41 <= 0 )
          {
            ++v24;
          }
          else
          {
            v24 += v41;
          }
          v42 = v24;
          v26 = v45;
          v23 = *(__int16 **)SourceString;
        }
        if ( v20 )
        {
          goto LABEL_79;
        }
        v7 = **(unsigned int **)(a3 + 64);
        if ( (v7 & 0x20) != 0 )
        {
          v40 |= 8u;
          v20 = 1;
        }
      }
      if ( !v20 )
      {
        v6 = v39;
        goto LABEL_87;
      }
LABEL_79:
      v32 = *(_QWORD *)SourceString;
      if ( *(_BYTE *)(a3 + 32) )
      {
        v6 = v39;
      }
      else
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, *(__int64 *)SourceString);
        v39 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_99;
        }
      }
      v7 = **(unsigned int **)(a3 + 64);
      if ( (v7 & 4) == 0 )
      {
        goto LABEL_95;
      }
      v6 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, (__int64 *)v50, v25, v32, v40, v45);
      v39 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_99;
      }
LABEL_87:
      if ( v37 )
      {
        v19 = 0;
      }
      else
      {
        if ( v50[5] )
        {
          LODWORD(v36) = 0;
          v19 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v36, v50);
        }
        else
        {
          v19 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
        }
        if ( !v19 )
        {
          v37 = 1;
          NtfsCleanupAttributeContext(v7, v50);
          memset(v50, 0, 0x58uLL);
          v19 = NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 32LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v50);
        }
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x125233u);
  }
  v6 = -1073741267;
  v39 = -1073741267;
LABEL_99:
  NtfsCleanupAttributeContext(v7, v50);
  NtfsFreeSnapshotsForFcb((__int64)a1, a2);
  v33 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v33 + 48) + 176LL) == a2 || *(_QWORD *)(*(_QWORD *)(v33 + 72) + 176LL) == a2 )
  {
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  if ( v6 >= 0 && v38 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x125421u);
    }
    v39 = -1073741267;
  }
  if ( NtfsStatusDebugFlags
    && v39 != 294
    && v39
    && v39 - 298 > 1
    && v39 < 0xFFFFFFED
    && v39 != -1073741608
    && v39 != -1073741802
    && v39 != -1073741807
    && v39 + 2147483643 > 1
    && v39 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v39, 0x125424u);
  }
  return v39;
}
