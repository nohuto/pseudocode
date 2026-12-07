/*
 * XREFs of USBParseGetMIDIStreamingEndpointDescriptor
 * Callers:
 *     USBMidiInPipePrimer
 *     USBParseGetMIDIStreamingDatarange
 * Callees:
 *     __security_check_cookie
 *     USBParseFindDescriptorInConfiguration
 */

__int64 __fastcall USBParseGetMIDIStreamingEndpointDescriptor(unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  unsigned __int8 *v4; // rsi
  unsigned __int8 *v7; // r9
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  PUSB_COMMON_DESCRIPTOR v9; // rbx
  __int64 bDescriptorType; // rax
  __int64 v11; // rcx
  PUSB_COMMON_DESCRIPTOR v13; // rax
  _DWORD v14[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(unsigned __int8 **)(a2 + 24);
  v7 = *(unsigned __int8 **)(*(_QWORD *)(a2 + 48) + 8LL * a3);
  DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(a1, (char *)&v7[*v7], 37, 4uLL);
  v9 = DescriptorInConfiguration;
  if ( !DescriptorInConfiguration )
  {
    return 0LL;
  }
  bDescriptorType = DescriptorInConfiguration[1].bDescriptorType;
  if ( v9->bLength < (unsigned __int64)(bDescriptorType + 4)
    || !(_BYTE)bDescriptorType
    || (char *)&v9[2] + bDescriptorType > (char *)a1 + a1[1] )
  {
    v14[0] = 53956371;
    v14[1] = 1;
    v14[2] = -1073741438;
    RtlLogUnexpectedCodepath((__int64)v14);
    return 0LL;
  }
  v11 = a3 + 1;
  if ( (unsigned int)v11 < v4[4] )
  {
    if ( (unsigned __int64)v9 < *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v11) )
    {
      return (__int64)v9;
    }
    return 0LL;
  }
  v13 = USBParseFindDescriptorInConfiguration(a1, (char *)&v4[*v4], 4, 9uLL);
  if ( !v13 )
  {
    return (__int64)v9;
  }
  return (unsigned __int64)v9 & -(__int64)(v9 < v13);
}
