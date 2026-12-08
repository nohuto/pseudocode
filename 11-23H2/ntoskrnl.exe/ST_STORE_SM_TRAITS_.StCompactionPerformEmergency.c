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
  __int64 v9; // rdx
  _WORD *v10; // r15
  __int64 v11; // rcx
  _WORD *v12; // r12
  _WORD *v13; // rbx
  unsigned __int64 v14; // rax
  unsigned int v15; // r11d
  __int64 v17; // rsi
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned int v22; // r8d
  unsigned int v24; // [rsp+80h] [rbp+8h]
  int v25; // [rsp+88h] [rbp+10h]
  _WORD *v26; // [rsp+90h] [rbp+18h]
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
  v9 = *(_QWORD *)(a1 + 1032);
  v27 = UnbiasedInterruptTime;
  v10 = (_WORD *)(v9 + 2LL * *(unsigned int *)(a1 + 1096));
  v11 = *(unsigned int *)(a1 + 856);
  v26 = v10;
  v12 = (_WORD *)(v9 + 2 * v11);
  while ( 2 )
  {
    v13 = v10;
    if ( v10 >= v12 )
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
        LOBYTE(v11) = 1;
        v14 = KiQueryUnbiasedInterruptTime(v11) - v27;
        if ( !(v15 >= 0x40 ? v14 < 0x1C9C380 : v14 < 0x2FAF080) )
        {
          break;
        }
      }
      v11 = 0x1FFFLL;
      if ( (*v13 & 0x1FFF) == 0 || (*v13 & 0x1FFFu) > v6 )
      {
        goto LABEL_27;
      }
      v17 = ((__int64)v13 - *(_QWORD *)(a1 + 1032)) >> 1;
      if ( !SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v17) )
      {
        v19 = v18 >> 13;
        if ( *(_BYTE *)(a1 + 776) )
        {
          v19 = 0;
        }
        if ( (_DWORD)v17 == *(_DWORD *)(a1 + 16 * (v19 + 78LL)) )
        {
          goto LABEL_26;
        }
        ++v7;
        if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, 0LL, v17, 0LL, v17, 0) >= 0 )
        {
          goto LABEL_24;
        }
        if ( (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 2) != 2 )
        {
          break;
        }
        v20 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v17, 0, 1LL);
        if ( v20 )
        {
          if ( v20 != -1 )
          {
            if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, v20, v17, v20, v17, 0) < 0 )
            {
              NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
            }
            ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v17, v21);
LABEL_24:
            v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 800) + 6216LL) + 8LL * (unsigned int)v17);
            if ( v11 >= 0 )
            {
              v22 = (16 * (*v13 & 0x1FFF) + 4095) & 0xFFFFF000;
              MmStoreDecommitVirtualMemory(v22 + (v11 & 0x7FFFFFFFFFFF0000LL), v25 - v22);
            }
            goto LABEL_26;
          }
        }
      }
      v3 = 1;
LABEL_26:
      v6 = v24;
LABEL_27:
      ++v13;
    }
    while ( v13 < v12 );
    v10 = v26;
    v6 = v24;
LABEL_29:
    if ( v13 == v12 )
    {
      if ( v10 != *(_WORD **)(a1 + 1032) )
      {
        v12 = v10;
        v26 = *(_WORD **)(a1 + 1032);
        v10 = v26;
        continue;
      }
    }
    else
    {
      v2 = ((__int64)v13 - *(_QWORD *)(a1 + 1032)) >> 1;
    }
    break;
  }
  *(_DWORD *)(a1 + 1096) = v2;
  return v3 != 0 ? 0xC000022D : 0;
}
