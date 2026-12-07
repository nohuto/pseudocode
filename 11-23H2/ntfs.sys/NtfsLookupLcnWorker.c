/*
 * XREFs of NtfsLookupLcnWorker
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     NtfsAddLcnMatchToList
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsFreeSnapshotsForFcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsPinMftRecord
 *     NtfsReleaseFcbEx
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsLookupLcnWorker(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // r15
  int *v7; // rbx
  char v8; // al
  __int64 v9; // rcx
  unsigned int *v10; // rsi
  __int16 *v11; // rax
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // r12
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  size_t v23; // [rsp+38h] [rbp-100h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-D8h]
  __int64 v26; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-C8h]
  __int64 v28; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE *v29; // [rsp+80h] [rbp-B8h] BYREF
  UNICODE_STRING v30; // [rsp+88h] [rbp-B0h] BYREF
  unsigned int *v31[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v33; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v29 = 0LL;
  v6 = 0;
  v33 = 0;
  v7 = (int *)(a2 + 8);
  LOBYTE(a4) = 1;
  NtfsPinMftRecord((__int64)a1, *(_QWORD *)(a2 + 96), (unsigned int *)(a2 + 8), a4, &Bcb, (PVOID *)&v29, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (v29[22] & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
    }
  }
  else
  {
    memset(v31, 0, 0x58uLL);
    v8 = NtfsLookupInFileRecord(a1, a2, v7, 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31);
    while ( v8 )
    {
      v10 = v31[0];
      if ( *((_BYTE *)v31[0] + 8) && !*((_QWORD *)v31[0] + 2) )
      {
        v30 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v26 = 0LL;
        v30.MaximumLength = 2 * *((unsigned __int8 *)v31[0] + 9);
        v30.Length = v30.MaximumLength;
        if ( *((_BYTE *)v31[0] + 9) )
        {
          v30.Buffer = (PWCH)((char *)v31[0] + *((unsigned __int16 *)v31[0] + 5));
        }
        v11 = NtfsCreateScb((__int64)a1, a2, *v31[0], &v30, 0, 0LL, 0LL);
        v12 = (__int64)v11;
        if ( (*((_DWORD *)v11 + 48) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v11, (__int64)v10);
        }
        v13 = 0LL;
        v27 = 0LL;
        v9 = *(_QWORD *)(a2 + 96);
        LOBYTE(v9) = *(_BYTE *)(v9 + 488);
        v14 = *((__int64 *)v10 + 5) >> v9;
        while ( v13 <= v14 )
        {
          v15 = 0;
          v26 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v12, 0, v13, &v28, &v26, 0LL, 0LL) )
          {
            v25 = 0;
            v9 = v26;
            v16 = v28;
            v17 = v26 + v28 - 1;
            if ( !v26 )
            {
              v17 = v28;
            }
            v18 = a3;
            while ( 1 )
            {
              v25 = v15;
              v19 = *(_QWORD *)(v18 + 24);
              if ( v15 >= *(_DWORD *)(v19 + 4) )
              {
                break;
              }
              v20 = *(_QWORD *)(v19 + 8LL * v15 + 8);
              if ( v20 >= v16 && v20 <= v17 )
              {
                NtfsAddLcnMatchToList(a1, v18, v12, v20);
                v16 = v28;
                v9 = v26;
                v18 = a3;
              }
              ++v15;
            }
            v13 += v9;
          }
          else if ( v26 <= 0 )
          {
            ++v13;
          }
          else
          {
            v13 += v26;
          }
          v27 = v13;
        }
        v6 = v33;
        v7 = (int *)(a2 + 8);
      }
      if ( v6 )
      {
        v8 = 0;
      }
      else
      {
        if ( v31[5] )
        {
          LODWORD(v23) = 0;
          v8 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v23, v31);
        }
        else
        {
          v8 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31);
        }
        if ( !v8 )
        {
          v6 = 1;
          v33 = 1;
          NtfsCleanupAttributeContext(v9, v31);
          memset(v31, 0, 0x58uLL);
          v8 = NtfsLookupInFileRecord(a1, a2, v7, 32LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v31);
        }
      }
    }
    NtfsCleanupAttributeContext(v9, v31);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb((__int64)a1, a2);
    v21 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v21 + 48) + 176LL) == a2 || *(_QWORD *)(*(_QWORD *)(v21 + 72) + 176LL) == a2 )
    {
      NtfsReleaseFcbEx((__int64)a1, a2, 0);
    }
  }
  return 0LL;
}
