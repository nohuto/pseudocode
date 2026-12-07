/*
 * XREFs of HvpMarkDirty
 * Callers:
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvMarkDirtyForFlush
 *     HvpAddBin
 *     HvpEnlistFreeCells
 *     HvpMarkCellDirty
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     __security_check_cookie
 *     CmpArmLazyWriter
 *     CmpForceFlushForCoalescing
 *     CmpIssueNewDirtyCallback
 *     CmpLogDirtyVectorUse
 *     EtwTraceKernelEvent
 *     HvpSetRangeProtection
 *     KiQueryUnbiasedInterruptTime
 *     RtlSetBits
 */

__int64 __fastcall HvpMarkDirty(ULONG_PTR BugCheckParameter2, int a2, int a3, int a4)
{
  int v4; // eax
  int v8; // ebx
  unsigned int v9; // edx
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // esi
  unsigned int v13; // ebx
  ULONG v14; // esi
  unsigned int v15; // eax
  unsigned int v16; // r15d
  ULONG v17; // eax
  unsigned int v19; // ebx
  int v20; // r14d
  __int64 v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 v26; // rax
  __int16 v27; // [rsp+30h] [rbp-98h] BYREF
  int v28; // [rsp+34h] [rbp-94h] BYREF
  __int64 v29; // [rsp+38h] [rbp-90h] BYREF
  __int64 *v30; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v31[2]; // [rsp+48h] [rbp-80h]
  int v32; // [rsp+58h] [rbp-70h]
  int v33; // [rsp+5Ch] [rbp-6Ch]

  v4 = *(_DWORD *)(BugCheckParameter2 + 164);
  v28 = a4;
  if ( (v4 & 1) != 0 )
  {
    return 3221225506LL;
  }
  if ( (v4 & 2) != 0 && a4 != 2 )
  {
    return 3221225865LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) != 0 || a2 < 0 )
  {
    return 0LL;
  }
  v8 = a2 - 1;
  v9 = *(_DWORD *)(BugCheckParameter2 + 136);
  v10 = (unsigned int)(a3 + v8) >> 9;
  if ( v9 <= 1 )
  {
    v12 = (unsigned int)a2 >> 9;
  }
  else
  {
    v11 = ~(v9 - 1);
    v12 = ((unsigned int)a2 >> 9) & v11;
    v10 = (v11 & (v9 + v10)) - 1;
  }
  v13 = ((v10 + 16) & 0xFFFFFFF8) - 9;
  v14 = (v12 + 8) & 0xFFFFFFF8;
  if ( v14 )
  {
    v14 -= 8;
  }
  v15 = *(_DWORD *)(BugCheckParameter2 + 280) >> 9;
  if ( v13 >= v15 )
  {
    v13 = v15 - 1;
  }
  v16 = 0;
  v17 = v14;
  if ( v14 > v13 )
  {
    goto LABEL_16;
  }
  do
  {
    if ( !_bittest64(*(const signed __int64 **)(BugCheckParameter2 + 96), v17) )
    {
      ++v16;
    }
    ++v17;
  }
  while ( v17 <= v13 );
  if ( !v16 )
  {
LABEL_16:
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 2) == 0 )
    {
      v29 = *(_QWORD *)(BugCheckParameter2 + 4136) + 10000000LL * (unsigned int)CmpLazyFlushIntervalInSeconds;
      CmpArmLazyWriter(0LL, (unsigned __int64 *)&v29, 0);
    }
    return 0LL;
  }
  v19 = v13 - v14;
  if ( HvpSetRangeProtection(BugCheckParameter2, v14 << 9, (v19 + 1) << 9, 4) )
  {
    v20 = *(_DWORD *)(BugCheckParameter2 + 104);
    *(_DWORD *)(BugCheckParameter2 + 104) = v20 + v16;
    RtlSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88), v14, v19 + 1);
    CmpLogDirtyVectorUse(BugCheckParameter2, 0, a2, a3);
    v29 = BugCheckParameter2;
    if ( (DWORD2(PerfGlobalGroupMask) & 0x1000000) != 0 )
    {
      v30 = &v29;
      v27 = 0;
      v31[0] = 8LL;
      v22 = 1;
      v23 = *(_QWORD *)(BugCheckParameter2 + 1864);
      if ( v23 )
      {
        v22 = 2;
        v32 = *(unsigned __int16 *)(BugCheckParameter2 + 1856);
        v31[1] = v23;
        v33 = 0;
      }
      v24 = 2LL * v22;
      v25 = v22 + 1;
      v31[v24 - 1] = &v27;
      v31[v24] = 2LL;
      v26 = 2LL * v25;
      v31[v26 - 1] = &v28;
      v31[v26] = 4LL;
      EtwTraceKernelEvent((unsigned int)&v30, v25 + 1, 1090519040, 2344, 5249282);
    }
    if ( !v20 )
    {
      LOBYTE(v21) = 1;
      *(_QWORD *)(BugCheckParameter2 + 4136) = KiQueryUnbiasedInterruptTime(v21);
      CmpIssueNewDirtyCallback();
    }
    if ( (int)(v16 + _InterlockedExchangeAdd(&CmpDirtySectorCount, v16)) >= 0x8000 )
    {
      CmpForceFlushForCoalescing();
    }
    goto LABEL_16;
  }
  return 3221225853LL;
}
