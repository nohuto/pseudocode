/*
 * XREFs of ACPIBuildProcessDevicePhasePrr
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIWriteEventLogEntry
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePrr(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 *v5; // rdx
  unsigned int v6; // ebp
  unsigned int v8; // eax
  __int64 *v9; // rax
  __int64 v10; // rdx
  const char *v11; // rax
  const char *v12; // rcx

  v3 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 80;
  v5 = *(__int64 **)(a1 + 56);
  v6 = 0;
  *(_DWORD *)(a1 + 32) = 0;
  if ( *(_QWORD *)(v3 + 448) )
  {
    if ( v5 )
    {
      dword_1C006F938 = 0;
      pszDest = 0;
LABEL_8:
      FreeDataBuffs(v4, 1LL, a3);
    }
  }
  else if ( v5 )
  {
    if ( *(_WORD *)(a1 + 82) == 4 )
    {
      v8 = ACPIBuildDeviceResetPowerNode((_QWORD *)v3, v5, a1 + 80);
      dword_1C006F938 = 0;
      v6 = v8;
      pszDest = 0;
      goto LABEL_8;
    }
    ACPIWriteEventLogEntry(-1073414128, 0LL, 0);
  }
  v9 = AMLIGetNamedChild(*(_QWORD **)(v3 + 760), 1414746719);
  v10 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(v3 + 496) = v9;
  v11 = (const char *)&qword_1C00622D0;
  v12 = (const char *)&qword_1C00622D0;
  if ( (v10 & 0x200000000000LL) != 0 )
  {
    v11 = *(const char **)(v3 + 608);
    if ( (v10 & 0x400000000000LL) != 0 )
    {
      v12 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Fu,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v6,
      v3,
      v11,
      v12);
  }
  ACPIBuildCompleteMustSucceed(0LL, v6, 0LL, a1);
  return v6;
}
