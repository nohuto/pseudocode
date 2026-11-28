/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x1C01803A8
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C017E29C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00E8748 (NtfsFreeFcbUsnRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     TxfMakeTxfFcbLarge @ 0x1C018E060 (TxfMakeTxfFcbLarge.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276E54 (TxfBuildIsolatedNormalizedName.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  char v6; // r8
  int v7; // ecx
  bool v8; // dl
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // r9
  _QWORD *NextChildScb; // rax
  int v17; // r8d
  _QWORD *i; // r9
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  char v22; // [rsp+23h] [rbp-C5h]
  __int64 v23; // [rsp+28h] [rbp-C0h]
  _QWORD *v24; // [rsp+30h] [rbp-B8h]
  _QWORD *v25; // [rsp+38h] [rbp-B0h]
  _QWORD *v26; // [rsp+40h] [rbp-A8h]
  _QWORD *v27; // [rsp+48h] [rbp-A0h]
  PVOID P[2]; // [rsp+58h] [rbp-90h] BYREF
  _QWORD *v29; // [rsp+68h] [rbp-80h]
  unsigned __int16 *v30; // [rsp+70h] [rbp-78h]
  __int64 v31; // [rsp+78h] [rbp-70h]
  _QWORD *v32; // [rsp+80h] [rbp-68h]
  __int128 Buffer; // [rsp+88h] [rbp-60h] BYREF
  _QWORD *v34; // [rsp+98h] [rbp-50h]
  _QWORD *v35; // [rsp+A0h] [rbp-48h]
  bool v36; // [rsp+F8h] [rbp+10h]
  __int64 v38; // [rsp+108h] [rbp+20h] BYREF

  Buffer = 0LL;
  v38 = 0LL;
  v23 = *(_QWORD *)(a2 + 208);
  v6 = 0;
  v22 = 0;
  *(_OWORD *)P = 0LL;
  v7 = *(_DWORD *)(a1 + 12);
  v8 = (v7 & 1) == 0;
  v36 = v8;
  if ( (*(_DWORD *)(a2 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 12) = v7 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0);
      v22 = 1;
    }
    v9 = (_QWORD *)(a2 + 192);
    v26 = (_QWORD *)(a2 + 192);
    v10 = *(_QWORD **)(a2 + 192);
    v25 = v10;
    v27 = v10;
    while ( v10 != v9 )
    {
      v11 = v10 - 9;
      v24 = v10 - 9;
      v32 = v10 - 9;
      v30 = (unsigned __int16 *)(v10 + 9);
      if ( *v30 || (*((_DWORD *)v11 + 1) & 4) != 0 )
      {
        *(_QWORD *)&Buffer = v11[1];
        ExAcquirePushLockSharedEx(*(_QWORD *)(v23 + 16) + 656LL, 0LL);
        v12 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v23 + 16) + 1344LL), &Buffer);
        v34 = v12;
        if ( !v12 || (v13 = v12[1], (*(_DWORD *)(v13 + 4) & 1) != 0) )
        {
          ExReleasePushLockEx(*(_QWORD *)(v23 + 16) + 656LL, 0LL);
        }
        else
        {
          v14 = v12[1];
          v38 = v14;
          if ( NtfsAcquireExclusiveFcb(a1, v13, 0LL, 2) )
          {
            ExReleasePushLockEx(*(_QWORD *)(v23 + 16) + 656LL, 0LL);
          }
          else
          {
            _InterlockedAdd((volatile signed __int32 *)(v13 + 28), 1u);
            ExReleasePushLockEx(*(_QWORD *)(v23 + 16) + 656LL, 0LL);
            NtfsAcquireExclusiveFcb(a1, v38, 0LL, 4);
            ExAcquirePushLockSharedEx(*(_QWORD *)(v23 + 16) + 656LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v23 + 16) + 656LL, 0LL);
            v25 = v27;
            v11 = v24;
            v14 = v38;
          }
          if ( *(_QWORD *)(v13 + 288) )
            NtfsFreeFcbUsnRecord(a1, &v38);
          ExAcquireResourceExclusiveLite((PERESOURCE)v11[17], 1u);
          v15 = 0LL;
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(v14, v15, 0);
            v35 = NextChildScb;
            if ( !NextChildScb )
              break;
            ClearFlagInterlocked((_DWORD *)NextChildScb + 48, v17 + 2);
          }
          for ( i = *(_QWORD **)(v14 + 48); ; i = (_QWORD *)*i )
          {
            v29 = i;
            if ( i == (_QWORD *)(v14 + 48) )
              break;
            if ( (*((_DWORD *)i - 13) & 3) == 1 )
            {
              ClearFlagInterlocked((_DWORD *)i - 13, 1);
              ++*(_WORD *)(v14 + 188);
              ++*((_DWORD *)v11 + 5);
            }
            *((_DWORD *)i - 6) = 0;
          }
          *(_DWORD *)(v14 + 4) &= ~0x20u;
          *((_DWORD *)v11 + 1) &= ~0x800u;
          v19 = v30;
          *v30 = 0;
          v20 = v11[4];
          v31 = v20;
          while ( v20 )
          {
            if ( (*(_DWORD *)(v20 + 24) & 0x4000) == 0 )
              *(_DWORD *)(v20 + 36) = 0;
            v20 = *(_QWORD *)(v20 + 72);
            v31 = v20;
          }
          v21 = *((_DWORD *)v11 + 1) | 0x2000000;
          *((_DWORD *)v11 + 1) = v21;
          if ( a3 && (v21 & 0x280000) == 0x280000 && *(_DWORD *)(v14 + 20) > (unsigned int)*v19 )
          {
            ExReleaseResourceLite((PERESOURCE)v11[17]);
            TxfBuildIsolatedNormalizedName(a1, v14, P);
            ExAcquireResourceExclusiveLite((PERESOURCE)v11[17], 1u);
            TxfMakeTxfFcbLarge(v11);
            *(_OWORD *)(v11[6] + 48LL) = *(_OWORD *)P;
            *((_DWORD *)v11 + 1) &= ~0x80000u;
            *((_DWORD *)v11 + 1) |= 0x100000u;
            P[1] = 0LL;
          }
          ExReleaseResourceLite((PERESOURCE)v11[17]);
          NtfsReleaseFcbEx(a1, v14, 0);
        }
        v9 = v26;
      }
      v10 = (_QWORD *)*v25;
      v25 = v10;
      v27 = v10;
    }
    v8 = v36;
    v6 = v22;
  }
  if ( v8 )
    *(_DWORD *)(a1 + 12) &= ~1u;
  if ( v6 )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
