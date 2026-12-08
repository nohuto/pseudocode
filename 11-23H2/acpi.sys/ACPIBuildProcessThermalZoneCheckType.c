/*
 * XREFs of ACPIBuildProcessThermalZoneCheckType
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDelayedDependencyRequest
 *     ACPIGet
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIBuildProcessThermalZoneCheckType(__int64 a1)
{
  __int64 v1; // rdi
  const char *v2; // r14
  volatile signed __int32 *v4; // rbp
  __int64 v5; // rax
  const char **v6; // r15
  int v7; // eax
  int v8; // r12d
  void *v9; // r8
  __int64 v10; // rcx
  const char *v11; // r8
  const char *v12; // rdx
  unsigned int v13; // ebx
  __int64 *v14; // rbx
  char *Pool2; // rax
  __int64 v16; // rax
  const char *v17; // r8
  const char *v18; // rdx
  _DWORD *v19; // rax
  __int64 v20; // rax
  const char *v21; // rdx
  const char *v22; // rcx
  __int64 *v23; // rax
  volatile signed __int32 *v24; // rcx
  char v25; // al
  unsigned int v26; // eax
  char v27; // al
  __int64 v28; // rcx
  const char *v29; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = (const char *)&qword_1C00622D0;
  v4 = 0LL;
  v5 = *(_QWORD *)(v1 + 1008);
  v6 = (const char **)(v1 + 608);
  if ( (v5 & 0x20) != 0 )
  {
    if ( *(_QWORD *)(v1 + 648) && (v5 & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 20) |= 0x20u;
    }
  }
  else
  {
    v7 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 80, (_QWORD *)(v1 + 648));
    dword_1C006F938 = 0;
    pszDest[0] = 0;
    v8 = v7;
    FreeDataBuffs(a1 + 80, 1LL, v9);
    if ( v8 >= 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x20uLL);
      *(_DWORD *)(a1 + 20) |= 0x20u;
    }
    else
    {
      v10 = *(_QWORD *)(v1 + 8);
      v11 = (const char *)&qword_1C00622D0;
      v12 = (const char *)&qword_1C00622D0;
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v11 = *v6;
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v12 = *(const char **)(v1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x4Cu,
          &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
          v8,
          v1,
          v11,
          v12);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x200000000000uLL);
    return (unsigned int)ACPIBuildDelayedDependencyRequest(a1, (__int64)&AcpiBuildThermalZoneList);
  }
  else
  {
    v14 = AMLIGetNamedChild(*(_QWORD **)(v1 + 760), 1145653343);
    if ( v14 )
    {
      v23 = AMLIGetNamedChild(*(_QWORD **)(v1 + 760), 1145656671);
      v24 = *(volatile signed __int32 **)(a1 + 56);
      v4 = (volatile signed __int32 *)v23;
      if ( v23 )
      {
        *(_DWORD *)(a1 + 32) = 6;
        if ( v24 )
        {
          AMLIDereferenceHandleEx(v24);
        }
        v25 = gdwfAMLI;
        *(_QWORD *)(a1 + 56) = v4;
        dword_1C006F938 = 0;
        pszDest[0] = 0;
        if ( (v25 & 4) != 0 )
        {
          _InterlockedIncrement(v4 + 2);
        }
        v26 = ACPIGet(
                (__int64 *)v1,
                1145656671,
                671613062,
                0LL,
                0,
                (__int64)ACPIBuildCompleteMustSucceed,
                a1,
                v1 + 616,
                0LL);
      }
      else
      {
        *(_DWORD *)(a1 + 32) = 7;
        if ( v24 )
        {
          AMLIDereferenceHandleEx(v24);
        }
        v27 = gdwfAMLI;
        *(_QWORD *)(a1 + 56) = v14;
        dword_1C006F938 = 0;
        pszDest[0] = 0;
        if ( (v27 & 4) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
        }
        v4 = (volatile signed __int32 *)v14;
        v26 = ACPIGet(
                (__int64 *)v1,
                1145653343,
                671612966,
                0LL,
                0,
                (__int64)ACPIBuildCompleteMustSucceed,
                a1,
                v1 + 608,
                0LL);
      }
      v13 = v26;
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x20000uLL);
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11uLL, 'SpcA');
      *v6 = Pool2;
      if ( Pool2 )
      {
        strcpy(Pool2, "ACPI\\ThermalZone");
        v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 5uLL, 'SpcA');
        *(_QWORD *)(v1 + 616) = v19;
        if ( v19 )
        {
          *v19 = *(_DWORD *)(**(_QWORD **)(v1 + 760) + 40LL);
          *(_BYTE *)(*(_QWORD *)(v1 + 616) + 4LL) = 0;
          _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x1E00000000000uLL);
          *(_DWORD *)(a1 + 32) = 0;
          v13 = 0;
        }
        else
        {
          v20 = *(_QWORD *)(v1 + 8);
          v21 = (const char *)&qword_1C00622D0;
          v22 = (const char *)&qword_1C00622D0;
          if ( (v20 & 0x200000000000LL) != 0 )
          {
            v21 = *v6;
            if ( (v20 & 0x400000000000LL) != 0 )
            {
              v22 = *(const char **)(v1 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              6u,
              0x4Eu,
              &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
              5,
              v1,
              v21,
              v22);
          }
          v13 = -1073741670;
        }
      }
      else
      {
        v16 = *(_QWORD *)(v1 + 8);
        v17 = (const char *)&qword_1C00622D0;
        v18 = (const char *)&qword_1C00622D0;
        if ( (v16 & 0x200000000000LL) != 0 )
        {
          v17 = 0LL;
          if ( (v16 & 0x400000000000LL) != 0 )
          {
            v18 = *(const char **)(v1 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0x4Du,
            &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
            17,
            v1,
            v17,
            v18);
        }
        v13 = -1073741670;
      }
    }
    v28 = *(_QWORD *)(v1 + 8);
    v29 = (const char *)&qword_1C00622D0;
    if ( (v28 & 0x200000000000LL) != 0 )
    {
      v2 = *v6;
      if ( (v28 & 0x400000000000LL) != 0 )
      {
        v29 = *(const char **)(v1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x4Fu,
        &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
        v13,
        v1,
        v2,
        v29);
    }
    if ( v13 == 259 )
    {
      v13 = 0;
    }
    else
    {
      ACPIBuildCompleteMustSucceed((ULONG_PTR)v4, v13, 0LL, a1);
    }
    if ( v4 )
    {
      AMLIDereferenceHandleEx(v4);
    }
  }
  return v13;
}
