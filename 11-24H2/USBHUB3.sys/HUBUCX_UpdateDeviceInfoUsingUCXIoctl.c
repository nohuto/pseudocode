/*
 * XREFs of HUBUCX_UpdateDeviceInfoUsingUCXIoctl
 * Callers:
 *     HUBDSM_UpdatingDeviceInformationInEnum
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_CheckIfU2ShouldBeSetForEnumeratedDevice
 *     HUBUCX_ComputeUsb20HardwareLpmParameters
 *     HUBUCX_SubmitUcxIoctl
 *     memset
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBUCX_UpdateDeviceInfoUsingUCXIoctl(__int64 *a1)
{
  __int64 v2; // rbx
  _DWORD *v3; // rsi
  int v4; // edx
  int v5; // eax
  unsigned int v6; // edx
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  NTSTATUS result; // eax
  char v11[4]; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  v3 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                   WdfDriverGlobals,
                   a1[55],
                   0LL);
  memset(v3, 0, 0x48uLL);
  v4 = v3[6] | 0xB;
  v3[6] = v4;
  v5 = v4 | 4;
  v6 = v4 & 0xFFFFFFFB;
  if ( (*(_BYTE *)(v2 + 2512) & 4) == 0 )
  {
    v6 = v5;
  }
  v3[6] = v6;
  if ( (*((_DWORD *)a1 + 413) & 0x400) != 0 )
  {
    v3[6] = v6 | 0x10;
  }
  *v3 = 72;
  *((_QWORD *)v3 + 1) = *(_QWORD *)(*a1 + 248);
  *((_QWORD *)v3 + 2) = a1[3];
  *((_QWORD *)v3 + 4) = (char *)a1 + 1996;
  *((_QWORD *)v3 + 5) = a1[258];
  v7 = a1[1];
  *((_DWORD *)a1 + 683) = 1;
  if ( (*(_DWORD *)(v7 + 204) & 0x800) != 0 )
  {
    *((_DWORD *)a1 + 683) = 4;
    v3[6] |= 0x80u;
  }
  if ( (unsigned int)HUBMISC_CheckIfU2ShouldBeSetForEnumeratedDevice((__int64)a1) == 4089 )
  {
    v8 = *((unsigned __int16 *)a1 + 1106);
  }
  else
  {
    v8 = 0;
  }
  v3[12] = v8;
  if ( (a1[205] & 2) != 0 )
  {
    *((_BYTE *)v3 + 52) = 1;
  }
  HUBUCX_ComputeUsb20HardwareLpmParameters((__int64)a1, (__int64)v3);
  if ( (*((_DWORD *)a1 + 618) & 0x80u) != 0 )
  {
    v9 = *((_DWORD *)a1 + 410);
    if ( (v9 & 0x20) != 0 && (v9 & 2) == 0 && *(_DWORD *)(a1[1] + 208) == 512 )
    {
      v3[6] |= 0x40u;
      if ( *(_BYTE *)(*a1 + 240) )
      {
        *((_WORD *)v3 + 32) = 20;
      }
      else
      {
        *((_WORD *)v3 + 32) = *(unsigned __int8 *)(a1[314] + 5);
      }
    }
  }
  result = HUBUCX_SubmitUcxIoctl(a1, 0x491023u);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(a1[1] + 1432),
             2u,
             5u,
             0x21u,
             &WPP_036ace0f9b2d345c91a8bb02840d6ef8_Traceguids,
             *(_DWORD *)v11);
  }
  return result;
}
