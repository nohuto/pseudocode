/*
 * XREFs of UsbDevice_InitializeInputContextForAddEndpoints
 * Callers:
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 * Callees:
 *     _guard_dispatch_icall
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
  __int64 v5; // rbp
  __int64 v6; // rbp
  unsigned int i; // edi
  unsigned int v8; // eax
  __int64 v9; // rax
  int v10; // r13d
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v15; // r13
  __int64 v16; // r12
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rax
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v21[8]; // [rsp+30h] [rbp-58h]
  char v22[8]; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+40h] [rbp-48h]
  __int64 v24; // [rsp+48h] [rbp-40h]
  unsigned int v25; // [rsp+90h] [rbp+8h]
  _BYTE *v26; // [rsp+98h] [rbp+10h]

  v4 = 0;
  v26 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(a1 + 448),
                   off_14006EF00);
  v25 = 0;
  v5 = *(_QWORD *)((*(_BYTE *)(a1 + 665) != 0 ? 8 : 0) + a1 + 648);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 16);
  }
  else
  {
    v6 = 0LL;
  }
  for ( i = 0; ; ++i )
  {
    v8 = *(_DWORD *)(a2 + 24);
    if ( i >= v8 )
    {
      if ( v8 )
      {
        do
        {
          v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                 WdfDriverGlobals,
                 *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8LL * v4),
                 off_14006F068);
          v10 = *(_DWORD *)(v9 + 160);
          v11 = (unsigned int)(v10 - 1) + 2LL;
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL) + 104LL) & 4) != 0 )
          {
            v12 = v11 << 6;
          }
          else
          {
            v12 = 32 * v11;
          }
          v13 = v6 + v12;
          UsbDevice_InitializeEndpointContext(a1, v9, (unsigned int *)v13);
          *(_DWORD *)(v6 + 4) |= 1 << v10;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v24) = *(unsigned __int8 *)(v13 + 2);
            LODWORD(v23) = *(unsigned __int16 *)(v13 + 6);
            *(_DWORD *)v22 = (*(_DWORD *)(v13 + 4) >> 3) & 7;
            *(_DWORD *)v21 = v10;
            WPP_RECORDER_SF_ddddd(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              *(unsigned __int8 *)(v13 + 2),
              0xCu,
              0x38u,
              (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
              *(_BYTE *)(a1 + 143),
              *(_QWORD *)v21,
              *(_QWORD *)v22,
              v23,
              v24);
          }
          ++v4;
        }
        while ( v4 < *(_DWORD *)(a2 + 24) );
      }
      return v25;
    }
    v15 = 8LL * i;
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(a2 + 32) + v15),
            off_14006F068);
    v17 = Endpoint_Enable(v16);
    v25 = v17;
    if ( v17 < 0 )
    {
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      0xCu,
      0x36u,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      *(unsigned __int8 *)(a1 + 143),
      *(_DWORD *)(v16 + 160),
      v17);
  }
  for ( ; i; --i )
  {
    v15 -= 8LL;
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(*(_QWORD *)(a2 + 32) + v15),
            off_14006F068);
    Endpoint_Disable(v19, 0LL);
  }
  if ( *(_DWORD *)(a2 + 40) )
  {
    *v26 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqq(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        *(unsigned __int8 *)(a1 + 143),
        v18,
        0x37u,
        MessageGuid);
    }
  }
  return v25;
}
