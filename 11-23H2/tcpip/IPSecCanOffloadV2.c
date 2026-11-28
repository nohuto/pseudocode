/*
 * XREFs of IPSecCanOffloadV2 @ 0x1C0271874
 * Callers:
 *     IPSecCanOffloadSa @ 0x1C026CFB8 (IPSecCanOffloadSa.c)
 * Callees:
 *     WPP_SF_s @ 0x1C017D5A4 (WPP_SF_s_ea_1C017D5A4.c)
 *     IPSecInterfaceSupportsAuthAlgoV2 @ 0x1C01AD3B8 (IPSecInterfaceSupportsAuthAlgoV2.c)
 *     IPSecInterfaceSupportsNullEspV2 @ 0x1C01AD3DC (IPSecInterfaceSupportsNullEspV2.c)
 *     IPSecIsAhSa @ 0x1C025DCBC (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C025DD30 (IPSecIsEspSa.c)
 *     IPSecTraceSaV4 @ 0x1C026C700 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026C9C8 (IPSecTraceSaV6.c)
 *     IPSecMapEncryptionAlgoToOffloadIdsV2 @ 0x1C0271DD0 (IPSecMapEncryptionAlgoToOffloadIdsV2.c)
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
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r9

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
      v16 = 2LL * v13;
      if ( *(_DWORD *)(v14 + 16LL * v13) == 1 )
        goto LABEL_31;
      v17 = (unsigned int)(*(_DWORD *)(v14 + 16LL * v13) - 2);
      if ( *(_DWORD *)(v14 + 16LL * v13) == 2 )
        break;
      if ( *(_DWORD *)(v14 + 16LL * v13) == 3 )
      {
        v18 = *(_QWORD *)(v14 + 16LL * v13 + 8);
      }
      else
      {
        v15 = *(_QWORD *)(v14 + 16LL * v13 + 8);
        v18 = v15 + 48;
      }
      if ( v18 )
      {
        LOBYTE(v17) = *(_BYTE *)(v18 + 1);
        v19 = IPSecMapEncryptionAlgoToOffloadIdsV2(v17);
        if ( (v19 & *(_DWORD *)(v10 + 96)) == 0 )
        {
          v8 = "Cipher not supported";
          goto LABEL_38;
        }
        *a3 += *(unsigned __int16 *)(v20 + 8);
      }
LABEL_32:
      if ( v15 )
      {
        LOBYTE(v16) = *(_BYTE *)(v15 + 1);
        if ( !IPSecInterfaceSupportsAuthAlgoV2(v10, v16) )
        {
          v8 = "Authentication hash not supported";
          goto LABEL_38;
        }
        *a3 += *(unsigned __int16 *)(v21 + 8);
      }
      if ( ++v13 >= v12 )
        goto LABEL_36;
    }
    if ( !IPSecInterfaceSupportsNullEspV2(v10) )
    {
      v8 = "ESP auth. only (null) not supported";
      goto LABEL_38;
    }
LABEL_31:
    v15 = *(_QWORD *)(v14 + 8 * v16 + 8);
    goto LABEL_32;
  }
LABEL_36:
  if ( *(_DWORD *)(v10 + 100) > *(_DWORD *)(v10 + 68) )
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
    IPSecTraceSaV4();
  else
    IPSecTraceSaV6(a1);
  return 0;
}
