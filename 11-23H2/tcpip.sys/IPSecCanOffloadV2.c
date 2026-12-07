/*
 * XREFs of IPSecCanOffloadV2
 * Callers:
 *     IPSecCanOffloadSa
 * Callees:
 *     IPSecInterfaceSupportsAuthAlgoV2
 *     IPSecInterfaceSupportsNullEspV2
 *     IPSecIsAhSa
 *     IPSecIsEspSa
 *     IPSecMapEncryptionAlgoToOffloadIdsV2
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     WPP_SF_s
 */

char __fastcall IPSecCanOffloadV2(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  int v4; // r11d
  const char *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r10
  int v11; // r11d
  unsigned int v12; // ebp
  unsigned int v13; // edi
  __int64 v14; // r11
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9

  v4 = *(_DWORD *)(a1 + 120);
  *a4 = 0;
  if ( v4 == 6 && !*(_BYTE *)(a2 + 76) )
  {
    v8 = "IPv6 not implemented";
    goto LABEL_38;
  }
  if ( (unsigned int)IPSecIsAhSa(a1) && !*(_BYTE *)(v9 + 79) )
  {
    v8 = "AH-not supported";
    goto LABEL_38;
  }
  if ( (unsigned int)IPSecIsEspSa(a1) && !*(_BYTE *)(v10 + 80) )
  {
    v8 = "ESP-not supported";
    goto LABEL_38;
  }
  if ( v11 == 4 && (*(_WORD *)(a1 + 1078) || *(_WORD *)(a1 + 1076)) && (*(_DWORD *)(v10 + 88) & 1) == 0 )
  {
    v8 = "Multiple encapsulations not supported";
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(a1 + 504) & 0x100) != 0 )
  {
    if ( !*(_BYTE *)(v10 + 83) )
    {
      v8 = "Tunnel mode not supported";
      goto LABEL_38;
    }
  }
  else if ( !*(_BYTE *)(v10 + 82) )
  {
    v8 = "Transport mode not supported";
    goto LABEL_38;
  }
  v12 = *(_DWORD *)(a1 + 184);
  v13 = 0;
  *a3 = 176;
  if ( v12 )
  {
    v14 = *(_QWORD *)(a1 + 192);
    while ( 1 )
    {
      v15 = 0LL;
      a2 = 2LL * v13;
      if ( *(_DWORD *)(v14 + 16LL * v13) == 1 )
      {
        goto LABEL_31;
      }
      if ( *(_DWORD *)(v14 + 16LL * v13) == 2 )
      {
        break;
      }
      if ( *(_DWORD *)(v14 + 16LL * v13) == 3 )
      {
        v16 = *(_QWORD *)(v14 + 16LL * v13 + 8);
      }
      else
      {
        v15 = *(_QWORD *)(v14 + 16LL * v13 + 8);
        v16 = v15 + 48;
      }
      if ( v16 )
      {
        v17 = IPSecMapEncryptionAlgoToOffloadIdsV2(*(_BYTE *)(v16 + 1));
        if ( (v17 & *(_DWORD *)(v10 + 96)) == 0 )
        {
          v8 = "Cipher not supported";
          goto LABEL_38;
        }
        *a3 += *(unsigned __int16 *)(v18 + 8);
      }
LABEL_32:
      if ( v15 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV2(v10, *(_BYTE *)(v15 + 1)) )
        {
          v8 = "Authentication hash not supported";
          goto LABEL_38;
        }
        *a3 += *(unsigned __int16 *)(v19 + 8);
      }
      if ( ++v13 >= v12 )
      {
        goto LABEL_36;
      }
    }
    if ( !IPSecInterfaceSupportsNullEspV2(v10) )
    {
      v8 = "ESP auth. only (null) not supported";
      goto LABEL_38;
    }
LABEL_31:
    v15 = *(_QWORD *)(v14 + 8 * a2 + 8);
    goto LABEL_32;
  }
LABEL_36:
  if ( *(_DWORD *)(v10 + 100) > *(_DWORD *)(v10 + 68) )
  {
    return 1;
  }
  *a4 = 1;
  v8 = "Exceeded number of offloadable SA's";
LABEL_38:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_s(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_a977b2c2fc4e3a09bbc8d406ba146b41_Traceguids, v8);
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    IPSecTraceSaV4(a1, a2);
  }
  else
  {
    IPSecTraceSaV6(a1);
  }
  return 0;
}
