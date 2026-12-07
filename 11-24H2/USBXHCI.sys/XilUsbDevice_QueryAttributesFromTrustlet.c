/*
 * XREFs of XilUsbDevice_QueryAttributesFromTrustlet
 * Callers:
 *     UsbDevice_UpdateUsbDevice
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     Etw_ReportFatalError
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

char __fastcall XilUsbDevice_QueryAttributesFromTrustlet(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *Pool2; // rax
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  USHORT v8; // r9
  char v9; // al
  char v10; // cl
  __int64 v12; // [rsp+38h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-31h]
  __int64 v14; // [rsp+50h] [rbp-21h]
  int v15; // [rsp+58h] [rbp-19h]
  int v16; // [rsp+5Ch] [rbp-15h]
  _QWORD v17[10]; // [rsp+68h] [rbp-9h] BYREF

  memset(v17, 0, 0x48uLL);
  Pool2 = *(_QWORD **)(a1 + 672);
  v4 = Pool2[1];
  v5 = *(_QWORD *)(v4 + 112);
  if ( *(_BYTE *)(a1 + 665) )
  {
    LOBYTE(v2) = v5 != 0;
    Debug_FreAssertMsg(
      "Secure channel must not be NULL",
      v2,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
      677LL);
    v6 = *(_QWORD *)(a1 + 616);
    v12 = 0LL;
    v16 = 0;
    v14 = v6;
    v15 = 45;
    v13 = 0LL;
    LODWORD(Pool2) = SecureChannel_SendRequestSynchronously(v5, (GUID *)&v12, 40, (__int64)v17, 72);
    if ( (int)Pool2 >= 0 )
    {
      LODWORD(Pool2) = v17[0];
      if ( SLODWORD(v17[0]) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (char)Pool2;
        }
        v8 = 15;
        goto LABEL_5;
      }
      LOBYTE(v7) = BYTE5(v17[0]);
      if ( WORD2(v17[0]) == 256 )
      {
        Etw_ReportFatalError(v7, v4, 0, 4149, 0LL, 0LL);
        LOBYTE(v7) = BYTE5(v17[0]);
      }
      v9 = BYTE4(v17[0]);
      *(_BYTE *)(a1 + 681) = v7;
      v10 = BYTE6(v17[0]);
      *(_BYTE *)(a1 + 680) = v9;
      LOBYTE(Pool2) = HIBYTE(v17[4]);
      *(_BYTE *)(a1 + 696) = HIBYTE(v17[4]);
      *(_BYTE *)(a1 + 682) = v10;
      if ( v10 )
      {
        Pool2 = *(_QWORD **)(a1 + 688);
        if ( Pool2
          || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ICHX'), (*(_QWORD *)(a1 + 688) = Pool2) != 0LL) )
        {
          *(_OWORD *)Pool2 = *(_OWORD *)((char *)v17 + 7);
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)((char *)&v17[2] + 7);
        }
      }
      if ( *(_BYTE *)(a1 + 682) )
      {
        Pool2 = *(_QWORD **)(a1 + 704);
        if ( Pool2
          || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'ICHX'), (*(_QWORD *)(a1 + 704) = Pool2) != 0LL) )
        {
          *(_OWORD *)Pool2 = *(_OWORD *)&v17[5];
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)&v17[7];
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 14;
LABEL_5:
      LOBYTE(Pool2) = WPP_RECORDER_SF_d(
                        *(PVOID *)(v4 + 72),
                        2u,
                        0xCu,
                        v8,
                        (LPGUID)&WPP_c178f7ac65573d960a7e83319222bb81_Traceguids,
                        (_DWORD)Pool2);
    }
  }
  return (char)Pool2;
}
