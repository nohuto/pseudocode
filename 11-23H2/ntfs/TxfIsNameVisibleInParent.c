/*
 * XREFs of TxfIsNameVisibleInParent @ 0x1C0062E84
 * Callers:
 *     NtfsQueryLinksInfo @ 0x1C0169C08 (NtfsQueryLinksInfo.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276C54 (TxfBuildIsolatedNormalizedName.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     TxfLookupIsoName @ 0x1C018268C (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0182724 (TxfLookupNextIsoName.c)
 */

char __fastcall TxfIsNameVisibleInParent(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 Fcb; // r15
  char v8; // bl
  char v9; // r12
  int v10; // r8d
  __int64 Scb; // rdi
  __int64 v12; // rcx
  _BYTE *i; // rax
  int v15; // [rsp+44h] [rbp-64h] BYREF
  __int64 v16; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-58h]
  __int64 v18; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h] BYREF
  __int64 v20; // [rsp+68h] [rbp-40h]
  __int64 v21; // [rsp+70h] [rbp-38h]

  Fcb = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v8 = 1;
  v9 = 0;
  v15 = 0;
  v10 = *a3;
  if ( v10 != *(_DWORD *)(a2 + 8) )
  {
    if ( *((_BYTE *)a3 + 65) == 2
      || v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 176LL) + 8LL) )
    {
      v8 = 0;
    }
    else
    {
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0, *(_QWORD *)a3, 66, (__int64)&v15);
      v21 = Fcb;
      v9 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v20 = Scb;
      v12 = *(_QWORD *)(Scb + 512);
      if ( v12 )
      {
        v16 = 0LL;
        LODWORD(v17) = 0;
        v18 = 0LL;
        v19 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
        LOWORD(v16) = 4;
        WORD1(v16) = *((unsigned __int8 *)a3 + 64);
        v17 = (__int64)a3 + 66;
        for ( i = (_BYTE *)TxfLookupIsoName(*(_QWORD *)(Scb + 512), &v16, 0LL, &v19, &v18);
              i;
              i = (_BYTE *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 512), &v16, 0LL, &v19, &v18) )
        {
          if ( (*i & 0x20) != 0 )
          {
            v8 = 1;
            break;
          }
          v8 = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 512) + 64LL) + 136LL));
      }
      if ( a4 && v8 && !*(_WORD *)(Scb + 640) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 176), Scb, 0, 0LL, 0LL, Scb + 640);
    }
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  return v8;
}
