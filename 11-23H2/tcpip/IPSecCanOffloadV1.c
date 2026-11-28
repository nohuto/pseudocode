/*
 * XREFs of IPSecCanOffloadV1 @ 0x1C0271108
 * Callers:
 *     IPSecCanOffloadSa @ 0x1C026CFB8 (IPSecCanOffloadSa.c)
 * Callees:
 *     WPP_SF_s @ 0x1C017D5A4 (WPP_SF_s_ea_1C017D5A4.c)
 *     IPSecInterfaceSupportsAuthAlgoV1 @ 0x1C01AD178 (IPSecInterfaceSupportsAuthAlgoV1.c)
 *     IPSecInterfaceSupportsConfAlgoV1 @ 0x1C01AD1A0 (IPSecInterfaceSupportsConfAlgoV1.c)
 *     IPSecInterfaceSupportsNullEspV1 @ 0x1C01AD1C8 (IPSecInterfaceSupportsNullEspV1.c)
 *     IPSecIsAhSa @ 0x1C025DCBC (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C025DD30 (IPSecIsEspSa.c)
 *     IPSecTraceSaV4 @ 0x1C026C700 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026C9C8 (IPSecTraceSaV6.c)
 */

char __fastcall IPSecCanOffloadV1(__int64 a1, __int64 a2, int *a3)
{
  int v3; // esi
  const char *v6; // r9
  int v7; // r14d
  int IsAhSa; // eax
  __int64 v9; // r10
  int v10; // edi
  __int64 v11; // r10
  _DWORD *v12; // r11
  char *v13; // r9
  __int64 v14; // r10
  int v15; // eax
  unsigned int v16; // esi
  unsigned int v17; // r14d
  __int64 v18; // r11
  char *v19; // r8
  __int64 v20; // rdx
  char *v21; // rdi
  __int64 v22; // r8

  v3 = *(_DWORD *)(a1 + 120);
  if ( v3 == 6 )
  {
    v6 = "IPv6 not implemented in V1";
    goto LABEL_55;
  }
  v7 = *(_DWORD *)(a1 + 504);
  IsAhSa = IPSecIsAhSa(a1);
  v10 = IsAhSa;
  if ( (v7 & 0x100) != 0 )
  {
    if ( IsAhSa && (*(_DWORD *)(v9 + 92) & 0xC0) == 0 )
    {
      v6 = "AH-Tunnel mode not supported";
      goto LABEL_55;
    }
    if ( (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v11 + 96) & 0xC00) == 0 )
    {
      v6 = "ESP-Tunnel mode not supported";
      goto LABEL_55;
    }
    v12 = (_DWORD *)(v11 + 92);
  }
  else
  {
    if ( IsAhSa && (*(_DWORD *)(v9 + 92) & 0x30) == 0 )
    {
      v6 = "AH-Transport mode not supported";
      goto LABEL_55;
    }
    if ( (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v11 + 96) & 0x300) == 0 )
    {
      v6 = "ESP-Transport mode not supported";
      goto LABEL_55;
    }
  }
  if ( (v7 & 2) != 0 )
  {
    if ( v10 && (*v12 & 0xC00) == 0 || (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v14 + 96) & 0xC000) == 0 )
    {
      v6 = "Inbound offload disabled";
      goto LABEL_55;
    }
  }
  else if ( v10 && (*(_DWORD *)(v11 + 92) & 0x300) == 0
         || (unsigned int)IPSecIsEspSa(a1) && (*(_DWORD *)(v14 + 96) & 0x3000) == 0 )
  {
    v6 = "Outgoing offload not supported";
    goto LABEL_55;
  }
  if ( v3 != 4 || *(_WORD *)(a1 + 1078) == (_WORD)v13 && *(_WORD *)(a1 + 1076) == (_WORD)v13 )
  {
    v15 = 184;
    goto LABEL_35;
  }
  if ( *(_DWORD *)(v14 + 72) != (_DWORD)v13 )
  {
    v15 = 200;
LABEL_35:
    v16 = (unsigned int)v13;
    *a3 = v15;
    v17 = *(_DWORD *)(a1 + 184);
    if ( !v17 )
      return 1;
    v18 = *(_QWORD *)(a1 + 192);
    while ( 1 )
    {
      v19 = v13;
      v20 = 2LL * v16;
      if ( *(_DWORD *)(v18 + 16LL * v16) == 1 )
        goto LABEL_46;
      if ( *(_DWORD *)(v18 + 16LL * v16) == 2 )
        break;
      if ( *(_DWORD *)(v18 + 16LL * v16) == 3 )
      {
        v21 = *(char **)(v18 + 16LL * v16 + 8);
      }
      else
      {
        v19 = *(char **)(v18 + 16LL * v16 + 8);
        v21 = v19 + 48;
      }
      if ( v21 )
      {
        if ( !IPSecInterfaceSupportsConfAlgoV1(v14, *v21) )
        {
          v6 = "Cipher not supported";
          goto LABEL_55;
        }
        *a3 += *((unsigned __int16 *)v21 + 4);
      }
LABEL_47:
      if ( v19 )
      {
        if ( !IPSecInterfaceSupportsAuthAlgoV1(v14, *v19) )
        {
          v6 = "Authentication hash not supported";
          goto LABEL_55;
        }
        *a3 += *(unsigned __int16 *)(v22 + 8);
      }
      if ( ++v16 >= v17 )
        return 1;
    }
    if ( !IPSecInterfaceSupportsNullEspV1(v14) )
    {
      v6 = "ESP auth. only (null) not supported";
      goto LABEL_55;
    }
LABEL_46:
    v19 = *(char **)(v18 + 8 * v20 + 8);
    goto LABEL_47;
  }
  v6 = "Multiple encapsulations not supported";
LABEL_55:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_fb9fcf9fe5333f74aadc782202e1b8e2_Traceguids, v6);
  }
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4();
  else
    IPSecTraceSaV6(a1);
  return 0;
}
