/*
 * XREFs of UsbDevice_ReconfigureEndpoint
 * Callers:
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     memset
 *     UsbDevice_InitializeEndpointContext
 *     WPP_RECORDER_SF_DD
 */

char __fastcall UsbDevice_ReconfigureEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // r9d
  __int64 v11; // r14
  __int64 *v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // rbp
  char v17; // al
  char *v18; // rsi
  int v19; // ecx
  __int64 v20; // rdx
  int v21; // r15d
  __int64 v22; // r8
  __int64 v23; // r8
  unsigned int i; // r8d
  int v25; // eax
  __int64 *v26; // rax
  char v27; // cl
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v34; // [rsp+90h] [rbp+8h]
  __int64 v35; // [rsp+98h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(v6 + 88);
  v34 = v7;
  v35 = *(_QWORD *)(v6 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v6 + 72),
      4u,
      0xCu,
      0x46u,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      *(unsigned __int8 *)(a1 + 135),
      *(_DWORD *)(a2 + 144));
  }
  v8 = 0;
  v9 = *(_QWORD *)((*(_BYTE *)(a1 + 657) != 0 ? 648LL : 640LL) + a1);
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 44);
  }
  else
  {
    v10 = 0;
  }
  v11 = a1 + 640;
  v12 = (__int64 *)(a1 + 648);
  if ( !*(_BYTE *)(a1 + 657) )
  {
    v12 = (__int64 *)(a1 + 640);
  }
  v13 = *v12;
  if ( v13 )
  {
    v14 = *(void **)(v13 + 16);
  }
  else
  {
    v14 = 0LL;
  }
  memset(v14, 0, v10);
  v15 = a1 + 640;
  if ( *(_BYTE *)(a1 + 657) )
  {
    v15 = a1 + 648;
  }
  if ( *(_QWORD *)v15 )
  {
    v16 = *(_DWORD **)(*(_QWORD *)v15 + 16LL);
  }
  else
  {
    v16 = 0LL;
  }
  v17 = -(*(_DWORD *)(v7 + 104) & 4);
  v16[1] |= 1u;
  v18 = (char *)v16 + (v17 != 0 ? 64LL : 32LL);
  if ( *(_BYTE *)(a1 + 136) )
  {
    v19 = *(_DWORD *)v18 | 0x4000000;
    *(_DWORD *)v18 = v19;
    v18[7] = *(_BYTE *)(a1 + 140);
    if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      if ( *(_DWORD *)(a1 + 144) > 1u )
      {
        *(_DWORD *)v18 = v19 | 0x2000000;
      }
      *((_DWORD *)v18 + 2) ^= (*((_DWORD *)v18 + 2) ^ (*(_DWORD *)(a1 + 148) << 16)) & 0x30000;
    }
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 336LL), 0x3Du) )
  {
    if ( !*(_BYTE *)(a1 + 136) )
    {
      v20 = *(_QWORD *)(a1 + 24);
      if ( v20 )
      {
        if ( *(int *)(a1 + 20) < 2
          && *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                           WdfDriverGlobals,
                           v20,
                           off_1C00652C0)
                       + 144) > 1u )
        {
          *(_DWORD *)v18 |= 0x2000000u;
        }
      }
    }
  }
  v21 = *(_DWORD *)(a2 + 144);
  v22 = (unsigned int)(v21 - 1) + 2LL;
  if ( (*(_DWORD *)(v34 + 104) & 4) != 0 )
  {
    v23 = v22 << 6;
  }
  else
  {
    v23 = 32 * v22;
  }
  UsbDevice_InitializeEndpointContext(a1, a2, (__int64)v16 + v23);
  for ( i = 0; i < 0x20; ++i )
  {
    v25 = *(_DWORD *)(a1 + 152);
    if ( _bittest(&v25, i) )
    {
      *(_DWORD *)v18 = (i << 27) | *(_DWORD *)v18 & 0x7FFFFFF;
    }
  }
  v16[1] |= 1 << v21;
  *v16 |= 1 << v21;
  memset((void *)(a1 + 456), 0, 0x60uLL);
  *(_QWORD *)(a1 + 504) = a1;
  *(_QWORD *)(a1 + 496) = UsbDevice_ConfigureEndpointCompletion;
  *(_DWORD *)(a1 + 492) = *(_DWORD *)(a1 + 492) & 0xFFFF01FF | 0x3000;
  *(_BYTE *)(a1 + 495) = *(_BYTE *)(a1 + 135);
  v26 = (__int64 *)(a1 + 640);
  v27 = *(_BYTE *)(a1 + 657);
  if ( v27 )
  {
    v26 = (__int64 *)(a1 + 648);
  }
  v28 = *v26;
  if ( v28 )
  {
    v29 = *(_QWORD *)(v28 + 24);
  }
  else
  {
    v29 = 0LL;
  }
  *(_QWORD *)(a1 + 480) = v29;
  v30 = (__int64 *)(a1 + 640);
  if ( v27 )
  {
    v30 = (__int64 *)(a1 + 648);
  }
  v31 = *v30;
  if ( v31 )
  {
    v32 = *(_QWORD *)(v31 + 16);
  }
  else
  {
    v32 = 0LL;
  }
  *(_QWORD *)(a1 + 528) = v32;
  if ( v27 )
  {
    v11 = a1 + 648;
  }
  if ( *(_QWORD *)v11 )
  {
    v8 = *(_DWORD *)(*(_QWORD *)v11 + 44LL);
  }
  *(_QWORD *)(a1 + 552) = a3;
  *(_QWORD *)(a1 + 560) = a4;
  *(_DWORD *)(a1 + 536) = v8;
  *(_DWORD *)(a1 + 540) = 1;
  *(_QWORD *)(a1 + 544) = a1;
  return Command_SendCommand(v35, a1 + 456);
}
