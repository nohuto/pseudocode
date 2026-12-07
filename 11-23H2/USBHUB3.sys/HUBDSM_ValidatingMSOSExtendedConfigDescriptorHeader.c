/*
 * XREFs of HUBDSM_ValidatingMSOSExtendedConfigDescriptorHeader
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBDESC_ValidateMSOSExtendedConfigDescriptorHeader
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall HUBDSM_ValidatingMSOSExtendedConfigDescriptorHeader(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // r9
  int v5; // edx
  bool v6; // cf
  int v7; // edx
  bool v8; // zf
  void *v9; // r9
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h]
  int v14; // [rsp+30h] [rbp-30h]
  int v15; // [rsp+34h] [rbp-2Ch]
  void (__fastcall *v16)(__int64, ULONG); // [rsp+38h] [rbp-28h]
  void *v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  _BOOL8 v19; // [rsp+50h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 4077;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_1C006A1E8);
  v4 = *(_QWORD *)(v1 + 8);
  v18 = v1;
  v13 = 0LL;
  v5 = *(_DWORD *)(v3 + 4);
  LODWORD(v12) = *(unsigned __int16 *)(v1 + 1990);
  HIDWORD(v12) = *(_DWORD *)(v1 + 172);
  v19 = 0LL;
  *(_WORD *)((char *)&v13 + 5) = (v5 & 0x20) != 0;
  HIBYTE(v13) = (v5 & 0x2000) != 0;
  v6 = (v5 & 0x4000) != 0;
  v7 = *(_DWORD *)(v1 + 256);
  v8 = (*(_DWORD *)(v1 + 1644) & 0x200000) == 0;
  BYTE4(v13) = v6;
  v15 = 0;
  v19 = !v8;
  LODWORD(v3) = *(_DWORD *)(v4 + 220);
  v9 = *(void **)(v4 + 1432);
  v14 = v3;
  v16 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v17 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  if ( !HUBDESC_ValidateMSOSExtendedConfigDescriptorHeader(v1 + 1732, v7, (__int64)&v12, v9) )
  {
    *(_DWORD *)(v1 + 2432) = 1073807382;
    v2 = 4065;
    if ( (unk_1C006DE39 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        v10,
        &USBHUB3_ETW_EVENT_INVALID_MSOS_EXTENDED_CONFIGURATION_DESCRIPTOR_HEADER,
        (const GUID *)(v1 + 1516),
        *(_QWORD *)(v1 + 24),
        v12,
        v13);
    }
  }
  return v2;
}
