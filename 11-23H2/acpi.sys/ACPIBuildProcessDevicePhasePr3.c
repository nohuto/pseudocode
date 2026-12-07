/*
 * XREFs of ACPIBuildProcessDevicePhasePr3
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDelayedDependencyRequest
 *     ACPIBuildDevicePowerNodes
 *     ACPIWriteEventLogEntry
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePr3(__int64 a1, __int64 a2, void *a3)
{
  ULONG_PTR v3; // rbx
  __int64 v4; // rbp
  unsigned int v5; // r14d
  __int64 *v7; // rax
  volatile signed __int32 **v8; // rsi
  __int64 *v9; // rdx
  unsigned int v10; // eax
  unsigned int v12; // edx
  ULONG_PTR v13; // rcx
  int v14; // eax
  const char *v15; // rax
  __int64 v16; // rdx
  const char *v17; // rcx

  v3 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 80;
  v5 = 0;
  if ( *(_QWORD *)(v3 + 488) || *(_QWORD *)(v3 + 440) )
  {
    v8 = (volatile signed __int32 **)(a1 + 56);
    if ( !*(_QWORD *)(a1 + 56) )
    {
      goto LABEL_12;
    }
    dword_1C006F938 = 0;
    pszDest = 0;
    goto LABEL_11;
  }
  v7 = AMLIGetNamedChild(*(_QWORD **)(v3 + 760), 861098079);
  *(_QWORD *)(v3 + 488) = v7;
  if ( !v7 )
  {
    *(_QWORD *)(v3 + 488) = *(_QWORD *)(v3 + 480);
  }
  v8 = (volatile signed __int32 **)(a1 + 56);
  v9 = *(__int64 **)(a1 + 56);
  if ( v9 )
  {
    if ( *(_WORD *)(v4 + 2) != 4 )
    {
      ACPIWriteEventLogEntry(-1073414128, 0LL, 0);
      goto LABEL_12;
    }
    v10 = ACPIBuildDevicePowerNodes(v3, v9, v4, 4);
    dword_1C006F938 = 0;
    v5 = v10;
    pszDest = 0;
LABEL_11:
    FreeDataBuffs(v4, 1LL, a3);
  }
LABEL_12:
  if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 28) = 5;
    return ACPIBuildDelayedDependencyRequest(a1, (__int64)&AcpiBuildDeviceList);
  }
  if ( (*(_DWORD *)(v3 + 1008) & 0x400040) == 0 )
  {
    v12 = 0;
    v13 = v3 + 408;
    while ( !*(_QWORD *)v13 || !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 96LL) )
    {
      ++v12;
      v13 += 8LL;
      if ( v12 > 4 )
      {
        goto LABEL_20;
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(v3 + 1008), 0x400000uLL);
    *(_DWORD *)(a1 + 20) |= 0x20u;
    return ACPIBuildDelayedDependencyRequest(a1, (__int64)&AcpiBuildDeviceList);
  }
LABEL_20:
  if ( (*(_BYTE *)(v3 + 8) & 2) != 0 )
  {
    if ( *v8 )
    {
      AMLIDereferenceHandleEx(*v8);
    }
    *v8 = 0LL;
    v14 = 31;
  }
  else
  {
    v14 = 30;
  }
  *(_DWORD *)(a1 + 32) = v14;
  v15 = (const char *)&qword_1C00622D0;
  v16 = *(_QWORD *)(v3 + 8);
  v17 = (const char *)&qword_1C00622D0;
  if ( (v16 & 0x200000000000LL) != 0 )
  {
    v15 = *(const char **)(v3 + 608);
    if ( (v16 & 0x400000000000LL) != 0 )
    {
      v17 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x2Au,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      v5,
      v3,
      v15,
      v17);
  }
  ACPIBuildCompleteMustSucceed(0LL, v5, 0LL, a1);
  return v5;
}
