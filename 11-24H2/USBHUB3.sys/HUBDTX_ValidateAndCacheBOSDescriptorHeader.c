/*
 * XREFs of HUBDTX_ValidateAndCacheBOSDescriptorHeader
 * Callers:
 *     HUBDSM_ValidatingAlternateBOSDescriptorHeader
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateBOSDescriptor
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBDTX_ValidateAndCacheBOSDescriptorHeader(__int64 a1)
{
  unsigned __int8 *v1; // r14
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // edx
  bool v8; // cf
  __int64 v9; // rdx
  bool v10; // zf
  void *v11; // rbx
  _OWORD v13[4]; // [rsp+40h] [rbp-69h] BYREF
  int v14[4]; // [rsp+80h] [rbp-29h] BYREF
  __int128 v15; // [rsp+90h] [rbp-19h]
  __int128 v16; // [rsp+A0h] [rbp-9h]
  __int64 v17; // [rsp+B0h] [rbp+7h]
  unsigned __int8 *v18; // [rsp+B8h] [rbp+Fh]
  unsigned __int8 *v19; // [rsp+C0h] [rbp+17h]
  int v20; // [rsp+C8h] [rbp+1Fh]
  int v21; // [rsp+CCh] [rbp+23h]
  _OWORD *v22; // [rsp+D0h] [rbp+27h]
  int v23; // [rsp+D8h] [rbp+2Fh]
  __int16 v24; // [rsp+DCh] [rbp+33h]
  int v25; // [rsp+110h] [rbp+67h] BYREF

  v1 = (unsigned __int8 *)(a1 + 1740);
  v3 = 4077;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C1E8);
  v6 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v13[0] + 1) = 0LL;
  *(_QWORD *)&v13[3] = 0LL;
  v7 = *(_DWORD *)(v4 + 4);
  LODWORD(v13[0]) = *(unsigned __int16 *)(a1 + 1998);
  DWORD1(v13[0]) = *(_DWORD *)(a1 + 172);
  *(_WORD *)((char *)v13 + 13) = (v7 & 0x20) != 0;
  DWORD1(v13[1]) = 0;
  HIBYTE(v13[0]) = (v7 & 0x2000) != 0;
  v8 = (v7 & 0x4000) != 0;
  v9 = *(unsigned int *)(a1 + 264);
  v10 = (*(_DWORD *)(a1 + 1652) & 0x200000) == 0;
  BYTE12(v13[0]) = v8;
  *((_QWORD *)&v13[2] + 1) = a1;
  *(_QWORD *)&v13[3] = !v10;
  LODWORD(v13[1]) = *(_DWORD *)(v6 + 220);
  *((_QWORD *)&v13[1] + 1) = HUBMISC_LogDescriptorValidationErrorForDevice;
  *(_QWORD *)&v13[2] = &HUBMISC_LogDescriptorValidationWarningForDevice;
  if ( (unsigned int)v9 >= 5 )
  {
    v11 = *(void **)(v6 + 1432);
    v21 = 0;
    v23 = 0;
    v24 = 0;
    v20 = v9;
    *(_OWORD *)v14 = v13[0];
    v25 = 0;
    v15 = v13[1];
    v16 = v13[2];
    v17 = *(_QWORD *)&v13[3];
    v18 = v1;
    v19 = &v1[v9];
    memset(v13, 0, sizeof(v13));
    v22 = v13;
    if ( HUBDESC_InternalValidateBOSDescriptor(v1, (__int64)v14, &v25, 0LL, v11) )
    {
      return v3;
    }
    *(_DWORD *)(a1 + 2440) = 1073807378;
  }
  else
  {
    *(_DWORD *)(a1 + 2440) = 1073807378;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dD(*(PVOID *)(v6 + 1432), 2u, 5u, 0x3Cu, &WPP_8d942a446ee73fbe0ddbce9c983ce144_Traceguids, v9, 5);
    }
  }
  v3 = 4065;
  if ( (unk_14006FE59 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v5,
      &USBHUB3_ETW_EVENT_INVALID_BOS_DESCRIPTOR_HEADER,
      (const GUID *)(a1 + 1524),
      *(_QWORD *)(a1 + 24));
  }
  return v3;
}
