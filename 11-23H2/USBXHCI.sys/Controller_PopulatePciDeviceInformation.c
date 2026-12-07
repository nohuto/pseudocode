/*
 * XREFs of Controller_PopulatePciDeviceInformation
 * Callers:
 *     Controller_RetrievePciData
 *     Controller_RetrieveUrsData
 * Callees:
 *     Controller_PopulateVIAFirmwareVersion
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_ddd
 */

__int64 __fastcall Controller_PopulatePciDeviceInformation(
        PVOID AutoLogContext,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _QWORD *a5,
        unsigned __int16 *a6,
        __int64 a7,
        unsigned __int64 *a8)
{
  int v10; // r14d
  int v11; // r15d
  __int64 result; // rax
  __int64 v14; // [rsp+28h] [rbp-40h]
  char v15[4]; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  char v17[4]; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+38h] [rbp-30h]

  v10 = a4;
  v11 = a3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = a4;
    *(_DWORD *)v15 = a3;
    WPP_RECORDER_SF_ddd(
      AutoLogContext,
      4u,
      4u,
      0x85u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a2,
      *(_DWORD *)v15,
      *(_DWORD *)v17);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v18) = *((unsigned __int8 *)a6 + 8);
      LODWORD(v16) = a6[1];
      LODWORD(v14) = *a6;
      WPP_RECORDER_SF_DDD(
        AutoLogContext,
        4u,
        4u,
        0x86u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v14,
        v16,
        v18);
    }
  }
  if ( *a6 == 4358 )
  {
    Controller_PopulateVIAFirmwareVersion(AutoLogContext, (__int64)a5, (__int64)a6, a8);
  }
  *(_DWORD *)a7 = *a6;
  *(_DWORD *)(a7 + 4) = a6[1];
  *(_WORD *)(a7 + 8) = *((unsigned __int8 *)a6 + 8);
  *(_WORD *)(a7 + 24) = a6[22];
  *(_WORD *)(a7 + 26) = a6[23];
  *(_QWORD *)(a7 + 32) = a5[1];
  *(_QWORD *)(a7 + 40) = a5[6];
  result = a5[7];
  *(_QWORD *)(a7 + 48) = result;
  *(_DWORD *)(a7 + 12) = a2;
  *(_DWORD *)(a7 + 16) = v11;
  *(_DWORD *)(a7 + 20) = v10;
  return result;
}
