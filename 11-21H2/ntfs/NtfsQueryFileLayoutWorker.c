/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C01D10F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C01CF93C (NtfsAddFileEntryToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01CFB4A (NtfsAddStreamLayoutEntryToBuffer.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // r10d
  bool v12; // r9
  unsigned int i; // r8d
  char v14; // r15
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // r14
  char v18; // al
  char v19; // r15
  bool v20; // r14
  __int16 *v21; // r10
  __int64 v22; // r14
  __int64 v23; // rax
  char v24; // al
  unsigned int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r11
  __int64 v28; // r10
  __int64 v29; // r14
  __int64 v30; // rcx
  size_t Size; // [rsp+38h] [rbp-140h]
  size_t Sizea; // [rsp+38h] [rbp-140h]
  size_t v34; // [rsp+40h] [rbp-138h]
  size_t v35; // [rsp+40h] [rbp-138h]
  char v36; // [rsp+50h] [rbp-128h]
  char v37; // [rsp+50h] [rbp-128h]
  char v38; // [rsp+52h] [rbp-126h]
  bool v39; // [rsp+54h] [rbp-124h]
  unsigned int v40; // [rsp+58h] [rbp-120h]
  int v41; // [rsp+5Ch] [rbp-11Ch]
  __int64 v42; // [rsp+68h] [rbp-110h] BYREF
  __int64 v43; // [rsp+70h] [rbp-108h]
  UNICODE_STRING String2; // [rsp+78h] [rbp-100h] BYREF
  __int64 v45; // [rsp+88h] [rbp-F0h] BYREF
  LONGLONG v46; // [rsp+90h] [rbp-E8h]
  _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-D0h]
  __int64 v49; // [rsp+B0h] [rbp-C8h]
  __int64 v50; // [rsp+B8h] [rbp-C0h]
  __int64 v51[12]; // [rsp+C0h] [rbp-B8h] BYREF
  WCHAR SourceString[8]; // [rsp+120h] [rbp-58h] BYREF

  v48 = a1;
  v50 = a2;
  v49 = 0LL;
  v36 = 0;
  v39 = 0;
  v6 = 0;
  v40 = 0;
  memset(v51, 0, 0x58uLL);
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
        for ( i = 0; i < v11; ++i )
        {
          v7 = i;
          if ( *(unsigned __int8 *)(a2 + 38) == v8[i + 4] )
            goto LABEL_17;
        }
      }
      else
      {
        v12 = *(_BYTE *)(a2 + 38) != 0;
      }
      if ( !v12 )
        goto LABEL_89;
    }
    goto LABEL_17;
  }
  v7 = 2LL * (unsigned int)v8[3];
  v10 = *(_DWORD *)(a2 + 8);
  if ( v10 >= v8[4 * v8[3] + 4] && v10 <= v8[4 * v8[3] + 6] )
  {
    v39 = v10 == v8[4 * v8[3] + 6];
LABEL_17:
    if ( (*v8 & 0x800) != 0 )
    {
      v14 = 0;
      LODWORD(v34) = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v34, (__int64)v51);
      while ( 1 )
      {
        if ( !v15 )
          goto LABEL_25;
        v17 = v51[0];
        if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v51[0] == 256 )
        {
          v16 = 0LL;
          if ( *(_BYTE *)(v51[0] + 9) )
          {
            wcscpy((wchar_t *)SourceString, L"$DSC");
            DestinationString = 0LL;
            String2 = 0LL;
            RtlInitUnicodeString(&DestinationString, SourceString);
            String2.MaximumLength = 2 * *(unsigned __int8 *)(v17 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)(v17 + *(unsigned __int16 *)(v17 + 10));
            if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
              break;
          }
        }
        if ( v36 )
        {
          v15 = 0;
        }
        else
        {
          if ( v51[5] )
          {
            LODWORD(Size) = 0;
            v15 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v51);
          }
          else
          {
            LODWORD(v34) = 0;
            v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v34, (__int64)v51);
          }
          if ( !v15 )
          {
            v36 = 1;
            NtfsCleanupAttributeContext(v16, v51);
            memset(v51, 0, 0x58uLL);
            LODWORD(v34) = 0;
            v15 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v34, (__int64)v51);
          }
        }
      }
      v14 = 1;
LABEL_25:
      NtfsCleanupAttributeContext(v16, v51);
      memset(v51, 0, 0x58uLL);
      if ( !v14 )
        goto LABEL_89;
    }
    LODWORD(v34) = 0;
    v18 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v34, (__int64)v51);
    v38 = 0;
    while ( 1 )
    {
      if ( !v18 )
      {
LABEL_85:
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
        goto LABEL_89;
      }
      DestinationString = 0LL;
      v46 = 0LL;
      v19 = 0;
      v20 = 1;
      v41 = 0;
      *(_QWORD *)SourceString = v51[0];
      if ( *(_BYTE *)(v51[0] + 8) )
      {
        v37 = 0;
        v20 = *(_QWORD *)(v51[0] + 16) == 0LL;
      }
      else
      {
        v37 = 1;
        v41 = 12;
      }
      DestinationString.MaximumLength = 2 * *(unsigned __int8 *)(v51[0] + 9);
      DestinationString.Length = DestinationString.MaximumLength;
      if ( *(_BYTE *)(v51[0] + 9) )
        DestinationString.Buffer = (PWCH)(v51[0] + *(unsigned __int16 *)(v51[0] + 10));
      v21 = NtfsCreateScb(a1, a2, *(_DWORD *)v51[0], &DestinationString, 0, 0LL, 0LL);
      *(_QWORD *)&String2.Length = v21;
      if ( (*((_DWORD *)v21 + 48) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, (__int64)v21, *(__int64 *)SourceString);
        v21 = *(__int16 **)&String2.Length;
      }
      v7 = *(_QWORD *)(a3 + 64);
      if ( (*(_DWORD *)v7 & 4) == 0 && *(_DWORD *)(v7 + 8) != 1 )
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, (__int64)v21);
        v40 = v6;
        if ( v6 < 0 )
          goto LABEL_89;
        goto LABEL_85;
      }
      if ( v37 || !v20 )
        break;
      v45 = 0LL;
      v42 = 0LL;
      v22 = 0LL;
      v43 = 0LL;
      v23 = *(__int64 *)(*(_QWORD *)SourceString + 40LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      v46 = v23;
      while ( v22 <= v23 && !v19 )
      {
        v42 = 0LL;
        v24 = NtfsLookupRealAllocationInternal(a1, (__int64)v21, 0, v22, &v45, &v42, 0LL, 0LL);
        v25 = 0;
        if ( v24 )
        {
          v26 = *(_QWORD *)(a3 + 64);
          if ( *(_DWORD *)(v26 + 8) != 1 )
            goto LABEL_73;
          v27 = v42 + v45 - 1;
          if ( !v42 )
            v27 = v45;
          while ( v25 < *(_DWORD *)(v26 + 4) )
          {
            v28 = *(_QWORD *)(v26 + 16LL * v25 + 16);
            if ( v45 <= *(_QWORD *)(v26 + 16LL * v25 + 24) + v28 - 1 && v27 >= v28 )
            {
              v19 = 1;
              break;
            }
            ++v25;
          }
          v22 += v42;
        }
        else if ( v42 <= 0 )
        {
          ++v22;
        }
        else
        {
          v22 += v42;
        }
        v43 = v22;
        v23 = v46;
        v21 = *(__int16 **)&String2.Length;
      }
      if ( !v19 )
      {
        v7 = **(unsigned int **)(a3 + 64);
        if ( (v7 & 0x20) != 0 )
        {
          v41 |= 8u;
          v19 = 1;
        }
        goto LABEL_72;
      }
LABEL_73:
      v29 = *(_QWORD *)&String2.Length;
      if ( !*(_BYTE *)(a3 + 32) )
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, *(__int64 *)&String2.Length);
        v40 = v6;
        if ( v6 < 0 )
          goto LABEL_89;
      }
      v7 = **(unsigned int **)(a3 + 64);
      if ( (v7 & 4) == 0 )
        goto LABEL_85;
      v6 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, v51, *(__int64 *)SourceString, v29, v41, v46);
      v40 = v6;
      if ( v6 < 0 )
        goto LABEL_89;
LABEL_77:
      if ( v38 )
      {
        v18 = 0;
      }
      else
      {
        if ( v51[5] )
        {
          LODWORD(Sizea) = 0;
          v18 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v51);
        }
        else
        {
          LODWORD(v35) = 0;
          v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v35, (__int64)v51);
        }
        if ( !v18 )
        {
          v38 = 1;
          NtfsCleanupAttributeContext(v7, v51);
          memset(v51, 0, 0x58uLL);
          LODWORD(v35) = 0;
          v18 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v35, (__int64)v51);
        }
      }
    }
    if ( v37 && (*(_DWORD *)v7 & 0x20) != 0 )
      v19 = 1;
LABEL_72:
    if ( !v19 )
      goto LABEL_77;
    goto LABEL_73;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x125288u);
  v6 = -1073741267;
  v40 = -1073741267;
LABEL_89:
  NtfsCleanupAttributeContext(v7, v51);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v30 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v30 + 48) + 176LL) == a2 || *(_QWORD *)(*(_QWORD *)(v30 + 72) + 176LL) == a2 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v6 >= 0 && v39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000022D, 0x125476u);
    v40 = -1073741267;
  }
  if ( NtfsStatusDebugFlags
    && v40 != 294
    && v40
    && v40 - 298 > 1
    && v40 < 0xFFFFFFED
    && v40 != -1073741608
    && v40 != -1073741802
    && v40 != -1073741807
    && v40 + 2147483643 > 1
    && v40 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v40, 0x125479u);
  }
  return v40;
}
