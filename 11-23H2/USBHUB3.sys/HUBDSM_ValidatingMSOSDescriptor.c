/*
 * XREFs of HUBDSM_ValidatingMSOSDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0p_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDSM_ValidatingMSOSDescriptor(__int64 a1)
{
  __int64 v1; // rbx
  _UNKNOWN **v2; // rcx
  unsigned int v3; // edi
  char v5[4]; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  if ( *(_DWORD *)(v1 + 256) == 18 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
      WdfDriverGlobals,
      WdfDriverGlobals->Driver,
      off_1C006A1E8);
    if ( RtlCompareMemory((const void *)(v1 + 2082), L"MSFT100", 0xEuLL) == 14 )
    {
      v3 = 4077;
      *(_BYTE *)(v1 + 2052) = *(_BYTE *)(v1 + 2096);
      return v3;
    }
  }
  else
  {
    v2 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v5 = *(_DWORD *)(v1 + 256);
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x5Du,
        &WPP_8d032ab049113d718a947e634e262d78_Traceguids,
        *(_DWORD *)v5);
    }
  }
  v3 = 4065;
  if ( (unk_1C006DE39 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      (__int64)v2,
      &USBHUB3_ETW_EVENT_INVALID_MSOS_DESCRIPTOR,
      (const GUID *)(v1 + 1516),
      *(_QWORD *)(v1 + 24));
  }
  return v3;
}
