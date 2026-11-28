/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C01763F0
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0100DD4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     TxfMakeTxfFcbLarge @ 0x1C016E564 (TxfMakeTxfFcbLarge.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0269674 (TxfBuildIsolatedNormalizedName.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r8
  char v6; // r9
  __int64 v7; // rcx
  bool v8; // dl
  _QWORD *v9; // r13
  __int64 v10; // rbx
  __int64 v11; // r15
  _QWORD *v12; // rax
  __int64 v13; // r15
  __int64 v14; // rdi
  __int64 v15; // r9
  _QWORD *NextChildScb; // rax
  int v17; // r11d
  _QWORD *v18; // r10
  _QWORD *j; // r9
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rbx
  char v23; // [rsp+23h] [rbp-A5h]
  __int64 v24; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-98h]
  _QWORD *v26; // [rsp+38h] [rbp-90h]
  _QWORD *i; // [rsp+40h] [rbp-88h]
  __int64 v28; // [rsp+48h] [rbp-80h]
  PVOID P[2]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD *v30; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+68h] [rbp-60h]
  __int128 Buffer; // [rsp+70h] [rbp-58h] BYREF
  _QWORD *v33; // [rsp+80h] [rbp-48h]
  _QWORD *v34; // [rsp+88h] [rbp-40h]
  bool v37; // [rsp+E8h] [rbp+20h]

  v4 = a2;
  v26 = 0LL;
  Buffer = 0LL;
  v24 = 0LL;
  v25 = *(_QWORD *)(a2 + 208);
  v28 = v25;
  v6 = 0;
  v23 = 0;
  *(_OWORD *)P = 0LL;
  v7 = *(unsigned int *)(a1 + 12);
  v8 = (v7 & 1) == 0;
  v37 = v8;
  if ( (*(_DWORD *)(v4 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 12) = v7 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0);
      v23 = 1;
      v4 = a2;
    }
    v9 = *(_QWORD **)(v4 + 192);
    for ( i = v9; ; i = v9 )
    {
      if ( v9 == (_QWORD *)(v4 + 192) )
      {
        v8 = v37;
        v6 = v23;
        goto LABEL_38;
      }
      v10 = (__int64)(v9 - 9);
      v26 = v9 - 9;
      if ( *((_WORD *)v9 + 36) || (*(_DWORD *)(v10 + 4) & 4) != 0 )
        break;
LABEL_27:
      v9 = (_QWORD *)*v9;
    }
    *(_QWORD *)&Buffer = *(_QWORD *)(v10 + 8);
    v11 = v25;
    ExAcquirePushLockSharedEx(*(_QWORD *)(v25 + 16) + 656LL, 0LL);
    v12 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v11 + 16) + 1344LL), &Buffer);
    v33 = v12;
    if ( v12 )
    {
      v13 = v12[1];
      if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
      {
        v14 = v12[1];
        v24 = v14;
        if ( NtfsAcquireExclusiveFcb(a1, v13, 0LL, 2) )
        {
          ExReleasePushLockEx(*(_QWORD *)(v25 + 16) + 656LL, 0LL);
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)(v13 + 28), 1u);
          v22 = v25;
          ExReleasePushLockEx(*(_QWORD *)(v25 + 16) + 656LL, 0LL);
          NtfsAcquireExclusiveFcb(a1, v24, 0LL, 4);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v22 + 16) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v22 + 16) + 656LL, 0LL);
          v9 = i;
          v10 = (__int64)v26;
          v14 = v24;
        }
        if ( *(_QWORD *)(v14 + 288) )
          NtfsFreeFcbUsnRecord(a1, &v24);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 136), 1u);
        v15 = 0LL;
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v14, v15, 0);
          v34 = NextChildScb;
          if ( !NextChildScb )
            break;
          ClearFlagInterlocked((_DWORD *)NextChildScb + 48, 2);
        }
        v18 = (_QWORD *)(v14 + 48);
        for ( j = *(_QWORD **)(v14 + 48); ; j = (_QWORD *)*j )
        {
          v30 = j;
          if ( j == v18 )
            break;
          if ( (*((_DWORD *)j - 13) & 3) == (_BYTE)v17 )
          {
            ClearFlagInterlocked((_DWORD *)j - 13, v17);
            *(_WORD *)(v14 + 188) += v17;
            *(_DWORD *)(v10 + 20) += v17;
          }
          *((_DWORD *)j - 6) = 0;
        }
        *(_DWORD *)(v14 + 4) &= ~0x20u;
        *(_DWORD *)(v10 + 4) &= ~0x800u;
        *(_WORD *)(v10 + 144) = 0;
        v20 = *(_QWORD *)(v10 + 32);
        v31 = v20;
        while ( v20 )
        {
          if ( (*(_DWORD *)(v20 + 24) & 0x4000) == 0 )
            *(_DWORD *)(v20 + 36) = 0;
          v20 = *(_QWORD *)(v20 + 72);
          v31 = v20;
        }
        v21 = *(_DWORD *)(v10 + 4) | 0x2000000;
        *(_DWORD *)(v10 + 4) = v21;
        if ( a3
          && (v21 & 0x280000) == 0x280000
          && *(_DWORD *)(v14 + 20) > (unsigned int)*(unsigned __int16 *)(v10 + 144) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
          TxfBuildIsolatedNormalizedName(a1, v14, (PUNICODE_STRING)P);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v10 + 136), 1u);
          TxfMakeTxfFcbLarge(v10);
          *(_OWORD *)(*(_QWORD *)(v10 + 48) + 48LL) = *(_OWORD *)P;
          *(_DWORD *)(v10 + 4) &= ~0x80000u;
          *(_DWORD *)(v10 + 4) |= 0x100000u;
          P[1] = 0LL;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
        NtfsReleaseFcbEx(a1, v14, 0);
        goto LABEL_26;
      }
      v11 = v25;
    }
    ExReleasePushLockEx(*(_QWORD *)(v11 + 16) + 656LL, 0LL);
LABEL_26:
    v4 = a2;
    goto LABEL_27;
  }
LABEL_38:
  if ( v8 )
    *(_DWORD *)(a1 + 12) &= ~1u;
  if ( v6 )
    NtfsReleaseVcb(v7, *(_QWORD *)(a1 + 96));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
