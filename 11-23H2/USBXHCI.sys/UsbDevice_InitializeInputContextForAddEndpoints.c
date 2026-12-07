/*
 * XREFs of UsbDevice_InitializeInputContextForAddEndpoints
 * Callers:
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Endpoint_Disable
 *     Endpoint_Enable
 *     UsbDevice_InitializeEndpointContext
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddddd
 *     WPP_RECORDER_SF_dqq
 */

__int64 __fastcall UsbDevice_InitializeInputContextForAddEndpoints(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r12d
  __int64 v6; // r14
  __int64 v7; // r14
  unsigned int v8; // edi
  __int64 v9; // r13
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ecx
  __int64 v13; // rax
  int v14; // r13d
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v19; // rax
  __int64 v20; // r8
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v22[4]; // [rsp+28h] [rbp-60h]
  int v23; // [rsp+30h] [rbp-58h]
  int v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+90h] [rbp+8h]
  _BYTE *v26; // [rsp+98h] [rbp+10h]

  v4 = 0;
  v26 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(a1 + 440),
                   off_1C0065090);
  v5 = 0;
  v6 = *(_QWORD *)((*(_BYTE *)(a1 + 657) != 0 ? 8 : 0) + a1 + 640);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 16);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = 0;
  if ( *(_DWORD *)(a2 + 24) )
  {
    while ( 1 )
    {
      v9 = 8LL * v8;
      v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(a2 + 32) + v9),
              off_1C00651A8);
      v10 = Endpoint_Enable((__m128i **)v25);
      v5 = v10;
      if ( v10 < 0 )
      {
        break;
      }
      v12 = *(_DWORD *)(a2 + 24);
      if ( ++v8 >= v12 )
      {
        if ( v12 )
        {
          do
          {
            v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                    WdfDriverGlobals,
                    *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * v4),
                    off_1C00651A8);
            v14 = *(_DWORD *)(v13 + 144);
            v15 = (unsigned int)(v14 - 1) + 2LL;
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 104LL) & 4) != 0 )
            {
              v16 = v15 << 6;
            }
            else
            {
              v16 = 32 * v15;
            }
            v17 = v7 + v16;
            UsbDevice_InitializeEndpointContext(a1, v13, v17);
            *(_DWORD *)(v7 + 4) |= 1 << v14;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_ddddd(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                *(unsigned __int8 *)(v17 + 2),
                *(unsigned __int16 *)(v17 + 6),
                (*(_DWORD *)(v17 + 4) >> 3) & 7,
                MessageGuid,
                *(_BYTE *)(a1 + 135));
            }
            ++v4;
          }
          while ( v4 < *(_DWORD *)(a2 + 24) );
        }
        return v5;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = v10;
      v23 = *(_DWORD *)(v25 + 144);
      *(_DWORD *)v22 = *(unsigned __int8 *)(a1 + 135);
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xCu,
        0x28u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(_DWORD *)v22,
        v23,
        v24);
    }
    for ( ; v8; --v8 )
    {
      v9 -= 8LL;
      v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(*(_QWORD *)(a2 + 32) + v9),
              off_1C00651A8);
      Endpoint_Disable(v19, 0LL, v20);
    }
    if ( *(_DWORD *)(a2 + 40) )
    {
      *v26 = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqq(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          *(unsigned __int8 *)(a1 + 135),
          v11,
          0x29u,
          MessageGuid);
      }
    }
  }
  return v5;
}
