/*
 * XREFs of TxfCheckNamePair @ 0x1C016392C
 * Callers:
 *     NtfsAddNameToParent @ 0x1C01229D4 (NtfsAddNameToParent.c)
 *     NtfsGenerateDosName @ 0x1C01635D4 (NtfsGenerateDosName.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C00D1E24 (NtfsCollateNames.c)
 *     TxfLookupIsoName @ 0x1C018268C (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0182724 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rcx
  _BYTE *v16; // rax
  __int16 v17; // ax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+58h] [rbp-40h]
  __int128 v25; // [rsp+60h] [rbp-38h] BYREF

  result = 0LL;
  v23 = 0LL;
  LODWORD(v24) = 0;
  v9 = 0;
  v22[0] = 0LL;
  v10 = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v11 = 1;
  v12 = *(_QWORD *)(a2 + 512);
  if ( v12 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
  {
    v13 = *(_QWORD *)(a1 + 392);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          LOWORD(v23) = 4;
          if ( v11 )
          {
            WORD1(v23) = (unsigned __int8)(*(_WORD *)a3 >> 1);
            v14 = *(_QWORD *)(a3 + 8);
          }
          else
          {
            WORD1(v23) = (unsigned __int8)(*(_WORD *)a4 >> 1);
            v14 = *(_QWORD *)(a4 + 8);
          }
          v24 = v14;
          v15 = *(_QWORD *)(a2 + 512);
          v16 = (_BYTE *)(v21
                        ? TxfLookupNextIsoName(v15, &v23, 1LL, &v21, v22)
                        : TxfLookupIsoName(v15, &v23, 1LL, &v21, v22));
          if ( v16 )
            break;
          if ( !v11 )
            goto LABEL_35;
          v11 = 0;
          LOBYTE(v20) = 0;
          v21 = 0LL;
        }
        if ( *(_QWORD *)(v22[0] + 24LL) != v13 )
        {
          v9 = -33;
          goto LABEL_35;
        }
        if ( (*v16 & 0x10) != 0 && !a5 )
        {
          v9 = -34;
          goto LABEL_35;
        }
        if ( !v11 )
          break;
        if ( v10 )
        {
          v9 = -35;
          goto LABEL_35;
        }
        v10 = v22[0];
        v22[1] = v22[0];
      }
      if ( v10 != v22[0] )
      {
        v9 = -36;
        goto LABEL_35;
      }
      WORD1(v25) = 2 * *(unsigned __int8 *)(v10 + 2);
      LOWORD(v25) = WORD1(v25);
      v17 = *(_WORD *)v10 & 3;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          v18 = v10 + 16;
        }
        else
        {
          v19 = v17 == 2;
          v18 = v10 + 102;
          if ( !v19 )
            v18 = 0LL;
        }
      }
      else
      {
        v18 = *(_QWORD *)(v10 + 8);
      }
      *((_QWORD *)&v25 + 1) = v18;
    }
    while ( !(unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 184) + 780LL),
                             (unsigned __int16 *)&v25,
                             (unsigned __int16 *)a3,
                             0xFFFFFFFF,
                             0,
                             v20) );
    v9 = -37;
LABEL_35:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
    return v9;
  }
  return result;
}
