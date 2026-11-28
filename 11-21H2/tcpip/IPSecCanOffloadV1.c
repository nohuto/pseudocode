/*
 * XREFs of IPSecCanOffloadV1 @ 0x1C0265ECC
 * Callers:
 *     IPSecCanOffloadSa @ 0x1C0261E1C (IPSecCanOffloadSa.c)
 * Callees:
 *     WPP_SF_s @ 0x1C016F0E0 (WPP_SF_s_ea_1C016F0E0.c)
 *     IPSecInterfaceSupportsAuthAlgoV1 @ 0x1C019DEB4 (IPSecInterfaceSupportsAuthAlgoV1.c)
 *     IPSecInterfaceSupportsConfAlgoV1 @ 0x1C019DEDC (IPSecInterfaceSupportsConfAlgoV1.c)
 *     IPSecInterfaceSupportsNullEspV1 @ 0x1C019DF04 (IPSecInterfaceSupportsNullEspV1.c)
 *     IPSecIsAhSa @ 0x1C0252714 (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C0252784 (IPSecIsEspSa.c)
 *     IPSecTraceSaV4 @ 0x1C02614EC (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C02617C8 (IPSecTraceSaV6.c)
 */

char __fastcall IPSecCanOffloadV1(__int64 a1, __int64 a2, int *a3)
{
  int v3; // edi
  const char *v6; // r9
  int v7; // esi
  int IsAhSa; // eax
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rcx
  char *v12; // r9
  _DWORD *v13; // r10
  int v14; // r11d
  int v15; // eax
  unsigned int v16; // ebp
  unsigned int v17; // r14d
  __int64 v18; // rdi
  char *v19; // r11
  char *v20; // rsi
  __int64 v21; // r11

  v3 = *(_DWORD *)(a1 + 120);
  if ( v3 == 6 )
  {
    v6 = "IPv6 not implemented in V1";
    goto LABEL_54;
  }
  v7 = *(_DWORD *)(a1 + 504);
  IsAhSa = IPSecIsAhSa(a1);
  if ( (v7 & 0x100) != 0 )
  {
    if ( IsAhSa && (*(_DWORD *)(v10 + 92) & 0xC0) == 0 )
    {
      v6 = "AH-Tunnel mode not supported";
      goto LABEL_54;
    }
    LODWORD(a2) = IPSecIsEspSa(v9);
    if ( (_DWORD)a2 && (v13[24] & 0xC00) == 0 )
    {
      v6 = "ESP-Tunnel mode not supported";
      goto LABEL_54;
    }
  }
  else
  {
    if ( IsAhSa && (*(_DWORD *)(v10 + 92) & 0x30) == 0 )
    {
      v6 = "AH-Transport mode not supported";
      goto LABEL_54;
    }
    LODWORD(a2) = IPSecIsEspSa(v9);
    if ( (_DWORD)a2 && (v13[24] & 0x300) == 0 )
    {
      v6 = "ESP-Transport mode not supported";
      goto LABEL_54;
    }
  }
  if ( (v7 & 2) != 0 )
  {
    if ( v14 && (v13[23] & 0xC00) == 0 || (_DWORD)a2 && (v13[24] & 0xC000) == 0 )
    {
      v6 = "Inbound offload disabled";
      goto LABEL_54;
    }
  }
  else if ( v14 && (v13[23] & 0x300) == 0 || (_DWORD)a2 && (v13[24] & 0x3000) == 0 )
  {
    v6 = "Outgoing offload not supported";
    goto LABEL_54;
  }
  if ( v3 != 4 || *(_WORD *)(v11 + 1030) == (_WORD)v12 && *(_WORD *)(v11 + 1028) == (_WORD)v12 )
  {
    v15 = 184;
    goto LABEL_34;
  }
  if ( v13[18] != (_DWORD)v12 )
  {
    v15 = 200;
LABEL_34:
    *a3 = v15;
    v16 = (unsigned int)v12;
    v17 = *(_DWORD *)(v11 + 184);
    if ( !v17 )
      return 1;
    v18 = *(_QWORD *)(v11 + 192);
    while ( 1 )
    {
      v19 = v12;
      a2 = 2LL * v16;
      if ( *(_DWORD *)(v18 + 16LL * v16) == 1 )
        goto LABEL_45;
      if ( *(_DWORD *)(v18 + 16LL * v16) == 2 )
        break;
      if ( *(_DWORD *)(v18 + 16LL * v16) == 3 )
      {
        v20 = *(char **)(v18 + 16LL * v16 + 8);
      }
      else
      {
        v19 = *(char **)(v18 + 16LL * v16 + 8);
        v20 = v19 + 48;
      }
      if ( v20 )
      {
        if ( !IPSecInterfaceSupportsConfAlgoV1((__int64)v13, *v20) )
        {
          v6 = "Cipher not supported";
          goto LABEL_54;
        }
        *a3 += *((unsigned __int16 *)v20 + 4);
      }
LABEL_46:
      if ( v19 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV1((__int64)v13, *v19) )
        {
          v6 = "Authentication hash not supported";
          goto LABEL_54;
        }
        *a3 += *(unsigned __int16 *)(v21 + 8);
      }
      if ( ++v16 >= v17 )
        return 1;
    }
    if ( !IPSecInterfaceSupportsNullEspV1((__int64)v13) )
    {
      v6 = "ESP auth. only (null) not supported";
      goto LABEL_54;
    }
LABEL_45:
    v19 = *(char **)(v18 + 8 * a2 + 8);
    goto LABEL_46;
  }
  v6 = "Multiple encapsulations not supported";
LABEL_54:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_fb9fcf9fe5333f74aadc782202e1b8e2_Traceguids, v6);
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1, a2);
  else
    IPSecTraceSaV6(a1);
  return 0;
}
