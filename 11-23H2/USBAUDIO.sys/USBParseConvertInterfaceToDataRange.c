/*
 * XREFs of USBParseConvertInterfaceToDataRange
 * Callers:
 *     USBParseGetAudioStreamingDataranges
 * Callees:
 *     IsAudioStreamValid
 *     USBParseFindDescriptorInConfiguration
 *     USBParseGetAudioSpecificInterface
 *     USBParseGetEndpointDescriptor
 *     USBParseGetNextAudioInterface
 */

__int64 __fastcall USBParseConvertInterfaceToDataRange(
        struct _USB_CONFIGURATION_DESCRIPTOR *a1,
        unsigned __int8 *a2,
        __int64 a3)
{
  unsigned int v3; // esi
  _BYTE *AudioSpecificInterface; // rax
  _BYTE *v8; // rbp
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax
  unsigned __int8 *p_bLength; // rbx
  PUSB_COMMON_DESCRIPTOR EndpointDescriptor; // rax
  int v12; // r13d
  PUSB_INTERFACE_DESCRIPTOR NextAudioInterface; // r12
  PUSB_COMMON_DESCRIPTOR v14; // rax
  PUSB_COMMON_DESCRIPTOR v15; // rcx
  PUSB_COMMON_DESCRIPTOR v16; // rax
  PUSB_COMMON_DESCRIPTOR v17; // rcx
  UCHAR bLength; // al
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  GUID v24; // xmm0
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned __int64 v28; // rcx
  int v29; // eax
  bool v30; // cf
  unsigned __int64 v31; // rcx
  unsigned __int8 v32; // al
  unsigned int v33; // ebx
  unsigned __int8 *v34; // rbp
  int v36; // ecx
  _DWORD *Pool2; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  unsigned __int8 *v40; // rbp
  unsigned int v41; // ecx

  v3 = 0;
  AudioSpecificInterface = USBParseGetAudioSpecificInterface(a1, a2, a3, 7uLL);
  v8 = AudioSpecificInterface;
  if ( !AudioSpecificInterface )
  {
    return v3;
  }
  DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                (unsigned __int16 *)&a1->bLength,
                                &AudioSpecificInterface[(unsigned __int8)*AudioSpecificInterface],
                                36,
                                8uLL);
  p_bLength = &DescriptorInConfiguration->bLength;
  if ( !DescriptorInConfiguration )
  {
    return v3;
  }
  *(_QWORD *)(a3 + 152) = DescriptorInConfiguration;
  *(_DWORD *)(a3 + 216) = *(unsigned __int16 *)(v8 + 5);
  *(_BYTE *)(a3 + 186) = v8[4];
  *(_QWORD *)(a3 + 136) = a2;
  *(_DWORD *)(a3 + 104) = DescriptorInConfiguration[3].bLength;
  EndpointDescriptor = USBParseGetEndpointDescriptor(a1, a2, 0);
  *(_QWORD *)(a3 + 168) = EndpointDescriptor;
  if ( !EndpointDescriptor )
  {
    return (unsigned int)-1073741668;
  }
  *(_DWORD *)(a3 + 220) = (unsigned __int16)EndpointDescriptor[2];
  if ( (EndpointDescriptor[1].bDescriptorType & 0xC) == 4 )
  {
    v12 = EndpointDescriptor[4].bLength & 0xF;
    NextAudioInterface = USBParseGetNextAudioInterface(a1, a2);
    v14 = USBParseFindDescriptorInConfiguration(
            (unsigned __int16 *)&a1->bLength,
            (char *)(*(_QWORD *)(a3 + 168) + **(unsigned __int8 **)(a3 + 168)),
            5,
            7uLL);
    v15 = v14;
    if ( !v14 || (v14[1].bLength & 0xF) != v12 || NextAudioInterface && v14 > (PUSB_COMMON_DESCRIPTOR)NextAudioInterface )
    {
      v15 = 0LL;
    }
    *(_QWORD *)(a3 + 176) = v15;
  }
  v16 = USBParseGetEndpointDescriptor(a1, a2, 1);
  *(_QWORD *)(a3 + 160) = v16;
  v17 = v16;
  if ( v16 )
  {
    if ( *(char *)(*(_QWORD *)(a3 + 168) + 2LL) < 0
      || (bLength = v16[2].bLength) == 0
      || !*(_WORD *)&v17[2].bDescriptorType
      || !*(_QWORD *)(a3 + 176) && (unsigned __int8)(bLength - 1) <= 1u )
    {
      v19 = *(unsigned __int16 *)(v8 + 5);
      if ( v19 > 0x1001 )
      {
        v25 = v19 - 4098;
        if ( v25 )
        {
          v26 = v25 - 4095;
          if ( v26 )
          {
            v27 = v26 - 2;
            if ( v27 )
            {
              if ( v27 != 252 )
              {
                return (unsigned int)-1073741198;
              }
              v24 = (GUID)KSDATAFORMAT_SUBTYPE_WMA_SPDIF;
            }
            else
            {
              v24 = (GUID)KSDATAFORMAT_SUBTYPE_DOLBY_MP3_SPDIF;
            }
          }
          else
          {
            v24 = (GUID)KSDATAFORMAT_SUBTYPE_DOLBY_AC3_SPDIF;
          }
        }
        else
        {
          v24 = KSDATAFORMAT_SUBTYPE_AC3_AUDIO;
        }
      }
      else if ( v19 == 4097 )
      {
        v24 = (GUID)KSDATAFORMAT_SUBTYPE_MPEG;
      }
      else
      {
        v20 = v19 - 1;
        if ( v20 && (v21 = v20 - 1) != 0 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              if ( v23 == 1 )
              {
                v24 = (GUID)KSDATAFORMAT_SUBTYPE_MULAW;
                goto LABEL_39;
              }
              return (unsigned int)-1073741198;
            }
            v24 = (GUID)KSDATAFORMAT_SUBTYPE_ALAW;
          }
          else
          {
            v24 = KSDATAFORMAT_SUBTYPE_IEEE_FLOAT;
          }
        }
        else
        {
          v24 = KSDATAFORMAT_SUBTYPE_PCM;
        }
      }
LABEL_39:
      *(GUID *)(a3 + 32) = v24;
      *(_QWORD *)a3 = 88LL;
      *(_QWORD *)(a3 + 8) = 0LL;
      *(GUID *)(a3 + 16) = KSDATAFORMAT_TYPE_AUDIO;
      *(GUID *)(a3 + 48) = KSDATAFORMAT_SPECIFIER_WAVEFORMATEX;
      v28 = (unsigned __int64)a1 + a1->wTotalLength;
      v29 = *(_WORD *)(v8 + 5) & 0xF000;
      if ( v29 )
      {
        if ( v29 == 4096 )
        {
          *(_QWORD *)(a3 + 64) = 6LL;
          *(_DWORD *)(a3 + 72) = 0;
          v30 = IsAudioStreamValid((__int64)p_bLength, *p_bLength, 9uLL, *(_WORD *)(v8 + 5) & 0xF000, v28);
          v31 = (unsigned __int64)(p_bLength + 9);
          v32 = p_bLength[8];
          goto LABEL_46;
        }
        if ( v29 != 0x2000 )
        {
          return 3221225628LL;
        }
        *(_DWORD *)(a3 + 64) = 2;
        *(_DWORD *)(a3 + 68) = 16;
        *(_DWORD *)(a3 + 72) = 16;
      }
      else
      {
        *(_DWORD *)(a3 + 64) = p_bLength[4];
        *(_DWORD *)(a3 + 68) = 8 * p_bLength[5];
        *(_DWORD *)(a3 + 72) = 8 * p_bLength[5];
        *(_BYTE *)(a3 + 187) = p_bLength[5];
      }
      v30 = IsAudioStreamValid((__int64)p_bLength, *p_bLength, 8uLL, *(_WORD *)(v8 + 5) & 0xF000, v28);
      v31 = (unsigned __int64)(p_bLength + 8);
      v32 = p_bLength[7];
LABEL_46:
      v33 = v32;
      v34 = (unsigned __int8 *)(v31 & -(__int64)v30);
      if ( v34 )
      {
        v36 = *(unsigned __int8 *)(v31 & -(__int64)v30)
            + ((*(unsigned __int8 *)((v31 & -(__int64)v30) + 1) + (*(unsigned __int8 *)((v31 & -(__int64)v30) + 2) << 8)) << 8);
        *(_DWORD *)(a3 + 76) = v36;
        *(_DWORD *)(a3 + 80) = v36;
        *(_DWORD *)(a3 + 108) = v32;
        if ( v32 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v32, 'AbxE');
          *(_QWORD *)(a3 + 120) = Pool2;
          if ( Pool2 )
          {
            *Pool2 = *(_DWORD *)(a3 + 76);
            if ( v33 > 1 )
            {
              v38 = 4LL;
              v39 = v33 - 1;
              v40 = v34 + 4;
              do
              {
                v41 = *(v40 - 1) + ((*v40 + (v40[1] << 8)) << 8);
                *(_DWORD *)(v38 + *(_QWORD *)(a3 + 120)) = v41;
                if ( v41 < *(_DWORD *)(a3 + 76) )
                {
                  *(_DWORD *)(a3 + 76) = v41;
                }
                if ( v41 > *(_DWORD *)(a3 + 80) )
                {
                  *(_DWORD *)(a3 + 80) = v41;
                }
                v40 += 3;
                v38 += 4LL;
                --v39;
              }
              while ( v39 );
            }
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
        else
        {
          *(_DWORD *)(a3 + 80) = v34[3] + ((v34[4] + (v34[5] << 8)) << 8);
        }
        return v3;
      }
      return 3221225628LL;
    }
  }
  return (unsigned int)-1073741438;
}
