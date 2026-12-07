/*
 * XREFs of TxfCheckNamePair
 * Callers:
 *     NtfsAddNameToParent
 *     NtfsGenerateDosName
 *     NtfsSetShortNameInfo
 * Callees:
 *     NtfsCollateNames
 *     TxfLookupIsoName
 *     TxfLookupNextIsoName
 */

__int64 __fastcall TxfCheckNamePair(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 result; // rax
  unsigned int v9; // ebx
  __int16 *v10; // rdi
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rcx
  __int16 *v16; // rax
  __int16 v17; // ax
  __int16 *v18; // rax
  bool v19; // zf
  PVOID v20; // [rsp+38h] [rbp-60h] BYREF
  __int16 *v21[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h]
  __int128 v24; // [rsp+60h] [rbp-38h] BYREF

  result = 0LL;
  v22 = 0LL;
  LODWORD(v23) = 0;
  v9 = 0;
  v21[0] = 0LL;
  v10 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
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
          LOWORD(v22) = 4;
          if ( v11 )
          {
            WORD1(v22) = (unsigned __int8)(*(_WORD *)a3 >> 1);
            v14 = *(_QWORD *)(a3 + 8);
          }
          else
          {
            WORD1(v22) = (unsigned __int8)(*(_WORD *)a4 >> 1);
            v14 = *(_QWORD *)(a4 + 8);
          }
          v23 = v14;
          v15 = *(_QWORD *)(a2 + 512);
          v16 = v20 ? TxfLookupNextIsoName(v15, &v22, 1, &v20, v21) : TxfLookupIsoName(v15, &v22, 1, &v20, v21);
          if ( v16 )
          {
            break;
          }
          if ( !v11 )
          {
            goto LABEL_35;
          }
          v11 = 0;
          v20 = 0LL;
        }
        if ( *((_QWORD *)v21[0] + 3) != v13 )
        {
          v9 = -33;
          goto LABEL_35;
        }
        if ( (*(_BYTE *)v16 & 0x10) != 0 && !a5 )
        {
          v9 = -34;
          goto LABEL_35;
        }
        if ( !v11 )
        {
          break;
        }
        if ( v10 )
        {
          v9 = -35;
          goto LABEL_35;
        }
        v10 = v21[0];
        v21[1] = v21[0];
      }
      if ( v10 != v21[0] )
      {
        v9 = -36;
        goto LABEL_35;
      }
      WORD1(v24) = 2 * *((unsigned __int8 *)v10 + 2);
      LOWORD(v24) = WORD1(v24);
      v17 = *v10 & 3;
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          v18 = v10 + 8;
        }
        else
        {
          v19 = v17 == 2;
          v18 = v10 + 51;
          if ( !v19 )
          {
            v18 = 0LL;
          }
        }
      }
      else
      {
        v18 = (__int16 *)*((_QWORD *)v10 + 1);
      }
      *((_QWORD *)&v24 + 1) = v18;
    }
    while ( !(unsigned int)NtfsCollateNames(
                             *(_QWORD *)(*(_QWORD *)(a2 + 184) + 784LL),
                             *(_DWORD *)(*(_QWORD *)(a2 + 184) + 780LL),
                             (unsigned __int16 *)&v24,
                             (unsigned __int16 *)a3,
                             0xFFFFFFFF,
                             0) );
    v9 = -37;
LABEL_35:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
    return v9;
  }
  return result;
}
