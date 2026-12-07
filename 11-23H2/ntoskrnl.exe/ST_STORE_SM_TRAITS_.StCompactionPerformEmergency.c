/*
 * XREFs of ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 *     KiQueryUnbiasedInterruptTime
 *     MmStoreDecommitVirtualMemory
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionPerformEmergency(__int64 a1)
{
  int v1; // ebx
  int v2; // ebp
  int v3; // r14d
  __int64 v5; // rcx
  unsigned int v6; // esi
  int v7; // r13d
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int16 *v11; // r15
  __int64 v12; // rcx
  unsigned __int16 *v13; // r12
  unsigned __int16 *v14; // rbx
  unsigned __int64 v15; // rax
  unsigned int v16; // r11d
  __int64 v18; // rsi
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v24; // [rsp+80h] [rbp+8h]
  int v25; // [rsp+88h] [rbp+10h]
  unsigned __int16 *v26; // [rsp+90h] [rbp+18h]
  unsigned __int64 v27; // [rsp+98h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 784);
  v2 = 0;
  v25 = v1;
  v3 = 0;
  ST_STORE<SM_TRAITS>::StDmLazyRegionsWorker(a1, 0, 0LL);
  LOBYTE(v5) = 1;
  v6 = (unsigned int)(v1 - 4096) >> 4;
  v7 = 0;
  v24 = v6;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v5);
  v10 = *(_QWORD *)(a1 + 1032);
  v27 = UnbiasedInterruptTime;
  v11 = (unsigned __int16 *)(v10 + 2LL * *(unsigned int *)(a1 + 1096));
  v12 = *(unsigned int *)(a1 + 856);
  v26 = v11;
  v13 = (unsigned __int16 *)(v10 + 2 * v12);
  while ( 2 )
  {
    v14 = v11;
    if ( v11 >= v13 )
    {
      goto LABEL_29;
    }
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 800) + 6100LL)
         + *(_DWORD *)(*(_QWORD *)(a1 + 800) + 6592LL)
         + *(_DWORD *)(*(_QWORD *)(a1 + 800) + 6096LL)
        && (v7 & 7) == 0
        && v7 )
      {
        LOBYTE(v12) = 1;
        v15 = KiQueryUnbiasedInterruptTime(v12) - v27;
        if ( !(v16 >= 0x40 ? v15 < 0x1C9C380 : v15 < 0x2FAF080) )
        {
          break;
        }
      }
      v12 = 0x1FFFLL;
      if ( (*v14 & 0x1FFF) == 0 || (*v14 & 0x1FFFu) > v6 )
      {
        goto LABEL_27;
      }
      v18 = ((__int64)v14 - *(_QWORD *)(a1 + 1032)) >> 1;
      if ( !SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v18, v9, *v14) )
      {
        v20 = v19 >> 13;
        if ( *(_BYTE *)(a1 + 776) )
        {
          v20 = 0;
        }
        if ( (_DWORD)v18 == *(_DWORD *)(a1 + 16 * (v20 + 78LL)) )
        {
          goto LABEL_26;
        }
        ++v7;
        if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, 0LL, v18, 0LL, v18, 0) >= 0 )
        {
          goto LABEL_24;
        }
        if ( (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 2) != 2 )
        {
          break;
        }
        v21 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v18, 0, 1LL);
        if ( v21 )
        {
          if ( v21 != -1 )
          {
            if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, v21, v18, v21, v18, 0) < 0 )
            {
              NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
            }
            ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v18, v22);
LABEL_24:
            v9 = (16 * (*v14 & 0x1FFF) + 4095) & 0xFFFFF000;
            v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 800) + 6216LL) + 8LL * (unsigned int)v18);
            if ( v12 >= 0 )
            {
              MmStoreDecommitVirtualMemory((unsigned int)v9 + (v12 & 0x7FFFFFFFFFFF0000LL), (unsigned int)(v25 - v9));
            }
            goto LABEL_26;
          }
        }
      }
      v3 = 1;
LABEL_26:
      v6 = v24;
LABEL_27:
      ++v14;
    }
    while ( v14 < v13 );
    v11 = v26;
    v6 = v24;
LABEL_29:
    if ( v14 == v13 )
    {
      if ( v11 != *(unsigned __int16 **)(a1 + 1032) )
      {
        v13 = v11;
        v26 = *(unsigned __int16 **)(a1 + 1032);
        v11 = v26;
        continue;
      }
    }
    else
    {
      v2 = ((__int64)v14 - *(_QWORD *)(a1 + 1032)) >> 1;
    }
    break;
  }
  *(_DWORD *)(a1 + 1096) = v2;
  return v3 != 0 ? 0xC000022D : 0;
}
