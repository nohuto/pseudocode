/*
 * XREFs of NtfsAddCachedRun @ 0x1C01405F0
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C01515D4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C01517C0 (NtfsAddCachedRunMult.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0155150 (NtfsIsNoSpaceForReserve.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001D6AC (NtfsInsertCachedRunInTier.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedRun @ 0x1C0155818 (NtfsRemoveCachedRun.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // r14
  __int64 v9; // rcx
  _QWORD *v10; // r13
  _QWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r10
  _QWORD *v14; // r15
  _QWORD *v15; // rbx
  bool v16; // r12
  _QWORD *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r9
  _QWORD **v23; // rbp
  char v24; // bl
  _QWORD *v25; // r8
  __int64 v26; // rsi
  _QWORD *v27; // r9
  _QWORD *v28; // rdx
  _QWORD *v29; // r10
  bool v30; // r11
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  int v35; // [rsp+28h] [rbp-50h]
  __int64 v36; // [rsp+88h] [rbp+10h]
  __int64 v37; // [rsp+90h] [rbp+18h]
  __int64 v38; // [rsp+98h] [rbp+20h]

  v6 = a4 * *(unsigned int *)(a2 + 356);
  v37 = v6;
  if ( a5 == 2 )
  {
    if ( !a3 )
    {
      if ( a1 )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 270934, 0, v35);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE00042256LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42256u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270934LL);
      }
      return 0;
    }
    v9 = *(_QWORD *)(a2 + 5432);
    if ( v9 >= *(_QWORD *)(a2 + 296) )
      v9 = *(_QWORD *)(a2 + 296);
    if ( a3 < v9 )
    {
      if ( a3 + a4 > v9 )
        a4 = v9 - a3;
      if ( a4 )
      {
        v10 = (_QWORD *)(a2 + 512);
        v11 = *(_QWORD **)(a2 + 512);
        if ( v11 != (_QWORD *)(a2 + 512) )
        {
          v12 = a3 + a4;
          v13 = a3 + a4 - 1;
          v36 = a3 + a4;
          v38 = v13;
          do
          {
            v14 = v11 - 1;
            v15 = 0LL;
LABEL_12:
            v16 = 0;
            if ( v11 != (_QWORD *)8 && v14[4] )
            {
              if ( v15 )
                v15 = (_QWORD *)*v15;
              else
                v15 = (_QWORD *)v14[9];
              v17 = v14 + 9;
              while ( v15 != v17 )
              {
                if ( v15[4] )
                {
                  v18 = v15[2];
                  if ( v12 > v18 )
                  {
                    v19 = v15[3];
                    if ( a3 <= v19 )
                    {
                      if ( (_QWORD *)*v15 != v17 )
                        v16 = v13 > v19;
                      v20 = a3;
                      v21 = v13;
                      if ( a3 < v18 )
                        v20 = v15[2];
                      if ( v13 > v19 )
                        v21 = v15[3];
                      v22 = v21 - v20 + 1;
                      if ( v20 != -1 )
                      {
                        if ( !NtfsInsertCachedRunInTier(a1, v11 - 1, v20, v22) )
                          goto LABEL_31;
                        v13 = v38;
                        if ( v16 )
                        {
                          v12 = v36;
                          goto LABEL_12;
                        }
                      }
                      break;
                    }
                    v12 = v36;
                  }
                }
                v15 = (_QWORD *)*v15;
              }
            }
            v11 = (_QWORD *)*v11;
            v12 = v36;
          }
          while ( v11 != v10 );
        }
LABEL_31:
        v6 = v37;
      }
    }
  }
  else
  {
    NtfsRemoveCachedRun(a1, a2, a3, a4);
  }
  v23 = (_QWORD **)(a2 + 512);
  v24 = 0;
  v25 = *v23;
  if ( *v23 != v23 )
  {
    v26 = v6 + a3 - 1;
    do
    {
      v27 = v25 - 1;
      v28 = 0LL;
      v29 = v25 + 8;
LABEL_35:
      v30 = 0;
      if ( v25 != (_QWORD *)8 && v27[4] && v6 )
      {
        if ( !v28 )
        {
          v28 = (_QWORD *)*v29;
          goto LABEL_40;
        }
        while ( 1 )
        {
          v28 = (_QWORD *)*v28;
LABEL_40:
          if ( v28 == v29 )
            break;
          if ( v28[4] )
          {
            v31 = v28[2];
            if ( v26 >= v31 )
            {
              v32 = v28[3];
              if ( a3 <= v32 )
              {
                if ( (_QWORD *)*v28 != v29 )
                  v30 = v26 > v32;
                v33 = a3;
                if ( a3 < v31 )
                  v33 = v28[2];
                if ( v33 != -1 )
                {
                  v24 |= *((unsigned __int16 *)v27 + 74)
                       + *((unsigned __int16 *)v27 + 76)
                       - *((unsigned __int16 *)v27 + 75) > 0;
                  if ( v30 )
                    goto LABEL_35;
                }
                break;
              }
            }
          }
        }
      }
      v25 = (_QWORD *)*v25;
    }
    while ( v25 != v23 );
  }
  return v24;
}
