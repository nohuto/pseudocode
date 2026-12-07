/*
 * XREFs of UsbDevice_UpdateUsbDevice
 * Callers:
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_UpdateCompletion
 * Callees:
 *     __security_check_cookie
 *     Etw_DeviceUpdate
 *     Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage
 *     memset
 *     RootHub_IsDeviceNative
 *     RootHub_SetPortResumeTime
 *     RootHub_Update20HardwareLpmParameters
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall UsbDevice_UpdateUsbDevice(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  int v11; // eax
  USHORT v12; // r9
  char v13; // cl
  _OWORD *v14; // rax
  _OWORD *v15; // rax
  int MessageGuid; // [rsp+20h] [rbp-69h]
  char v18[8]; // [rsp+28h] [rbp-61h]
  __int64 v19; // [rsp+40h] [rbp-49h] BYREF
  __int128 v20; // [rsp+48h] [rbp-41h]
  __int64 v21; // [rsp+58h] [rbp-31h]
  int v22; // [rsp+60h] [rbp-29h]
  int v23; // [rsp+64h] [rbp-25h]
  _QWORD v24[10]; // [rsp+70h] [rbp-19h] BYREF

  if ( (*(_DWORD *)(a2 + 24) & 8) != 0 && *(_BYTE *)(a2 + 52) )
  {
    *(_BYTE *)(a1 + 136) = 1;
  }
  if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a2 + 32);
    *(_OWORD *)(a1 + 116) = *(_OWORD *)v4;
    *(_WORD *)(a1 + 132) = *(_WORD *)(v4 + 16);
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
  {
    *(_BYTE *)(a1 + 568) = *(_BYTE *)(a2 + 60) & 1;
    RootHub_Update20HardwareLpmParameters(
      *(_QWORD **)(*(_QWORD *)(a1 + 8) + 152LL),
      *(_DWORD *)(a1 + 44),
      *(_DWORD *)(a2 + 60),
      *(_BYTE *)(a1 + 135));
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    RootHub_SetPortResumeTime(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 152LL), *(_DWORD *)(a1 + 44), *(_WORD *)(a2 + 64));
    *(_BYTE *)(a1 + 569) = 1;
  }
  if ( (unsigned int)Feature_USB4PowerImprovements__private_IsEnabledDeviceUsage()
    && (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
  {
    *(_BYTE *)(a2 + 66) = RootHub_IsDeviceNative(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 152LL), *(_DWORD *)(a1 + 44));
  }
  memset(v24, 0, 0x48uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
  v9 = *(_QWORD *)(v8 + 112);
  if ( *(_BYTE *)(a1 + 657) )
  {
    if ( !v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v5,
          v6,
          v7,
          MessageGuid,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
          165,
          "Secure channel must not be NULL");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
    v10 = *(_QWORD *)(a1 + 608);
    v19 = 0LL;
    v23 = 0;
    v21 = v10;
    v22 = 45;
    v20 = 0LL;
    v11 = SecureChannel_SendRequestSynchronously(v9, (GUID *)&v19, 40, (__int64)v24, 72);
    if ( v11 >= 0 )
    {
      v11 = v24[0];
      if ( SLODWORD(v24[0]) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return Etw_DeviceUpdate(0LL, a1);
        }
        v12 = 15;
        goto LABEL_22;
      }
      v13 = BYTE6(v24[0]);
      *(_WORD *)(a1 + 672) = WORD2(v24[0]);
      *(_BYTE *)(a1 + 688) = HIBYTE(v24[4]);
      *(_BYTE *)(a1 + 674) = v13;
      if ( v13 )
      {
        if ( !*(_QWORD *)(a1 + 680) )
        {
          *(_QWORD *)(a1 + 680) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ICHX');
        }
        v14 = *(_OWORD **)(a1 + 680);
        if ( v14 )
        {
          *v14 = *(_OWORD *)((char *)v24 + 7);
          v14[1] = *(_OWORD *)((char *)&v24[2] + 7);
        }
      }
      if ( *(_BYTE *)(a1 + 674) )
      {
        if ( !*(_QWORD *)(a1 + 696) )
        {
          *(_QWORD *)(a1 + 696) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ICHX');
        }
        v15 = *(_OWORD **)(a1 + 696);
        if ( v15 )
        {
          *v15 = *(_OWORD *)&v24[5];
          v15[1] = *(_OWORD *)&v24[7];
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 14;
LABEL_22:
      *(_DWORD *)v18 = v11;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v8 + 72),
        2u,
        0xCu,
        v12,
        (LPGUID)&WPP_d9bb91b14c983b49a4cd15189f1ffdfb_Traceguids,
        *(_QWORD *)v18);
    }
  }
  return Etw_DeviceUpdate(0LL, a1);
}
