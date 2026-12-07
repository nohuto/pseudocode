/*
 * XREFs of ACPIBuildProcessDevicePhasePsc
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteCommon
 *     ACPIDeviceInternalDelayedDeviceRequest
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_ddqss
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePsc(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v2; // r14d
  int *v3; // r12
  const char *v4; // r15
  __int64 v5; // r13
  int v6; // edi
  __int64 **v7; // rcx
  __int64 i; // rdx
  __int64 *v9; // rax
  __int64 v10; // rax
  const char *v11; // r8
  const char *v12; // rdx
  void *v13; // r8
  __int64 v14; // rax
  unsigned int v15; // edi
  ULONG_PTR v16; // r9
  unsigned __int64 v17; // rax
  int v18; // edi
  __int64 v19; // rcx
  const char *v20; // rax
  signed __int32 v21; // edx

  v1 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 32;
  *(_QWORD *)(v1 + 488) = AMLIGetNamedChild(*(_QWORD **)(v1 + 760), 861098079);
  KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
  v2 = 2;
  v3 = (int *)(v1 + 516);
  v4 = (const char *)&qword_1C00622D0;
  v5 = 4LL;
  do
  {
    v6 = 1;
    v7 = (__int64 **)(v1 + 416);
    for ( i = 1LL; i <= 3; ++i )
    {
      v9 = *v7;
      if ( *v7 )
      {
        while ( *((_DWORD *)v9 + 4) >= v2 )
        {
          v9 = (__int64 *)*v9;
          if ( !v9 )
          {
            v10 = *(_QWORD *)(v1 + 8);
            v11 = (const char *)&qword_1C00622D0;
            v12 = (const char *)&qword_1C00622D0;
            if ( (v10 & 0x200000000000LL) != 0 )
            {
              v11 = *(const char **)(v1 + 608);
              if ( (v10 & 0x400000000000LL) != 0 )
              {
                v12 = *(const char **)(v1 + 616);
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ddqss(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                6u,
                0x2Du,
                &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
                v6 - 1,
                v2 - 1,
                v1,
                v11,
                v12);
            }
            *v3 = v6;
            goto LABEL_12;
          }
        }
      }
      ++v6;
      ++v7;
    }
LABEL_12:
    ++v2;
    ++v3;
    --v5;
  }
  while ( v5 );
  *(_DWORD *)(v1 + 540) = *(_DWORD *)(v1 + 4LL * *(int *)(v1 + 536) + 508);
  KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
  v14 = *(_QWORD *)(v1 + 8);
  v15 = 1;
  if ( (v14 & 0x80000000) != 0 )
  {
    v15 = 4;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 56);
    if ( v16 && *(int *)(a1 + 48) >= 0 )
    {
      if ( (v14 & 0x80000) != 0 )
      {
        dword_1C006F938 = 0;
        pszDest = 0;
        FreeDataBuffs(a1 + 80, 1LL, v13);
        *(_DWORD *)(v1 + 384) = 1;
      }
      else
      {
        if ( *(_WORD *)(a1 + 82) != 1 )
        {
          KeBugCheckEx(0xA5u, 8uLL, v1, v16, *(unsigned __int16 *)(a1 + 82));
        }
        v17 = *(_QWORD *)(a1 + 96);
        if ( v17 < 4 )
        {
          v15 = DevicePowerStateTranslation[v17];
        }
        else
        {
          v15 = 0;
        }
        dword_1C006F938 = 0;
        pszDest = 0;
        FreeDataBuffs(a1 + 80, 1LL, v13);
      }
    }
  }
  v18 = ACPIDeviceInternalDelayedDeviceRequest((_QWORD *)v1, v15);
  v19 = *(_QWORD *)(v1 + 8);
  v20 = (const char *)&qword_1C00622D0;
  if ( (v19 & 0x200000000000LL) != 0 )
  {
    v4 = *(const char **)(v1 + 608);
    if ( (v19 & 0x400000000000LL) != 0 )
    {
      v20 = *(const char **)(v1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Eu,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v18,
      v1,
      v4,
      v20);
  }
  v21 = *(_DWORD *)(a1 + 32);
  if ( v18 < 0 )
  {
    *(_DWORD *)(a1 + 48) = v18;
  }
  *(_DWORD *)(a1 + 32) = 2;
  ACPIBuildCompleteCommon((volatile signed __int32 *)(a1 + 24), v21);
  return (unsigned int)v18;
}
