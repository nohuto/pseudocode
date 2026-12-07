/*
 * XREFs of InitAcpiThrottleDomain
 * Callers:
 *     InitAcpiProcessorDomains
 * Callees:
 *     AcpiEval_PSD_TSD
 *     Display_xSD
 *     ValidateAcpi_PSD_TSD
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InitAcpiThrottleDomain(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  unsigned int *v4; // rdi
  char v6[4]; // [rsp+28h] [rbp-10h]
  char v7[4]; // [rsp+28h] [rbp-10h]
  unsigned int *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = AcpiEval_PSD_TSD(a1, 1146311775, &v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v8;
    v3 = ValidateAcpi_PSD_TSD(v8, 0, *(const wchar_t **)(a1 + 64));
    if ( v3 >= 0 )
    {
      v3 = 0;
      Display_xSD(v4, "_TSD");
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x2000u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v7 = v3;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0x12u,
          (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
          *(_DWORD *)v7);
      }
      v4 = v8;
    }
  }
  else
  {
    v4 = 0LL;
    if ( v2 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0x10u,
          (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = v2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0x11u,
        (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
        *(_DWORD *)v6);
    }
  }
  *(_QWORD *)(a1 + 520) = v4;
  return (unsigned int)v3;
}
