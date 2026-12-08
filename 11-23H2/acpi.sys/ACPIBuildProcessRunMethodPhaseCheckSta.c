/*
 * XREFs of ACPIBuildProcessRunMethodPhaseCheckSta
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIDeviceHasFirmwareDependencies
 *     ACPIGet
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhaseCheckSta(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // r14
  char v3; // si
  int v5; // ebp
  __int64 v6; // rdx
  int v7; // eax
  void *v8; // r8
  __int64 v9; // rax
  const char *v10; // rdx
  const char *v11; // rcx
  const char *v12; // rcx
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v15; // r8
  GUID *MessageGuid; // r10
  __int64 v17; // rcx
  const char *v18; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = (const char *)&qword_1C00622D0;
  v3 = 0;
  *(_DWORD *)(a1 + 32) = 6;
  v5 = 0;
  v6 = *(_QWORD *)(v1 + 1008);
  if ( (v6 & 0x20) != 0 )
  {
    if ( *(_QWORD *)(v1 + 648) && (v6 & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 20) |= 0x20u;
    }
  }
  else
  {
    v7 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 88, (_QWORD *)(v1 + 648));
    dword_1C006F938 = 0;
    pszDest[0] = 0;
    v5 = v7;
    FreeDataBuffs(a1 + 88, 1LL, v8);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 20) |= 0x20u;
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x20uLL);
    }
    else
    {
      v9 = *(_QWORD *)(v1 + 8);
      v10 = (const char *)&qword_1C00622D0;
      v11 = (const char *)&qword_1C00622D0;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v10 = *(const char **)(v1 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x3Eu,
          &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
          v5,
          v1,
          v10,
          v11);
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 84) & 8) != 0 )
  {
    if ( (*(_DWORD *)(v1 + 1008) & 0x2000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 1008), 0xFFFFFFFFFFFFCFFFuLL);
    }
    else if ( ACPIDeviceHasFirmwareDependencies(v1) )
    {
      *(_DWORD *)(a1 + 32) = 0;
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x1000uLL);
      v17 = *(_QWORD *)(v1 + 8);
      v18 = (const char *)&qword_1C00622D0;
      if ( (v17 & v15) != 0 )
      {
        v2 = *(const char **)(v1 + 608);
        if ( (v17 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(v1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(WPP_GLOBAL_Control->AutoLogContext, 4u, 6u, 0x3Fu, MessageGuid, v1, v2, v18);
      }
      goto LABEL_19;
    }
  }
  if ( (*(_DWORD *)(a1 + 84) & 1) == 0 )
  {
    goto LABEL_19;
  }
  v5 = ACPIGet((__int64 *)v1, 1096045407, -1610348542, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, a1 + 128, 0LL);
  v12 = (const char *)&qword_1C00622D0;
  if ( v1 )
  {
    v13 = *(_QWORD *)(v1 + 8);
    v3 = v1;
    if ( (v13 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v13 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x40u,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v5,
      v3,
      v2,
      v12);
  }
  result = 259LL;
  if ( v5 != 259 )
  {
LABEL_19:
    ACPIBuildCompleteMustSucceed(0LL, v5, 0LL, a1);
    return (unsigned int)v5;
  }
  return result;
}
