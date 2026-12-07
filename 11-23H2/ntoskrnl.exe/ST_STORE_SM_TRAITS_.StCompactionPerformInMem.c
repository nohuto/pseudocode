/*
 * XREFs of ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactionFindEmptiest@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@KK@Z
 *     ?StCompactionPickPriority@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@K1K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionPerformInMem(__int64 a1, int a2)
{
  __int64 v4; // rsi
  unsigned int v5; // r9d
  __int64 v6; // rbp
  unsigned int Emptiest; // eax
  unsigned int v8; // r12d
  __int64 v9; // r14
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // r8
  unsigned int v14; // r13d
  _WORD **v15; // r12
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned int v20; // [rsp+34h] [rbp-164h]
  _WORD *v21; // [rsp+38h] [rbp-160h]
  _OWORD v22[2]; // [rsp+40h] [rbp-158h] BYREF
  unsigned __int16 *v23[32]; // [rsp+60h] [rbp-138h] BYREF

  memset(v23, 0, sizeof(v23));
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 816) - *(_DWORD *)(a1 + 820) + 1;
  LODWORD(v6) = -1;
  memset(v22, 0, sizeof(v22));
  Emptiest = ST_STORE<SM_TRAITS>::StCompactionFindEmptiest(a1, (char *)v23, 0x20u, v5);
  v8 = ST_STORE<SM_TRAITS>::StCompactionPickPriority(a1, v23, Emptiest, v22);
  v9 = (__int64)(*(_QWORD *)&v22[0] - *(_QWORD *)(a1 + 1032)) >> 1;
  v20 = v8;
  if ( (*(_DWORD *)(a1 + 776) & 0x40000) != 0 && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v9) )
  {
    return (unsigned int)-1073740024;
  }
  v11 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v9, 0, 32LL);
  v12 = v11;
  if ( !v11 )
  {
    return (unsigned int)-1073741739;
  }
  if ( v11 == -1 )
  {
    return (unsigned int)-1073740024;
  }
  else
  {
    v10 = ST_STORE<SM_TRAITS>::StCompactRegions(a1, v11, v9, v11, v9, a2);
    if ( v10 < 0 )
    {
      goto LABEL_24;
    }
    v14 = 1;
    if ( v8 <= 1 )
    {
LABEL_21:
      v10 = 0;
LABEL_22:
      v4 = 0LL;
    }
    else
    {
      v15 = (_WORD **)v22 + 1;
      while ( 1 )
      {
        v21 = *v15;
        v6 = ((__int64)*v15 - *(_QWORD *)(a1 + 1032)) >> 1;
        if ( _bittest((const signed __int32 *)(a1 + 776), 0x12u)
          && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v6) )
        {
LABEL_28:
          v10 = -1073740024;
          goto LABEL_22;
        }
        v16 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v6, 0, 32LL);
        v4 = v16;
        if ( !v16 )
        {
          break;
        }
        if ( v16 == -1 )
        {
          goto LABEL_28;
        }
        if ( _bittest((const signed __int32 *)(a1 + 776), 0x12u)
          && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 800), v9) )
        {
          v10 = -1073740024;
          goto LABEL_23;
        }
        v10 = ST_STORE<SM_TRAITS>::StCompactRegions(a1, v4, v6, v12, v9, a2);
        if ( (*v21 & 0x1FFF) != 0 )
        {
          ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v9, v17);
          v12 = v4;
          LODWORD(v9) = v6;
          v4 = 0LL;
        }
        else
        {
          ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v6, v17);
          v4 = 0LL;
          ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v6);
        }
        if ( v10 < 0 )
        {
          goto LABEL_23;
        }
        ++v14;
        ++v15;
        if ( v14 >= v20 )
        {
          goto LABEL_21;
        }
      }
      v10 = -1073741739;
    }
LABEL_23:
    if ( v12 )
    {
LABEL_24:
      ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v9, v13);
    }
    if ( v4 )
    {
      ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v6, v13);
    }
  }
  return (unsigned int)v10;
}
