/*
 * XREFs of Controller_ExecuteDSM
 * Callers:
 *     Controller_ConfigureS0IdleSettings
 *     Controller_ExecuteDSMToSendPORTSCValues
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_PopulateDeviceFlagsFromACPI
 *     Controller_QueryControllerCapabilitiesFromACPI
 *     Controller_QuerySupportedDSMs
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memcpy_s
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_q_guid_L
 *     WPP_RECORDER_SF_q_guid_Ld
 *     WPP_RECORDER_SF_q_guid_LLLLL
 */

__int64 __fastcall Controller_ExecuteDSM(__int64 *a1, const void *a2, int a3, int a4, void *a5, unsigned __int16 a6)
{
  unsigned int v6; // edi
  __int64 v7; // r13
  int v11; // ecx
  unsigned __int16 *Pool2; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int16 *v16; // rbx
  __int64 v17; // rcx
  rsize_t v18; // r9
  void *v19; // r8
  rsize_t v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  int v26; // [rsp+20h] [rbp-99h]
  int v27; // [rsp+20h] [rbp-99h]
  int v28; // [rsp+60h] [rbp-59h]
  _QWORD v30[3]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v31; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int16 *v32; // [rsp+88h] [rbp-31h]
  int v33; // [rsp+90h] [rbp-29h]
  int v34; // [rsp+94h] [rbp-25h]
  rsize_t DstSize; // [rsp+98h] [rbp-21h]
  void *Src; // [rsp+A0h] [rbp-19h]
  __int64 v37; // [rsp+A8h] [rbp-11h] BYREF
  int v38; // [rsp+B0h] [rbp-9h] BYREF
  char v39[16]; // [rsp+B4h] [rbp-5h]

  v6 = 0;
  v7 = *a1;
  Src = a5;
  HIDWORD(v31) = 0;
  HIDWORD(v30[0]) = 0;
  v37 = 0LL;
  v11 = 4;
  if ( a6 >= 4u )
  {
    v11 = a6;
  }
  DstSize = a6;
  v28 = v11 + 56;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v11 + 56), 'ICHX');
  v16 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1130980673;
    *((_DWORD *)Pool2 + 1) = 1297302623;
    *((_DWORD *)Pool2 + 2) = v28;
    *((_DWORD *)Pool2 + 3) = 4;
    *((_DWORD *)Pool2 + 4) = 1048578;
    memcpy_s(Pool2 + 10, 0x10uLL, a2, 0x10uLL);
    v17 = 4LL;
    if ( v16[9] >= 4u )
    {
      v17 = v16[9];
    }
    v18 = DstSize;
    v19 = Src;
    v20 = DstSize;
    *(_DWORD *)((char *)v16 + v17 + 24) = a3;
    *(_DWORD *)((char *)v16 + v17 + 20) = 0x40000;
    *(_DWORD *)((char *)v16 + v17 + 28) = 0x40000;
    *(_DWORD *)((char *)v16 + v17 + 32) = a4;
    *(unsigned __int16 *)((char *)v16 + v17 + 36) = 2;
    *(unsigned __int16 *)((char *)v16 + v17 + 38) = a6;
    memcpy_s((char *)v16 + v17 + 40, v20, v19, v18);
    v33 = v28;
    v30[1] = &v38;
    v31 = 1LL;
    v34 = 0;
    v32 = v16;
    *(_OWORD *)v39 = 0LL;
    v38 = 1114596673;
    v30[0] = 1LL;
    v30[2] = 20LL;
    v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 336))(WdfDriverGlobals, v7);
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int64 *, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01023 + 1488))(
           WdfDriverGlobals,
           v21,
           0LL,
           3325956LL,
           &v31,
           v30,
           0LL,
           &v37) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q_guid_Ld((PVOID)a1[9], v22, v23, v24, v27);
      }
    }
    else if ( v38 == 1114596673 )
    {
      if ( *(_DWORD *)&v39[4] && *(_WORD *)&v39[10] )
      {
        v22 = (unsigned int)*(unsigned __int16 *)&v39[10] - 1;
        if ( (unsigned __int64)*(unsigned __int16 *)&v39[10] - 1 > 3 )
        {
          v22 = 3LL;
        }
        v6 = *(_DWORD *)&v39[12] & ((256 << (8 * v22)) - 1);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q_guid_LLLLL(
          (PVOID)a1[9],
          v22,
          *(unsigned __int16 *)&v39[10],
          *(unsigned int *)&v39[4],
          v27,
          v7,
          (__int64)a2,
          a3);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q_guid_L((PVOID)a1[9], v22, v23, v24, v27);
    }
    ExFreePoolWithTag(v16, 'ICHX');
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_d((PVOID)a1[9], v13, v14, v15, v26, (__int64)a2);
  }
  return v6;
}
