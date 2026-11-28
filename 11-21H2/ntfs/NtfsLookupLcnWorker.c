/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C0229110
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLcnMatchToList @ 0x1C021FF7C (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  _DWORD *v6; // rbx
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int16 *v10; // rax
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // r12
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r15
  __int64 v17; // r10
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  size_t v23; // [rsp+40h] [rbp-F8h]
  size_t v24; // [rsp+40h] [rbp-F8h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-D8h]
  __int64 v27; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-C8h]
  __int64 v29; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE *v30; // [rsp+80h] [rbp-B8h] BYREF
  UNICODE_STRING v31; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v32[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v34; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v30 = 0LL;
  v5 = 0;
  v34 = 0;
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), 1, &Bcb, (PVOID *)&v30, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (v30[22] & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v32, 0, 0x58uLL);
    LODWORD(v23) = 0;
    v7 = NtfsLookupInFileRecord(a1, a2, v6, 0, 0LL, 0LL, 0, 0LL, v23, (__int64)v32);
    while ( v7 )
    {
      v9 = v32[0];
      if ( *(_BYTE *)(v32[0] + 8) && !*(_QWORD *)(v32[0] + 16) )
      {
        v31 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v27 = 0LL;
        v31.MaximumLength = 2 * *(unsigned __int8 *)(v32[0] + 9);
        v31.Length = v31.MaximumLength;
        if ( *(_BYTE *)(v32[0] + 9) )
          v31.Buffer = (PWCH)(v32[0] + *(unsigned __int16 *)(v32[0] + 10));
        v10 = NtfsCreateScb(a1, a2, *(_DWORD *)v32[0], &v31, 0, 0LL, 0LL);
        v11 = (__int64)v10;
        if ( (*((_DWORD *)v10 + 48) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v10, v9);
        v12 = 0LL;
        v28 = 0LL;
        v8 = *(_QWORD *)(a2 + 96);
        LOBYTE(v8) = *(_BYTE *)(v8 + 488);
        v13 = *(__int64 *)(v9 + 40) >> v8;
        while ( v12 <= v13 )
        {
          v14 = 0;
          v27 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, v11, 0, v12, &v29, &v27, 0LL, 0LL) )
          {
            v26 = 0;
            v8 = v27;
            v15 = v29;
            v16 = v27 + v29 - 1;
            if ( !v27 )
              v16 = v29;
            v17 = a3;
            while ( 1 )
            {
              v26 = v14;
              v18 = *(_QWORD *)(v17 + 24);
              if ( v14 >= *(_DWORD *)(v18 + 4) )
                break;
              v19 = *(_QWORD *)(v18 + 8LL * v14 + 8);
              if ( v19 >= v15 && v19 <= v16 )
              {
                NtfsAddLcnMatchToList(a1, v17, v11, v19);
                v15 = v29;
                v8 = v27;
                v17 = a3;
              }
              ++v14;
            }
            v12 += v8;
          }
          else if ( v27 <= 0 )
          {
            ++v12;
          }
          else
          {
            v12 += v27;
          }
          v28 = v12;
        }
        v5 = v34;
        v6 = (_DWORD *)(a2 + 8);
      }
      if ( v5 )
      {
        v7 = 0;
      }
      else
      {
        if ( v32[5] )
        {
          LODWORD(Size) = 0;
          v7 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v32);
        }
        else
        {
          LODWORD(v24) = 0;
          v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v24, (__int64)v32);
        }
        if ( !v7 )
        {
          v5 = 1;
          v34 = 1;
          NtfsCleanupAttributeContext(v8, v32);
          memset(v32, 0, 0x58uLL);
          LODWORD(v24) = 0;
          v7 = NtfsLookupInFileRecord(a1, a2, v6, 32, 0LL, 0LL, 0, 0LL, v24, (__int64)v32);
        }
      }
    }
    NtfsCleanupAttributeContext(v8, v32);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v20 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v20 + 48) + 176LL) == a2 || *(_QWORD *)(*(_QWORD *)(v20 + 72) + 176LL) == a2 )
      NtfsReleaseFcbEx(a1, a2, 0);
  }
  return 0LL;
}
