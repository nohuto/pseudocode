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
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhaseCheckSta(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // r14
  char v3; // si
  int v5; // ebp
  __int64 v6; // rdx
  const char *v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rcx
  const char *v11; // rax
  __int64 v12; // r8
  GUID *MessageGuid; // r10
  int v14; // eax
  void *v15; // r8
  __int64 v16; // rax
  const char *v17; // rdx
  const char *v18; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_1400753D8;
  v3 = 0;
  *(_DWORD *)(a1 + 32) = 6;
  v5 = 0;
  v6 = *(_QWORD *)(v1 + 1120);
  if ( (v6 & 0x20) != 0 )
  {
    if ( *(_QWORD *)(v1 + 648) && (v6 & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 20) |= 0x20u;
    }
  }
  else
  {
    v14 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 88, (_QWORD *)(v1 + 648));
    dword_140089668 = 0;
    pszDest[0] = 0;
    v5 = v14;
    FreeDataBuffs(a1 + 88, 1LL, v15);
    if ( v5 < 0 )
    {
      v16 = *(_QWORD *)(v1 + 8);
      v17 = byte_1400753D8;
      v18 = byte_1400753D8;
      if ( (v16 & 0x200000000000LL) != 0 )
      {
        v17 = *(const char **)(v1 + 608);
        if ( (v16 & 0x400000000000LL) != 0 )
        {
          v18 = *(const char **)(v1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0x3Eu,
          (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
          v5,
          v1,
          v17,
          v18);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 20) |= 0x20u;
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1120), 0x20uLL);
    }
  }
  if ( (*(_DWORD *)(a1 + 84) & 8) != 0 )
  {
    if ( (*(_DWORD *)(v1 + 1120) & 0x2000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 1120), 0xFFFFFFFFFFFFCFFFuLL);
    }
    else if ( ACPIDeviceHasFirmwareDependencies(v1) )
    {
      *(_DWORD *)(a1 + 32) = 0;
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1120), 0x1000uLL);
      v10 = *(_QWORD *)(v1 + 8);
      v11 = byte_1400753D8;
      if ( (v10 & v12) != 0 )
      {
        v2 = *(const char **)(v1 + 608);
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v11 = *(const char **)(v1 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qss(WPP_GLOBAL_Control->AutoLogContext, 4u, 6u, 0x3Fu, MessageGuid, v1, v2, v11);
      }
      goto LABEL_16;
    }
  }
  if ( (*(_DWORD *)(a1 + 84) & 1) == 0 )
  {
    goto LABEL_16;
  }
  v5 = ACPIGet(v1, 1096045407, -1610348542, 0LL, 0, (__int64)ACPIBuildCompleteMustSucceed, a1, a1 + 128, 0LL);
  v7 = byte_1400753D8;
  if ( v1 )
  {
    v8 = *(_QWORD *)(v1 + 8);
    v3 = v1;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v7 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x40u,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      v5,
      v3,
      v2,
      v7);
  }
  result = 259LL;
  if ( v5 != 259 )
  {
LABEL_16:
    ACPIBuildCompleteMustSucceed(0LL, v5, 0LL, a1);
    return (unsigned int)v5;
  }
  return result;
}
