/*
 * XREFs of USBParseGetAudioStreamingDataranges
 * Callers:
 *     USBParseGetDatarangesAndModes
 * Callees:
 *     IsSupportedFormat
 *     IsZeroBWInterface
 *     memset
 *     USBHwSelectStreamingAudioInterface
 *     USBParseConvertInterfaceToDataRange
 *     USBParseGetNextAudioInterface
 */

__int64 __fastcall USBParseGetAudioStreamingDataranges(
        __int64 a1,
        struct _USB_CONFIGURATION_DESCRIPTOR *a2,
        LONG a3,
        _QWORD *a4,
        __int64 a5)
{
  PUSB_INTERFACE_DESCRIPTOR i; // rax
  unsigned __int8 *p_bLength; // rbp
  int v11; // esi
  PUSB_INTERFACE_DESCRIPTOR NextAudioInterface; // r14
  __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // eax
  __int64 (__fastcall **v16)(PVOID *); // rax
  __int64 v17; // rcx
  struct _KSPIN v19; // [rsp+40h] [rbp-168h] BYREF
  _QWORD v20[22]; // [rsp+D0h] [rbp-D8h] BYREF

  for ( i = USBD_ParseConfigurationDescriptorEx(a2, a2, a3, -1, 1, 2, -1);
        ;
        i = USBParseGetNextAudioInterface(a2, p_bLength) )
  {
    p_bLength = &i->bLength;
    if ( !i || IsZeroBWInterface(a2, &i->bLength) )
    {
      break;
    }
  }
  if ( p_bLength )
  {
    memset(&v19, 0, sizeof(v19));
    memset(v20, 0, sizeof(v20));
    v20[2] = a1;
    v19.Context = v20;
    v11 = USBHwSelectStreamingAudioInterface(&v19, p_bLength);
  }
  else
  {
    v11 = -1073741438;
  }
  NextAudioInterface = USBD_ParseConfigurationDescriptorEx(a2, a2, a3, -1, 1, 2, -1);
  if ( NextAudioInterface )
  {
    v13 = a5 + 128;
    while ( 1 )
    {
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      if ( !IsZeroBWInterface(a2, &NextAudioInterface->bLength) )
      {
        if ( IsSupportedFormat(a2, &NextAudioInterface->bLength, v14) )
        {
          *(_QWORD *)(v13 + 16) = p_bLength;
          v11 = USBParseConvertInterfaceToDataRange(a2, &NextAudioInterface->bLength, v13 - 128);
          if ( v11 >= 0 )
          {
            break;
          }
        }
      }
LABEL_29:
      NextAudioInterface = USBParseGetNextAudioInterface(a2, &NextAudioInterface->bLength);
      if ( !NextAudioInterface )
      {
        return (unsigned int)v11;
      }
    }
    v15 = *(_DWORD *)(v13 + 88) & 0xF000;
    if ( v15 )
    {
      if ( v15 == 4096 )
      {
        v16 = (__int64 (__fastcall **)(PVOID *))USBType2PinDispatch;
        *(_DWORD *)(v13 - 16) = 920;
LABEL_23:
        *(_QWORD *)v13 = v16;
LABEL_24:
        if ( *(_DWORD *)(v13 - 20) )
        {
          v11 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), *(PVOID *)(v13 - 8), ExFreePool);
          if ( v11 < 0 )
          {
            ExFreePool(*(PVOID *)(v13 - 8));
          }
        }
        if ( a4 )
        {
          *a4 = v13 - 128;
          *(_DWORD *)(v13 - 124) |= 2u;
          a4[1] = &unk_1400283A8;
          a4 += 2;
          v13 += 232LL;
        }
        goto LABEL_29;
      }
      if ( v15 != 0x2000 )
      {
        goto LABEL_24;
      }
      v16 = &USBType3PinDispatch;
    }
    else
    {
      if ( *(char *)(*(_QWORD *)(v13 + 40) + 2LL) < 0 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
        *(_QWORD *)v13 = &USBCapturePinDispatch;
        *(_DWORD *)(v13 - 16) = 12 * *(_DWORD *)(v17 + 208) * (*(_DWORD *)(v13 + 92) + 12) + 2800;
        goto LABEL_24;
      }
      v16 = &USBType1PinDispatch;
    }
    *(_DWORD *)(v13 - 16) = 1008;
    goto LABEL_23;
  }
  return (unsigned int)v11;
}
