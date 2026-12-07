/*
 * XREFs of USBParseGetMIDIStreamingEndpointDescriptor
 * Callers:
 *     USBMidiInPipePrimer
 *     USBParseGetMIDIStreamingDatarange
 * Callees:
 *     USBParseFindDescriptorInConfiguration
 */

unsigned __int8 *__fastcall USBParseGetMIDIStreamingEndpointDescriptor(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned __int8 *v4; // rsi
  unsigned __int8 *v7; // r10
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  unsigned __int8 *p_bLength; // rbx
  __int64 bDescriptorType; // rax
  __int64 v11; // rcx
  bool v12; // cf
  PUSB_COMMON_DESCRIPTOR v13; // rax

  v4 = *(unsigned __int8 **)(a2 + 24);
  v7 = *(unsigned __int8 **)(*(_QWORD *)(a2 + 48) + 8LL * a3);
  DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(a1, (char *)&v7[*v7], 37, 4uLL);
  p_bLength = &DescriptorInConfiguration->bLength;
  if ( DescriptorInConfiguration )
  {
    bDescriptorType = DescriptorInConfiguration[1].bDescriptorType;
    if ( *p_bLength >= (unsigned __int64)(bDescriptorType + 4)
      && (_BYTE)bDescriptorType
      && &p_bLength[bDescriptorType + 4] <= (unsigned __int8 *)a1 + a1[1] )
    {
      v11 = a3 + 1;
      if ( (unsigned int)v11 >= v4[4] )
      {
        v13 = USBParseFindDescriptorInConfiguration(a1, (char *)&v4[*v4], 4, 9uLL);
        if ( !v13 )
        {
          return p_bLength;
        }
        v12 = p_bLength < (unsigned __int8 *)v13;
      }
      else
      {
        v12 = (unsigned __int64)p_bLength < *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v11);
      }
      if ( v12 )
      {
        return p_bLength;
      }
    }
  }
  return 0LL;
}
