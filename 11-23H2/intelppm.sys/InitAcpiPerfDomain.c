/*
 * XREFs of InitAcpiPerfDomain
 * Callers:
 *     InitAcpiProcessorDomains
 * Callees:
 *     AcpiEval_PSD_TSD
 *     Display_xSD
 *     ValidateAcpi_PSD_TSD
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpiPerfDomain(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  unsigned int *v4; // rdi
  unsigned int *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = AcpiEval_PSD_TSD(a1, 1146310751, &v6);
  if ( v3 < 0 )
  {
    v4 = 0LL;
    if ( v3 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0xDu,
          (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xEu,
        (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
        v3);
    }
  }
  else
  {
    v4 = v6;
    LOBYTE(v2) = 1;
    v3 = ValidateAcpi_PSD_TSD(v6, v2);
    if ( v3 < 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x200u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0xFu,
          (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
          v3);
      }
      v4 = v6;
    }
    else
    {
      v3 = 0;
      Display_xSD(v4, "_PSD");
    }
  }
  *(_QWORD *)(a1 + 472) = v4;
  return (unsigned int)v3;
}
