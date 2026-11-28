/*
 * XREFs of TxfCheckForLockConflict @ 0x1C00DC360
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C00DA820 (NtfsCheckExistingFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     WppCountedStringW @ 0x1C0047538 (WppCountedStringW.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C006037C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v8; // r9
  __int64 v9; // r14
  unsigned __int16 v11; // r12
  int v12; // eax
  int v13; // esi
  __int64 v14; // r13
  int v16; // edx
  volatile signed __int32 *v17; // rax
  char v18; // al
  __int64 v19; // rbx
  int v20; // esi
  unsigned int v21; // ecx
  unsigned int v22; // r8d
  _DWORD *v23; // rcx
  __int64 v24; // r11
  unsigned int v25; // ecx
  int v26; // ecx
  __int64 v27; // rdx
  __int64 i; // rax
  __int64 v29; // rbx
  void *v30; // r14
  volatile signed __int32 *v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rdi
  unsigned int v34; // edx
  unsigned __int16 v35; // ax
  __int64 j; // rcx
  __int64 v37; // rax
  _WORD *v38; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v40; // rdx
  __int16 v41; // ax
  unsigned int v42; // edx
  char v43; // [rsp+60h] [rbp-118h]
  char v44; // [rsp+61h] [rbp-117h]
  char v45; // [rsp+62h] [rbp-116h]
  unsigned int v46; // [rsp+64h] [rbp-114h]
  int v47; // [rsp+68h] [rbp-110h]
  __int64 v48; // [rsp+70h] [rbp-108h]
  __int128 v49; // [rsp+B0h] [rbp-C8h]
  __int128 v50; // [rsp+C0h] [rbp-B8h]
  __int64 v51; // [rsp+D0h] [rbp-A8h]
  volatile signed __int32 *v52; // [rsp+E0h] [rbp-98h]
  __int64 v53[3]; // [rsp+108h] [rbp-70h] BYREF
  __int128 v54; // [rsp+120h] [rbp-58h]
  __int128 v55; // [rsp+130h] [rbp-48h]
  int v56; // [rsp+180h] [rbp+8h]
  __int64 v57; // [rsp+188h] [rbp+10h]
  __int64 v58; // [rsp+190h] [rbp+18h]

  v58 = a3;
  v57 = a2;
  v8 = a3;
  v9 = a2;
  v44 = 0;
  v11 = 0;
  v46 = 0;
  v43 = 1;
  v12 = *(_DWORD *)(a1 + 420);
  if ( (v12 & 6) != 0 || (v13 = 0, (a4 & 0x10D0116) != 0) )
    v13 = 1;
  v56 = v13;
  v48 = 0LL;
  v14 = 0LL;
  v45 = 0;
  if ( (v12 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v14 = a3;
    v8 = *(_QWORD *)(a3 + 176);
    v58 = v8;
  }
  v16 = *(_DWORD *)(v8 + 276);
  v47 = v16;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v8 + 312) + 132LL), 4, 4) != 2 )
  {
    if ( !v13 )
      v9 = 0LL;
    v57 = v9;
  }
  v52 = (volatile signed __int32 *)(v8 + 24);
  v17 = (volatile signed __int32 *)(v14 + 204);
  if ( !v14 )
    v17 = (volatile signed __int32 *)(v8 + 24);
  _InterlockedIncrement(v17);
  while ( 1 )
  {
    while ( 1 )
    {
      v18 = a6;
      if ( !v43 || v46 )
        goto LABEL_118;
      v43 = 0;
      v19 = *(_QWORD *)(v8 + 320);
      v48 = v19;
      if ( !v19 )
        break;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
      v44 = 1;
      if ( (*(_DWORD *)(v19 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v19 + 24) + 24LL) + 80LL), 1u);
        v45 = 1;
        if ( v9 )
        {
          if ( v9 == *(_QWORD *)(*(_QWORD *)(v19 + 24) + 232LL) )
            goto LABEL_118;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v19 + 24) + 16LL) & 0x80000) == 0 )
        {
          if ( (v20 = *(_DWORD *)(v19 + 4), (v20 & 0x4000000) != 0) && (a5 & 2) == 0
            || (v20 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
            {
              v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 184) + 248LL) + 6LL);
              if ( v21 > 0x40 || (v21 & 1) != 0 )
                LOWORD(v21) = 0;
              McTemplateU0ppwwpidd_EtwWriteTransfer((unsigned __int16)v21 >> 1, &txfcallbacks_c2294);
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_117;
            v22 = 2623749;
LABEL_116:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v22);
LABEL_117:
            v46 = -1073741757;
            goto LABEL_118;
          }
        }
        if ( !v56 || a7 )
          goto LABEL_118;
        v23 = *(_DWORD **)(v19 + 24);
        if ( (v23[4] & 0x80000) != 0 )
        {
          if ( v23[109] < 4u )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
            {
              v40 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 248LL);
              v41 = *(_WORD *)(v40 + 6);
              if ( (unsigned __int16)v41 > 0x40u || (v41 & 1) != 0 )
                v41 = 0;
              WppCountedStringW(v53, v40 + 32, v41);
              McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 8LL), &txfcallbacks_c2352);
              v23 = *(_DWORD **)(v19 + 24);
            }
            TxfRaiseAndAbortAtTopLevelPriv(
              a1,
              (__int64)v23,
              1,
              0,
              1,
              -1073741757,
              "TxfCheckForLockConflict",
              "TxfCallbacks.c",
              67);
          }
          v42 = v23[108];
          if ( NtfsStatusDebugFlags
            && v42
            && v42 != 294
            && v42 - 298 > 1
            && v42 < 0xFFFFFFED
            && v42 != -1073741802
            && v42 + 2147483643 > 1
            && v42 != -1073741807
            && v42 != 259
            && v42 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v42, 0x28094Au);
          }
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(v19 + 24) + 432LL), 0, 0, 2623818LL);
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
        {
          v24 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 248LL);
          v25 = *(unsigned __int16 *)(v24 + 6);
          if ( v25 > 0x40 || (v25 & 1) != 0 )
            LOWORD(v25) = 0;
          else
            v11 = *(_WORD *)(v24 + 6);
          *(_QWORD *)&v49 = v11;
          *((_QWORD *)&v49 + 1) = v24 + 32;
          v54 = v49;
          McTemplateU0ppwwpid_EtwWriteTransfer((unsigned __int16)v25 >> 1, &txfcallbacks_c2382);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_117;
        v22 = 2623835;
        goto LABEL_116;
      }
      v26 = 0;
      v27 = *(_QWORD *)(v19 + 32);
      v51 = v27;
      for ( i = v27; i; i = *(_QWORD *)(i + 72) )
        v26 += *(_DWORD *)(i + 32);
      v18 = a6;
      if ( v9 || !v13 || a6 )
      {
        if ( v26 )
          goto LABEL_118;
        goto LABEL_93;
      }
      v46 = 0;
      if ( !v26 )
        goto LABEL_86;
      while ( v27 )
      {
        v29 = *(_QWORD *)(v27 + 56);
        while ( v29 && !v46 )
        {
          v30 = (void *)v29;
          v31 = (volatile signed __int32 *)(v29 + 4);
          _InterlockedIncrement((volatile signed __int32 *)(v29 + 4));
          v32 = *(_QWORD *)(v29 + 24);
          if ( v32 && (*(_DWORD *)(v29 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v32 + 16), 0LL)) )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
            {
              v33 = *(_QWORD *)(*(_QWORD *)(v14 + 184) + 248LL);
              v34 = *(unsigned __int16 *)(v33 + 6);
              if ( v34 > 0x40 || (v34 & 1) != 0 )
                v35 = 0;
              else
                v35 = *(_WORD *)(v33 + 6);
              *(_QWORD *)&v50 = v35;
              *((_QWORD *)&v50 + 1) = v33 + 32;
              v55 = v50;
              McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(*(_QWORD *)(v14 + 176) + 8LL), &txfcallbacks_c2487);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x2809C6u);
            v46 = -1073741757;
          }
          v29 = *(_QWORD *)(v29 + 32);
          if ( *v31 <= 1u )
          {
            TxfDereferenceTxfVscb(v30);
            v43 = 1;
            v44 = 0;
            break;
          }
          _InterlockedDecrement(v31);
        }
        if ( v43 )
          goto LABEL_84;
        if ( v46 )
          break;
        v27 = *(_QWORD *)(v51 + 72);
        v51 = v27;
      }
      if ( !v46 )
      {
        v9 = v57;
        v13 = v56;
LABEL_86:
        for ( j = *(_QWORD *)(v48 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          v37 = *(_QWORD *)(j + 56);
          if ( v37 )
          {
            _InterlockedOr((volatile signed __int32 *)(v37 + 8), 1u);
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(j + 56) + 8LL), 0x20000u);
          }
        }
        *(_DWORD *)(v48 + 4) &= ~8u;
        v18 = a6;
LABEL_93:
        v16 = v47;
        v8 = v58;
        break;
      }
LABEL_84:
      v8 = v58;
      v9 = v57;
      v13 = v56;
      v16 = v47;
    }
    if ( v9 && (!v18 || v13 && !a7) )
      break;
LABEL_115:
    v8 = v58;
    v16 = v47;
  }
  if ( v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280A54u);
    goto LABEL_101;
  }
  if ( *(_WORD *)(v8 + 188) != *(_WORD *)(v8 + 190) && v13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280A72u);
      v46 = -1072103423;
      goto LABEL_118;
    }
LABEL_101:
    v46 = -1072103423;
    goto LABEL_118;
  }
  v38 = 0LL;
  while ( 2 )
  {
    NextChildScb = NtfsGetNextChildScb(v8, (__int64)v38, 0);
    v38 = NextChildScb;
    if ( !NextChildScb )
    {
      v9 = v57;
      v13 = v56;
      goto LABEL_115;
    }
    if ( (*((_BYTE *)NextChildScb + 4) & 0x20) == 0 )
    {
LABEL_113:
      v8 = v58;
      continue;
    }
    break;
  }
  _InterlockedIncrement((volatile signed __int32 *)NextChildScb + 51);
  if ( !MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(NextChildScb[35] + 16LL)) )
  {
    NtfsDecrementScbCloseCount(v38);
    goto LABEL_113;
  }
  NtfsDecrementScbCloseCount(v38);
  if ( !NtfsStatusDebugFlags )
    goto LABEL_101;
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280A93u);
  v46 = -1072103423;
LABEL_118:
  if ( v14 )
    NtfsDecrementScbCloseCount((_WORD *)v14);
  else
    _InterlockedDecrement(v52);
  if ( v45 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v48 + 24) + 24LL) + 80LL));
  if ( v44 )
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 136));
  return v46;
}
