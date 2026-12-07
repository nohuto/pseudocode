/*
 * XREFs of ?_GetArcData@Edgy@@YA?AUtagARC_DATA@1@AEAUtagEDGY_DATA@@QEAX@Z
 * Callers:
 *     ?_OnInput@Edgy@@YA?AUtagSTATE_TRANSITION_DATA@1@AEAUtagEDGY_DATA@@PEAX@Z
 * Callees:
 *     ?_GetDisambiguationArcData@Edgy@@YAKAEBUtagEDGY_DATA@@AEBUtagARC_DATA@1@@Z
 *     ?_HitTestEdgyRegion@Edgy@@YA?AUtagHIT_TEST_RESULT@1@AEBUtagEDGY_DATA@@PEAXUtagPOINT@@W4tagPOINTER_DEVICE_TYPE@@H@Z
 *     ?_IsLegacyDevice@Edgy@@YAHPEAX@Z
 *     _GetPointerDeviceType
 */

__int64 __fastcall Edgy::_GetArcData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r12d
  __int64 v6; // rdi
  unsigned int *v7; // r14
  int v8; // ebp
  int v9; // r13d
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 PointerInfo; // rax
  int v13; // eax
  __int64 v14; // rax
  int v15; // r12d
  BOOL v16; // r13d
  void *v17; // rdx
  int PointerDeviceType; // ebx
  __int64 v19; // r8
  int DisambiguationArcData; // r15d
  int IsLegacyDevice; // eax
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  const struct Edgy::tagARC_DATA *v27; // r8
  __int64 v28; // rax
  int v29; // r11d
  int v30; // r8d
  int v31; // edx
  int v32; // r9d
  int v33; // r10d
  int v34; // eax
  int v35; // eax
  __int64 Instance; // rbx
  unsigned int v37; // eax
  __int64 Inertia; // rbx
  float v39; // xmm1_4
  float v40; // xmm1_4
  int v41; // ecx
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  int v45; // ecx
  int v46; // eax
  int v47; // eax
  int v48; // ecx
  int v49; // eax
  int v51; // [rsp+30h] [rbp-88h]
  __int128 v52; // [rsp+38h] [rbp-80h]
  char v53[104]; // [rsp+50h] [rbp-68h] BYREF
  int v54; // [rsp+C0h] [rbp+8h]
  unsigned int v55; // [rsp+C8h] [rbp+10h]
  int v56; // [rsp+D0h] [rbp+18h]
  int v57; // [rsp+D8h] [rbp+20h]

  v3 = *(_DWORD *)(a3 + 48);
  *(_OWORD *)a1 = 0LL;
  v55 = 0;
  v6 = a1;
  v54 = 0;
  v7 = 0LL;
  v8 = 1;
  v9 = 0;
  v10 = 0;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)a1 = a3;
  if ( v3 )
  {
    do
    {
      v11 = SGDGetUserSessionState(a1, 0LL, a3);
      PointerInfo = CTouchProcessor::GetPointerInfo(*(_QWORD *)(v11 + 3432), a3, v10);
      a1 = PointerInfo;
      if ( PointerInfo )
      {
        ++v55;
        v13 = *(_DWORD *)(PointerInfo + 12);
        if ( (v13 & 4) != 0 )
        {
          ++v9;
          if ( (v13 & 0x2000) != 0 )
          {
            v7 = (unsigned int *)a1;
            *(_QWORD *)(v6 + 40) = *(_QWORD *)(a1 + 56);
            *(_DWORD *)(v6 + 48) = *(_DWORD *)(a1 + 64);
          }
        }
        v14 = *(_QWORD *)(a2 + 176);
        if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
        {
          v8 = 0;
        }
        if ( v14 && *(_QWORD *)(a1 + 16) != v14 )
        {
          v8 = 0;
        }
      }
      ++v10;
    }
    while ( v10 < v3 );
    v54 = v9;
  }
  v15 = 0;
  v57 = 0;
  v16 = 0;
  if ( !*(_DWORD *)(a2 + 16) && v8 && v7 && v54 == 1 )
  {
    PointerDeviceType = GetPointerDeviceType(*((_QWORD *)v7 + 2));
    a1 = (unsigned int)(PointerDeviceType - 1);
    if ( (a1 & 0xFFFFFFFD) != 0 )
    {
      v8 = 0;
      DisambiguationArcData = 0;
      goto LABEL_36;
    }
    IsLegacyDevice = Edgy::_IsLegacyDevice(*((Edgy **)v7 + 2), v17, v19);
    v22 = (__int64 *)Edgy::_HitTestEdgyRegion(
                       (__int64)v53,
                       (unsigned int *)a2,
                       *((_QWORD *)v7 + 2),
                       *(POINT *)(v7 + 14),
                       PointerDeviceType,
                       IsLegacyDevice);
    a1 = *v22;
    v52 = *(_OWORD *)v22;
    if ( *v22 )
    {
      v15 = 1;
      *(_DWORD *)(v6 + 24) = v22[2];
      *(_QWORD *)(v6 + 16) = a1;
      v23 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(v6 + 32) = *((_QWORD *)&v52 + 1);
      v57 = *(_DWORD *)(*((_QWORD *)&v52 + 1) + 4LL);
      v24 = ValidateHwnd(v23);
      v16 = 1;
      if ( v24 )
      {
        v25 = *(_QWORD *)(v24 + 40);
        if ( *(char *)(v25 + 19) >= 0 && *(char *)(v25 + 20) >= 0 )
        {
          v16 = 0;
        }
      }
    }
    else
    {
      v15 = 0;
    }
    DisambiguationArcData = 0;
  }
  else
  {
    DisambiguationArcData = 0;
    if ( !v8 )
    {
      goto LABEL_36;
    }
  }
  if ( *(_DWORD *)(a2 + 16) == 1 )
  {
    a1 = *(_QWORD *)(a2 + 184);
    if ( a1
      && (v26 = ValidateHwnd(*(_QWORD *)(a1 + 8))) != 0
      && (v28 = *(_QWORD *)(v26 + 40), *(char *)(v28 + 19) >= 0)
      && *(char *)(v28 + 20) >= 0 )
    {
      DisambiguationArcData = Edgy::_GetDisambiguationArcData((Edgy *)a2, (const struct tagEDGY_DATA *)v6, v27);
    }
    else
    {
      v16 = 1;
    }
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v6 + 32) = *(_QWORD *)(a2 + 208);
    *(_DWORD *)(v6 + 24) = *(_DWORD *)(a2 + 216);
  }
LABEL_36:
  v29 = *(_DWORD *)(a2 + 16);
  v51 = 0;
  if ( v29 )
  {
    goto LABEL_47;
  }
  a1 = (unsigned int)(*(_DWORD *)(v6 + 48) - *(_DWORD *)(a2 + 248));
  if ( (unsigned int)a1 >= *(_DWORD *)(a2 + 252) || !v7 || *(_QWORD *)(a2 + 240) != *((_QWORD *)v7 + 2) )
  {
    goto LABEL_47;
  }
  v30 = *(_DWORD *)(v6 + 40);
  v31 = *(_DWORD *)(a2 + 256);
  v32 = *(_DWORD *)(v6 + 44);
  a1 = (unsigned int)(v31 - v30);
  v33 = *(_DWORD *)(a2 + 260);
  v34 = v30 - v31;
  if ( v30 <= v31 )
  {
    v34 = v31 - v30;
  }
  if ( v34 >= *(_DWORD *)(a2 + 264) )
  {
    goto LABEL_47;
  }
  a1 = (unsigned int)(v33 - v32);
  v35 = v32 - v33;
  if ( v32 <= v33 )
  {
    v35 = v33 - v32;
  }
  if ( v35 < *(_DWORD *)(a2 + 268) )
  {
    v51 = 1;
    v56 = 0;
  }
  else
  {
LABEL_47:
    v56 = 0;
    if ( v29 )
    {
      goto LABEL_61;
    }
  }
  if ( v15 )
  {
    if ( *v7 - 2 <= 1 )
    {
      Instance = CInertiaManager::GetInstance(a1, 0LL);
      v37 = CInertiaManager::InertiaSourceFromPointerType(*v7);
      Inertia = CInertiaManager::QueryInertia(Instance, *((_QWORD *)v7 + 6), v37);
      if ( Inertia )
      {
        if ( (unsigned __int64)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(Inertia + 176)) < *(_QWORD *)(a2 + 280) )
        {
          if ( (v39 = *(float *)(Inertia + 16), v39 > 0.0) && !*(_DWORD *)(v6 + 24)
            || v39 < 0.0 && *(_DWORD *)(v6 + 24) == 2
            || (v40 = *(float *)(Inertia + 20), v40 > 0.0) && *(_DWORD *)(v6 + 24) == 1
            || v40 < 0.0 && *(_DWORD *)(v6 + 24) == 3 )
          {
            v56 = 1;
          }
        }
      }
    }
  }
LABEL_61:
  v41 = (v54 == 0) | 2;
  if ( !v7 )
  {
    v41 = v54 == 0;
  }
  v42 = v41 | 4;
  if ( v55 <= 1 )
  {
    v42 = v41;
  }
  v43 = v42 | 8;
  if ( !v8 )
  {
    v43 = v42;
  }
  v44 = v43 | 0x10;
  if ( !v15 )
  {
    v44 = v43;
  }
  v45 = v44 | 0x80;
  if ( !v57 )
  {
    v45 = v44;
  }
  v46 = v45 | 0x1000;
  if ( !v16 )
  {
    v46 = v45;
  }
  v47 = DisambiguationArcData | v46;
  v48 = v47 | 0x40;
  if ( !v51 )
  {
    v48 = v47;
  }
  v49 = v48 | 0x20;
  if ( !v56 )
  {
    v49 = v48;
  }
  *(_DWORD *)(v6 + 8) = v49;
  return v6;
}
