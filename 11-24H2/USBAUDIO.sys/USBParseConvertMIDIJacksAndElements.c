/*
 * XREFs of USBParseConvertMIDIJacksAndElements
 * Callers:
 *     USBParseConvertUnitsToFunctionUnits
 * Callees:
 *     _guard_dispatch_icall
 *     USBParseFindDescriptor
 *     USBParseFindDescriptorInConfiguration
 *     USBParseMIDIElement
 *     USBParseMIDIInJack
 *     USBParseMIDIOutJack
 */

__int64 __fastcall USBParseConvertMIDIJacksAndElements(__int64 a1)
{
  int v1; // ebp
  __int64 v2; // r13
  struct _USB_CONFIGURATION_DESCRIPTOR *v3; // r14
  __int64 v4; // rsi
  __int64 bNumInterfaces; // r12
  __int64 v6; // rax
  __int64 v7; // r15
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  PUSB_COMMON_DESCRIPTOR v9; // rdi
  PUSB_COMMON_DESCRIPTOR Descriptor; // rbx
  __int64 v13; // [rsp+78h] [rbp+10h]

  v1 = 0;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v13 = v2;
  v3 = *(struct _USB_CONFIGURATION_DESCRIPTOR **)(v2 + 40);
  if ( v3->bNumInterfaces )
  {
    v4 = 0LL;
    bNumInterfaces = v3->bNumInterfaces;
    do
    {
      v6 = *(_QWORD *)(v2 + 16);
      v7 = *(_QWORD *)(v4 + v6);
      if ( *(_BYTE *)(v7 + 6) == 3 )
      {
        DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                      (unsigned __int16 *)&v3->bLength,
                                      *(char **)(v4 + v6),
                                      36,
                                      7uLL);
        v9 = DescriptorInConfiguration;
        if ( DescriptorInConfiguration )
        {
          Descriptor = USBParseFindDescriptor(
                         v3,
                         DescriptorInConfiguration,
                         *(unsigned __int16 *)&DescriptorInConfiguration[2].bDescriptorType,
                         &DescriptorInConfiguration->bLength + DescriptorInConfiguration->bLength);
          if ( Descriptor )
          {
            do
            {
              if ( v1 < 0 )
              {
                break;
              }
              if ( (unsigned __int8)(Descriptor[1].bLength - 2) <= 2u )
              {
                v1 = USBParseMidiUnitMap[Descriptor[1].bLength](a1, v7, Descriptor);
                if ( v1 >= 0 )
                {
                  Descriptor = USBParseFindDescriptor(
                                 v3,
                                 v9,
                                 *(unsigned __int16 *)&v9[2].bDescriptorType,
                                 &Descriptor->bLength + Descriptor->bLength);
                }
              }
            }
            while ( Descriptor );
            v2 = v13;
          }
        }
      }
      v4 += 16LL;
      --bNumInterfaces;
    }
    while ( bNumInterfaces );
  }
  return (unsigned int)v1;
}
