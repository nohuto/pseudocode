/*
 * XREFs of ACPIBuildProcessRunMethodPhaseCheckPep
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessRunMethodPhaseCheckPep(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // rbp
  int v4; // edi
  __int64 v5; // rcx
  const char *v6; // rax
  __int64 v8; // rax
  const char *v9; // rdx
  const char *v10; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_1400753D8;
  v4 = 0;
  if ( (*(_QWORD *)(v1 + 8) & 0x8000000000000LL) != 0 )
  {
    *(_DWORD *)(a1 + 32) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = 4;
    if ( (*(_DWORD *)(v1 + 1120) & 0x2000000) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 1120), 0x2000000uLL);
      v4 = AcpiNotifyPlExtDiscoverDeviceAsync(
             *(volatile signed __int32 **)(v1 + 760),
             (__int64)&ACPIBuildDiscoverDeviceCompletion,
             a1);
      if ( v4 < 0 )
      {
        v8 = *(_QWORD *)(v1 + 8);
        v9 = byte_1400753D8;
        v10 = byte_1400753D8;
        if ( (v8 & 0x200000000000LL) != 0 )
        {
          v9 = *(const char **)(v1 + 608);
          if ( (v8 & 0x400000000000LL) != 0 )
          {
            v10 = *(const char **)(v1 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0x3Bu,
            (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
            v4,
            v1,
            v9,
            v10);
        }
      }
    }
  }
  v5 = *(_QWORD *)(v1 + 8);
  v6 = byte_1400753D8;
  if ( (v5 & 0x200000000000LL) != 0 )
  {
    v2 = *(const char **)(v1 + 608);
    if ( (v5 & 0x400000000000LL) != 0 )
    {
      v6 = *(const char **)(v1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x3Cu,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      v4,
      v1,
      v2,
      v6);
  }
  if ( v4 != 259 )
  {
    ACPIBuildCompleteMustSucceed(0LL, v4, 0LL, a1);
  }
  return (unsigned int)v4;
}
