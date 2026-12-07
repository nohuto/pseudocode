/*
 * XREFs of PinGetCategoryForBridgePin
 * Callers:
 *     PinBuildDescriptors
 * Callees:
 *     PinGetTerminalUnit
 */

__int64 __fastcall PinGetCategoryForBridgePin(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 i; // rdx
  int v7; // ecx
  GUID v8; // xmm0
  int v9; // eax
  GUID v10; // xmm0

  result = PinGetTerminalUnit((__int64 *)(a1 + 80), a2);
  v5 = result;
  for ( i = 0LL; (unsigned int)i < 0xA; i = (unsigned int)(i + 1) )
  {
    result = *((unsigned __int16 *)&RemapTable + 4 * i);
    if ( *(_DWORD *)(v4 + 40) == (_DWORD)result )
    {
      result = *((unsigned __int16 *)&RemapTable + 4 * i + 1);
      if ( *(_DWORD *)(v4 + 44) == (_DWORD)result )
      {
        v7 = *((_DWORD *)&RemapTable + 2 * i + 1);
        goto LABEL_8;
      }
    }
  }
  LOBYTE(v7) = 0;
LABEL_8:
  *(GUID *)v3 = GUID_NULL;
  if ( !v5 )
  {
    return result;
  }
  if ( *(_DWORD *)(v5 + 68) == 2305 )
  {
    v8 = KSCATEGORY_AUDIO;
LABEL_30:
    *(GUID *)v3 = v8;
    return result;
  }
  v9 = *(unsigned __int16 *)(v5 + 68) - 537781792;
  *(_DWORD *)(v3 + 4) = 298907407;
  *(_DWORD *)v3 = v9;
  *(_DWORD *)(v3 + 8) = -1610606663;
  *(_DWORD *)(v3 + 12) = -1775164727;
  if ( (v7 & 1) != 0 )
  {
    if ( *(_QWORD *)v3 == *(_QWORD *)&KSNODETYPE_SPEAKER.Data1
      && *(_QWORD *)(v3 + 8) == *(_QWORD *)KSNODETYPE_SPEAKER.Data4 )
    {
      v10 = KSNODETYPE_COMMUNICATION_SPEAKER;
LABEL_24:
      *(GUID *)v3 = v10;
      goto LABEL_25;
    }
    if ( *(_QWORD *)v3 == *(_QWORD *)&KSNODETYPE_MICROPHONE.Data1
      && *(_QWORD *)(v3 + 8) == *(_QWORD *)KSNODETYPE_MICROPHONE.Data4 )
    {
      v10 = KSNODETYPE_PERSONAL_MICROPHONE;
      goto LABEL_24;
    }
  }
  else if ( (v7 & 2) != 0
         && (*(_QWORD *)v3 == *(_QWORD *)&KSNODETYPE_SPEAKER.Data1
          && *(_QWORD *)(v3 + 8) == *(_QWORD *)KSNODETYPE_SPEAKER.Data4
          || *(_QWORD *)v3 == *(_QWORD *)&KSNODETYPE_MICROPHONE.Data1
          && *(_QWORD *)(v3 + 8) == *(_QWORD *)KSNODETYPE_MICROPHONE.Data4) )
  {
    v10 = KSNODETYPE_HANDSET;
    goto LABEL_24;
  }
LABEL_25:
  result = *(_QWORD *)&KSNODETYPE_HEADSET.Data1;
  if ( *(_QWORD *)v3 == *(_QWORD *)&KSNODETYPE_HEADSET.Data1 )
  {
    result = *(_QWORD *)KSNODETYPE_HEADSET.Data4;
    if ( *(_QWORD *)(v3 + 8) == *(_QWORD *)KSNODETYPE_HEADSET.Data4 )
    {
      if ( *(_DWORD *)(v5 + 20) )
      {
        v8 = KSNODETYPE_COMMUNICATION_SPEAKER;
      }
      else
      {
        v8 = KSNODETYPE_PERSONAL_MICROPHONE;
      }
      goto LABEL_30;
    }
  }
  return result;
}
