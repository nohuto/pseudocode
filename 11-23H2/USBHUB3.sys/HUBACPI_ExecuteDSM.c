/*
 * XREFs of HUBACPI_ExecuteDSM
 * Callers:
 *     HUBPSM20_DisengagingSDM845HighSpeedWorkaround
 *     HUBPSM20_EngagingSDM845HighSpeedWorkaround
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memcpy_s
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_q_guid_L
 *     WPP_RECORDER_SF_q_guid_Ld
 *     WPP_RECORDER_SF_q_guid_LLLLL
 */

__int64 __fastcall HUBACPI_ExecuteDSM(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  unsigned int v6; // edi
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+28h] [rbp-79h]
  int v17; // [rsp+38h] [rbp-69h]
  int v18; // [rsp+40h] [rbp-61h]
  _QWORD v19[3]; // [rsp+68h] [rbp-39h] BYREF
  int v20[2]; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int16 *v21; // [rsp+88h] [rbp-19h]
  __int64 v22; // [rsp+90h] [rbp-11h]
  int v23[2]; // [rsp+98h] [rbp-9h] BYREF
  int v24; // [rsp+A0h] [rbp-1h] BYREF
  char v25[16]; // [rsp+A4h] [rbp+3h]

  v4 = *(_QWORD *)(a1 + 16);
  v20[1] = 0;
  HIDWORD(v19[0]) = 0;
  v6 = 0;
  *(_QWORD *)v23 = 0LL;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3CuLL, 'p3HU');
  v9 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 2) = 60;
    *(_DWORD *)Pool2 = 1130980673;
    *((_DWORD *)Pool2 + 1) = 1297302623;
    *((_DWORD *)Pool2 + 3) = 4;
    *((_DWORD *)Pool2 + 4) = 1048578;
    memcpy_s(Pool2 + 10, 0x10uLL, &GUID_DSM_SDM845_HS_RH_PORT_RESET_WORKAROUND, 0x10uLL);
    v10 = v9[9];
    if ( (unsigned __int16)v10 < 4u )
    {
      v10 = 4LL;
    }
    *(_DWORD *)((char *)v9 + v10 + 20) = 0x40000;
    *(_DWORD *)((char *)v9 + v10 + 24) = 1;
    *(_DWORD *)((char *)v9 + v10 + 28) = 0x40000;
    *(_DWORD *)((char *)v9 + v10 + 32) = a4;
    *(_DWORD *)((char *)v9 + v10 + 36) = 2;
    memcpy_s((char *)v9 + v10 + 40, 0LL, 0LL, 0LL);
    v19[1] = &v24;
    *(_QWORD *)v20 = 1LL;
    v22 = 60LL;
    v21 = v9;
    *(_OWORD *)v25 = 0LL;
    v24 = 1114596673;
    v19[0] = 1LL;
    v19[2] = 20LL;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, v4);
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, int *, _QWORD *, _QWORD, int *))(WdfFunctions_01015 + 1488))(
           WdfDriverGlobals,
           v11,
           0LL,
           3325956LL,
           v20,
           v19,
           0LL,
           v23) >= 0 )
    {
      if ( v24 == 1114596673 )
      {
        if ( *(_DWORD *)&v25[4] && *(_WORD *)&v25[10] )
        {
          v12 = (unsigned int)*(unsigned __int16 *)&v25[10] - 1;
          if ( (unsigned __int64)*(unsigned __int16 *)&v25[10] - 1 > 3 )
          {
            v12 = 3LL;
          }
          v6 = *(_DWORD *)&v25[12] & ((256 << (8 * v12)) - 1);
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q_guid_LLLLL(
            *(PVOID *)(a1 + 2520),
            v12,
            *(unsigned __int16 *)&v25[10],
            *(unsigned int *)&v25[4],
            v16,
            v4,
            v17,
            v18);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q_guid_L(*(PVOID *)(a1 + 2520), v12, v13, v14, v16);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q_guid_Ld(*(PVOID *)(a1 + 2520), v12, v13, v14, v16);
    }
    ExFreePoolWithTag(v9, 'p3HU');
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_d(*(PVOID *)(a1 + 2520));
  }
  return v6;
}
