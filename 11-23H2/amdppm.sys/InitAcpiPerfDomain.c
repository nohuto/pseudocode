/*
 * XREFs of InitAcpiPerfDomain
 * Callers:
 *     InitAcpiProcessorDomains
 * Callees:
 *     AcpiEval_PSD_TSD
 *     Display_xSD
 *     ValidateAcpi_PSD_TSD
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall InitAcpiPerfDomain(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  int v4; // ebx
  unsigned int *v5; // rdi
  char v7[4]; // [rsp+28h] [rbp-10h]
  char v8[4]; // [rsp+28h] [rbp-10h]
  unsigned int *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = AcpiEval_PSD_TSD(a1, 1146310751, &v9);
  v4 = v2;
  if ( v2 >= 0 )
  {
    v5 = v9;
    LOBYTE(v3) = 1;
    v4 = ValidateAcpi_PSD_TSD(v9, v3);
    if ( v4 >= 0 )
    {
      v4 = 0;
      Display_xSD(v5, "_PSD");
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x200u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = v4;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0xFu,
          (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
          *(_DWORD *)v8);
      }
      v5 = v9;
    }
  }
  else
  {
    v5 = 0LL;
    if ( v2 == -1073741772 )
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
      *(_DWORD *)v7 = v2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xEu,
        (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
        *(_DWORD *)v7);
    }
  }
  *(_QWORD *)(a1 + 472) = v5;
  return (unsigned int)v4;
}
