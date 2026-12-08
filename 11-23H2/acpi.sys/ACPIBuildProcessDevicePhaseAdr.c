/*
 * XREFs of ACPIBuildProcessDevicePhaseAdr
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIGet
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIIsNamedChildPresent
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhaseAdr(__int64 a1)
{
  ULONG_PTR v1; // rdi
  const char *v2; // r14
  int v3; // ebp
  int v5; // eax
  void *v6; // r8
  __int64 v7; // rax
  const char *v8; // rdx
  const char *v9; // rcx
  __int64 *v10; // rbx
  volatile signed __int32 *v11; // rcx
  char v12; // dl
  const char *v13; // rax
  __int64 v14; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = (const char *)&qword_1C00622D0;
  v3 = 0;
  if ( (*(_BYTE *)(v1 + 1008) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v1 + 648) || (*(_QWORD *)(v1 + 8) & 0x300000000000LL) != 0 )
    {
      goto LABEL_12;
    }
LABEL_11:
    *(_DWORD *)(a1 + 20) |= 0x20u;
    goto LABEL_12;
  }
  v5 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 80, (_QWORD *)(v1 + 648));
  dword_1C006F938 = 0;
  pszDest[0] = 0;
  v3 = v5;
  FreeDataBuffs(a1 + 80, 1LL, v6);
  if ( v3 >= 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x20uLL);
    goto LABEL_11;
  }
  v7 = *(_QWORD *)(v1 + 8);
  v8 = (const char *)&qword_1C00622D0;
  v9 = (const char *)&qword_1C00622D0;
  if ( (v7 & 0x200000000000LL) != 0 )
  {
    v8 = *(const char **)(v1 + 608);
    if ( (v7 & 0x400000000000LL) != 0 )
    {
      v9 = *(const char **)(v1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0x20u,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v3,
      v1,
      v8,
      v9);
  }
LABEL_12:
  if ( (*(_QWORD *)(v1 + 8) & 0x100000000000LL) != 0 )
  {
    *(_DWORD *)(a1 + 32) = 10;
  }
  else if ( AMLIIsNamedChildPresent(*(_QWORD **)(v1 + 760), 1145653343) )
  {
    if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x200000000000uLL);
      *(_DWORD *)(a1 + 32) = 16;
    }
    else
    {
      *(_DWORD *)(a1 + 32) = 6;
    }
  }
  else
  {
    v10 = AMLIGetNamedChild(*(_QWORD **)(v1 + 760), 1380204895);
    if ( !v10 )
    {
      KeBugCheckEx(0xA5u, 0xDuLL, v1, 0x5244415FuLL, 0LL);
    }
    _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x100000000000uLL);
    v11 = *(volatile signed __int32 **)(a1 + 56);
    *(_DWORD *)(a1 + 32) = 10;
    if ( v11 )
    {
      AMLIDereferenceHandleEx(v11);
    }
    *(_QWORD *)(a1 + 56) = v10;
    v3 = ACPIGet(
           (__int64 *)v1,
           1380204895,
           -1610349566,
           0LL,
           0,
           (__int64)ACPIBuildCompleteMustSucceed,
           a1,
           v1 + 608,
           0LL);
  }
  v12 = 0;
  v13 = (const char *)&qword_1C00622D0;
  if ( v1 )
  {
    v14 = *(_QWORD *)(v1 + 8);
    v12 = v1;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(v1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x21u,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v3,
      v12,
      v2,
      v13);
  }
  if ( v3 == 259 )
  {
    return 0;
  }
  else
  {
    ACPIBuildCompleteMustSucceed(0LL, v3, 0LL, a1);
  }
  return (unsigned int)v3;
}
