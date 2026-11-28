/*
 * XREFs of IPSecCanOffloadV2 @ 0x1C0266610
 * Callers:
 *     IPSecCanOffloadSa @ 0x1C0261E1C (IPSecCanOffloadSa.c)
 * Callees:
 *     WPP_SF_s @ 0x1C016F0E0 (WPP_SF_s_ea_1C016F0E0.c)
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1C019E0F4 (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecInterfaceSupportsNullEspV2 @ 0x1C019E118 (IPSecInterfaceSupportsNullEspV2.c)
 *     IPSecIsAhSa @ 0x1C0252714 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C0252784 (IPSecIsEspSa.c)
 *     IPSecTraceSaV4 @ 0x1C02614EC (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C02617C8 (IPSecTraceSaV6.c)
 *     IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x1C0266B60 (IPSecMapEncryptionAlgoToOffloadIdsV2.c)
 */

char __fastcall IPSecCanOffloadV2(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  int v4; // r11d
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r10
  int v13; // r11d
  unsigned int v14; // ebp
  unsigned int v15; // edi
  __int64 v16; // r11
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9

  v4 = *(_DWORD *)(a1 + 120);
  *a4 = 0;
  if ( v4 == 6 && !*(_BYTE *)(a2 + 76) )
  {
    v8 = "IPv6 not implemented";
    goto LABEL_38;
  }
  if ( (unsigned int)IPSecIsAhSa(a1) && !*(_BYTE *)(v10 + 79) )
  {
    v8 = "AH-not supported";
    goto LABEL_38;
  }
  if ( (unsigned int)IPSecIsEspSa(v9) && !*(_BYTE *)(v12 + 80) )
  {
    v8 = "ESP-not supported";
    goto LABEL_38;
  }
  if ( v13 == 4 && (*(_WORD *)(v11 + 1030) || *(_WORD *)(v11 + 1028)) && (*(_DWORD *)(v12 + 88) & 1) == 0 )
  {
    v8 = "Multiple encapsulations not supported";
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(v11 + 504) & 0x100) != 0 )
  {
    if ( !*(_BYTE *)(v12 + 83) )
    {
      v8 = "Tunnel mode not supported";
      goto LABEL_38;
    }
  }
  else if ( !*(_BYTE *)(v12 + 82) )
  {
    v8 = "Transport mode not supported";
    goto LABEL_38;
  }
  v14 = *(_DWORD *)(v11 + 184);
  v15 = 0;
  *a3 = 176;
  if ( v14 )
  {
    v16 = *(_QWORD *)(v11 + 192);
    while ( 1 )
    {
      v17 = 0LL;
      a2 = 2LL * v15;
      if ( *(_DWORD *)(v16 + 16LL * v15) == 1 )
        goto LABEL_31;
      v18 = (unsigned int)(*(_DWORD *)(v16 + 16LL * v15) - 2);
      if ( *(_DWORD *)(v16 + 16LL * v15) == 2 )
        break;
      if ( *(_DWORD *)(v16 + 16LL * v15) == 3 )
      {
        v19 = *(_QWORD *)(v16 + 16LL * v15 + 8);
      }
      else
      {
        v17 = *(_QWORD *)(v16 + 16LL * v15 + 8);
        v19 = v17 + 48;
      }
      if ( v19 )
      {
        LOBYTE(v18) = *(_BYTE *)(v19 + 1);
        v20 = IPSecMapEncryptionAlgoToOffloadIdsV2(v18);
        if ( (v20 & *(_DWORD *)(v12 + 96)) == 0 )
        {
          v8 = "Cipher not supported";
          goto LABEL_38;
        }
        *a3 += *(unsigned __int16 *)(v21 + 8);
      }
LABEL_32:
      if ( v17 )
      {
        LOBYTE(a2) = *(_BYTE *)(v17 + 1);
        if ( !IPSecInterfaceSupportsAuthAlgoV2(v12, a2) )
        {
          v8 = "Authentication hash not supported";
          goto LABEL_38;
        }
        *a3 += *(unsigned __int16 *)(v22 + 8);
      }
      if ( ++v15 >= v14 )
        goto LABEL_36;
    }
    if ( !IPSecInterfaceSupportsNullEspV2(v12) )
    {
      v8 = "ESP auth. only (null) not supported";
      goto LABEL_38;
    }
LABEL_31:
    v17 = *(_QWORD *)(v16 + 8 * a2 + 8);
    goto LABEL_32;
  }
LABEL_36:
  if ( *(_DWORD *)(v12 + 100) > *(_DWORD *)(v12 + 68) )
    return 1;
  *a4 = 1;
  v8 = "Exceeded number of offloadable SA's";
LABEL_38:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_a977b2c2fc4e3a09bbc8d406ba146b41_Traceguids, v8);
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1, a2);
  else
    IPSecTraceSaV6(a1);
  return 0;
}
