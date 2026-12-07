/*
 * XREFs of TR_ValidateSecureTransferType
 * Callers:
 *     Bulk_RetrieveNextStage
 * Callees:
 *     Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage
 *     WPP_RECORDER_SF_DDi
 */

__int64 __fastcall TR_ValidateSecureTransferType(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  char v11[4]; // [rsp+28h] [rbp-20h]
  char v12[4]; // [rsp+28h] [rbp-20h]
  char v13[4]; // [rsp+30h] [rbp-18h]
  char v14[4]; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( *(_WORD *)(a2 + 2) != 8
    && *(_WORD *)(a2 + 2) != 9
    && *(_WORD *)(a2 + 2) != 10
    && *(_WORD *)(a2 + 2) != 50
    && *(_WORD *)(a2 + 2) != 55
    && *(_WORD *)(a2 + 2) != 56 )
  {
    v5 = (unsigned int)*(unsigned __int16 *)(a2 + 2) - 57;
    if ( (unsigned int)v5 <= 1 )
    {
      if ( *(_BYTE *)(a1 + 280) )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(a1 + 48) + 672LL) )
        {
          Feature_SecureUSBDeviceFirmwareHashCheck__private_ReportDeviceUsage();
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v9 = *(_QWORD *)(a1 + 56);
            *(_DWORD *)v14 = *(_DWORD *)(v9 + 144);
            *(_DWORD *)v12 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
            WPP_RECORDER_SF_DDi(
              *(PVOID *)(v9 + 80),
              2u,
              v8,
              0x1Fu,
              (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
              *(_DWORD *)v12,
              *(_DWORD *)v14,
              a2);
          }
          return (unsigned int)-1073741790;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v6 = *(_QWORD *)(a1 + 48);
          v7 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)v13 = *(_DWORD *)(v7 + 144);
          *(_DWORD *)v11 = *(unsigned __int8 *)(v6 + 135);
          WPP_RECORDER_SF_DDi(
            *(PVOID *)(v7 + 80),
            2u,
            v5,
            0x1Eu,
            (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
            *(_DWORD *)v11,
            *(_DWORD *)v13,
            a2);
        }
        return (unsigned int)-1073741811;
      }
    }
  }
  return v2;
}
