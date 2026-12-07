/*
 * XREFs of InitAcpiLegacyPcc
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiEval_PCCP
 *     AcquirePccInterface
 *     ValidatePccEntry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall InitAcpiLegacyPcc(_QWORD *a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax

  v2 = AcquirePccInterface((__int64)a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      a1[26],
      0LL);
    v4 = AcpiEval_PCCP((__int64)a1, a1 + 73);
    v3 = v4;
    if ( v4 < 0 )
    {
      if ( v4 == -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0xCu,
            (LPGUID)&WPP_b6560786892036652bc7bcd6b58e391e_Traceguids);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)3,
          0xDu,
          (LPGUID)&WPP_b6560786892036652bc7bcd6b58e391e_Traceguids,
          v4);
      }
      goto LABEL_19;
    }
    v3 = ValidatePccEntry((_DWORD *)a1[73]);
    if ( v3 >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)dword_1C001F5DC - 1) > 0x26 )
      {
LABEL_19:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, a1[26]);
        return (unsigned int)v3;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DD(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)1,
          0xEu,
          (LPGUID)&WPP_b6560786892036652bc7bcd6b58e391e_Traceguids,
          *(_DWORD *)dword_1C001F5DC,
          40);
      }
      v3 = -1073741823;
    }
    a1[35] &= ~0x80000000uLL;
    goto LABEL_19;
  }
  if ( v2 == -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)2,
        0xAu,
        (LPGUID)&WPP_b6560786892036652bc7bcd6b58e391e_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xBu,
      (LPGUID)&WPP_b6560786892036652bc7bcd6b58e391e_Traceguids,
      v2);
  }
  return (unsigned int)v3;
}
