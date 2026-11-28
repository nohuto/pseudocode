/*
 * XREFs of GetChannelDescForInterface @ 0x1C0013F6C
 * Callers:
 *     InitCSInfo @ 0x1C0014424 (InitCSInfo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 */

PUSB_INTERFACE_DESCRIPTOR __fastcall GetChannelDescForInterface(__int64 a1)
{
  struct _USB_CONFIGURATION_DESCRIPTOR *v2; // rdx
  PUSB_INTERFACE_DESCRIPTOR v3; // rdi
  unsigned __int8 *p_bLength; // rbx
  PUSB_INTERFACE_DESCRIPTOR v5; // rcx
  __int64 bLength; // rax
  struct _USB_INTERFACE_DESCRIPTOR *v7; // rdx
  unsigned __int8 *p_bInterfaceProtocol; // rcx
  __int64 v9; // rax
  unsigned __int8 *i; // rdx

  v2 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 48);
  v3 = 0LL;
  p_bLength = &v2->bLength + v2->wTotalLength;
  v5 = USBD_ParseConfigurationDescriptorEx(v2, v2, -1, 0, 13, -1, -1);
  if ( v5 )
  {
    while ( p_bLength >= (unsigned __int8 *)v5
         && p_bLength - (unsigned __int8 *)v5 <= 0xFFFF
         && (unsigned __int64)(p_bLength - (unsigned __int8 *)v5) >= 2 )
    {
      bLength = v5->bLength;
      if ( v5->bDescriptorType == 34 )
      {
        v7 = (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + bLength);
        v3 = v5;
        if ( (unsigned __int8)bLength < 7u )
          return 0LL;
        if ( v5 > v7 )
          v7 = (struct _USB_INTERFACE_DESCRIPTOR *)p_bLength;
        if ( v7 <= (struct _USB_INTERFACE_DESCRIPTOR *)p_bLength )
          p_bLength = &v7->bLength;
        if ( (unsigned __int64)(p_bLength - (unsigned __int8 *)v5) < 7 )
          return 0LL;
        if ( (unsigned int)((_DWORD)p_bLength - (_DWORD)v5) > 7 )
        {
          p_bInterfaceProtocol = &v5->bInterfaceProtocol;
          v9 = p_bLength - p_bInterfaceProtocol;
          for ( i = p_bInterfaceProtocol + 2; p_bLength >= p_bInterfaceProtocol && v9 <= 0xFFFF && v9; i += 2 )
          {
            if ( p_bInterfaceProtocol && *p_bInterfaceProtocol == 1 )
              return v3;
            if ( p_bInterfaceProtocol > i )
              break;
            p_bInterfaceProtocol += 2;
            v9 -= 2LL;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(i) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1376),
              (_DWORD)i,
              8,
              16,
              (__int64)&WPP_2fcc211725523483532039b5cf2bdb62_Traceguids);
          }
          return 0LL;
        }
        return v3;
      }
      if ( !(_BYTE)bLength || v5 > (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + 2 * bLength) )
        return v3;
      v5 = (PUSB_INTERFACE_DESCRIPTOR)((char *)v5 + v5->bLength);
    }
  }
  return v3;
}
