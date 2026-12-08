/*
 * XREFs of DxgGetHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@$$QEAV0@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_1344054585__private_IsEnabledDeviceUsage
 */

ULONG_PTR __fastcall DxgGetHandleDataCB(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v5; // rdx
  ULONG_PTR Count; // rdi
  unsigned int v7; // ebx
  int IsEnabledDeviceUsage; // eax
  unsigned int v9; // edx
  _BOOL8 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // ecx
  _EX_RUNDOWN_REF *v15; // rdx
  int v16; // ecx
  _EX_RUNDOWN_REF *v17; // rbx
  __int64 v18; // r9
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // edx
  _BOOL8 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // ecx
  _EX_RUNDOWN_REF *v27; // rdx
  int v28; // ecx
  _EX_RUNDOWN_REF *v29; // rbx
  __int64 v30; // r9
  _EX_RUNDOWN_REF *v32; // [rsp+50h] [rbp-29h] BYREF
  _EX_RUNDOWN_REF *v33; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v34[24]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v35[56]; // [rsp+78h] [rbp-1h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v35);
  Current = DXGPROCESS::GetCurrent(v3, v2);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v34, Current);
  v5 = (int)a1[1];
  Count = 0LL;
  if ( (_DWORD)v5 == 1 )
  {
    v7 = *a1;
    IsEnabledDeviceUsage = Feature_1344054585__private_IsEnabledDeviceUsage();
    v9 = *((_DWORD *)Current + 74);
    v10 = IsEnabledDeviceUsage != 0;
    v11 = (v7 >> 6) & 0xFFFFFF;
    if ( v10 )
    {
      if ( v11 < v9 )
      {
        v12 = *((_QWORD *)Current + 35);
        v13 = 2LL * v11;
        v14 = *(_DWORD *)(v12 + 16LL * v11 + 8);
        if ( ((v7 >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
          && ((v14 & 0x2000) == 0 || (v14 & 0x4000) != 0)
          && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F) == 5 )
        {
          goto LABEL_8;
        }
      }
    }
    else if ( v11 < v9 )
    {
      v12 = *((_QWORD *)Current + 35);
      v13 = 2LL * v11;
      if ( ((v7 >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
        && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) == 0 )
      {
        v16 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
        if ( v16 )
        {
          if ( v16 == 5 )
          {
LABEL_8:
            v15 = *(_EX_RUNDOWN_REF **)(v12 + 8 * v13);
LABEL_16:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v32, v15);
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE(&v33, &v32);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v32);
            v17 = v33;
            if ( v33 )
            {
              if ( KeGetCurrentIrql() >= 2u )
              {
                v18 = *(_QWORD *)(*(_QWORD *)(v17[1].Count + 16) + 16LL);
                if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
                {
                  WdLogSingleEntry5(0LL, 275LL, 20LL, v18, 0LL, 0LL);
                }
              }
              if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v17[1].Count + 16) + 16LL))
                && *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
              {
                WdLogSingleEntry1(1LL, 89LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"WDDM2 driver calls WDDM1.x DDI!",
                  89LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              else if ( (a1[2] & 1) != 0 )
              {
                Count = v17[4].Count;
              }
              else
              {
                Count = *(_QWORD *)(v17[6].Count + 16);
              }
            }
            else
            {
              WdLogSingleEntry1(3LL, *a1);
            }
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v33);
            goto LABEL_56;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v15 = 0LL;
    goto LABEL_16;
  }
  if ( (_DWORD)v5 != 2 )
  {
    WdLogSingleEntry1(3LL, v5);
    goto LABEL_56;
  }
  v19 = *a1;
  v20 = Feature_1344054585__private_IsEnabledDeviceUsage();
  v21 = *((_DWORD *)Current + 74);
  v22 = v20 != 0;
  v23 = (v19 >> 6) & 0xFFFFFF;
  if ( v22 )
  {
    if ( v23 < v21 )
    {
      v24 = *((_QWORD *)Current + 35);
      v25 = 2LL * v23;
      v26 = *(_DWORD *)(v24 + 16LL * v23 + 8);
      if ( ((v19 >> 25) & 0x60) == (*(_BYTE *)(v24 + 16LL * v23 + 8) & 0x60)
        && ((v26 & 0x2000) == 0 || (v26 & 0x4000) != 0)
        && (*(_DWORD *)(v24 + 16LL * v23 + 8) & 0x1F) == 4 )
      {
        goto LABEL_35;
      }
    }
LABEL_42:
    v27 = 0LL;
    goto LABEL_43;
  }
  if ( v23 >= v21 )
  {
    goto LABEL_42;
  }
  v24 = *((_QWORD *)Current + 35);
  v25 = 2LL * v23;
  if ( ((v19 >> 25) & 0x60) != (*(_BYTE *)(v24 + 16LL * v23 + 8) & 0x60) )
  {
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(v24 + 16LL * v23 + 8) & 0x2000) != 0 )
  {
    goto LABEL_42;
  }
  v28 = *(_DWORD *)(v24 + 16LL * v23 + 8) & 0x1F;
  if ( !v28 )
  {
    goto LABEL_42;
  }
  if ( v28 != 4 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_42;
  }
LABEL_35:
  v27 = *(_EX_RUNDOWN_REF **)(v24 + 8 * v25);
LABEL_43:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v32, v27);
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE(&v33, &v32);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v32);
  v29 = v33;
  if ( v33 )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      v30 = *(_QWORD *)(*(_QWORD *)(v29[1].Count + 16) + 16LL);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
      {
        WdLogSingleEntry5(0LL, 275LL, 20LL, v30, 0LL, 0LL);
      }
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v29[1].Count + 16) + 16LL))
      && *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      WdLogSingleEntry1(1LL, 132LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"WDDM2 driver calls WDDM1.x DDI!",
        132LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else if ( (HIDWORD(v29->Ptr) & 1) != 0 )
    {
      Count = *(_QWORD *)(v29[7].Count + 16);
    }
    else
    {
      Count = v29[7].Count;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, *a1);
  }
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v33);
LABEL_56:
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v34);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v35);
  return Count;
}
