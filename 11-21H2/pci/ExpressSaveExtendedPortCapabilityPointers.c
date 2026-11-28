/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x1C004FED4
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C005C1F8 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciCfgGetCapabilityRegistersToCapture @ 0x1C004EFF4 (PciCfgGetCapabilityRegistersToCapture.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C0069D40 (PciCfgCaptureVcCapabilitySize.c)
 *     PciNpemControlInit @ 0x1C00735B8 (PciNpemControlInit.c)
 *     PciResizableBarInitialize @ 0x1C0074ED8 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressSaveExtendedPortCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // rbp
  unsigned __int8 *v7; // rdx
  int v8; // ecx
  __int16 v9; // ax
  unsigned __int16 v10; // ax
  unsigned int v11; // eax
  __int64 Pool2; // rax
  __int64 v13; // rcx
  int v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0;
  v2 = 256;
  v15 = 0LL;
  while ( v2 >= 0x100u && (v2 & 3) == 0 && v2 <= 0xFFCu )
  {
    v5 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v5, (unsigned __int8 *)&v14, v2, 4u);
    if ( (unsigned __int16)v14 > 0x29u )
    {
      if ( (unsigned __int16)v14 == 0xFFFF )
      {
        if ( v2 == 256 )
          return 0LL;
        return 3221225628LL;
      }
    }
    else
    {
      if ( (unsigned __int16)v14 == 41 )
      {
        v13 = *(_QWORD *)(a1 + 8);
        *(_WORD *)(a1 + 340) = v2;
        PciNpemControlInit(v13);
        goto LABEL_16;
      }
      if ( (unsigned __int16)v14 <= 0x10u )
      {
        if ( (unsigned __int16)v14 == 16 )
        {
          *(_WORD *)(a1 + 408) = v2;
          goto LABEL_16;
        }
        if ( (unsigned __int16)v14 == 1 )
        {
          *(_WORD *)(a1 + 112) = v2;
        }
        else
        {
          if ( (unsigned __int16)v14 != 2 )
          {
            if ( (unsigned __int16)v14 == 3 )
            {
              *(_WORD *)(a1 + 100) = v2;
              goto LABEL_16;
            }
            if ( (unsigned __int16)v14 == 7 )
            {
              v7 = (unsigned __int8 *)(a1 + 404);
              *(_WORD *)(a1 + 400) = v2;
              *(_DWORD *)(a1 + 404) = 0;
              goto LABEL_34;
            }
            if ( (unsigned __int16)v14 != 9 )
            {
              switch ( (unsigned __int16)v14 )
              {
                case 0xBu:
                  PciReadDeviceConfig(v5, (unsigned __int8 *)&v15, v2, 8u);
                  v9 = *(_WORD *)(v5 + 36);
                  if ( (v9 == -32634 || v9 == 5140) && WORD2(v15) == 4660 )
                  {
                    if ( !*(_WORD *)(a1 + 1824) )
                      *(_WORD *)(a1 + 1824) = v2;
                    *(_QWORD *)(v5 + 1432) &= 0xFFFFFEFF7FBFFFFFuLL;
                  }
                  break;
                case 0xDu:
                  *(_WORD *)(a1 + 272) = v2;
                  break;
                case 0xEu:
                  *(_WORD *)(a1 + 264) = v2;
                  break;
                case 0xFu:
                  *(_WORD *)(a1 + 278) = v2;
                  break;
              }
              goto LABEL_16;
            }
          }
          *(_WORD *)(a1 + 336) = v2;
          v10 = PciCfgCaptureVcCapabilitySize(v5, v2);
          if ( v10 )
          {
            v11 = v10 - 12;
            *(_DWORD *)(a1 + 1884) = v11;
            Pool2 = ExAllocatePool2(64LL, v11, 1114202960LL);
            *(_QWORD *)(a1 + 1888) = Pool2;
            if ( !Pool2 )
              return 3221225626LL;
          }
          else
          {
            *(_WORD *)(a1 + 336) = 0;
          }
        }
      }
      else
      {
        switch ( (unsigned __int16)v14 )
        {
          case 0x13u:
            *(_WORD *)(a1 + 298) = v2;
            break;
          case 0x15u:
            PciResizableBarInitialize(v5, v2);
            break;
          case 0x17u:
            *(_WORD *)(a1 + 1782) = v2;
            break;
          case 0x18u:
            if ( *(_DWORD *)a1 <= 0xAu )
            {
              v8 = 1699;
              if ( _bittest(&v8, *(_DWORD *)a1) )
                *(_WORD *)(a1 + 1812) = v2;
            }
            break;
          case 0x1Bu:
            *(_WORD *)(a1 + 296) = v2;
            break;
          case 0x1Du:
            if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) )
              *(_WORD *)(a1 + 114) = v2;
            break;
          case 0x1Eu:
            *(_WORD *)(a1 + 1826) = v2;
            break;
          case 0x1Fu:
            *(_WORD *)(a1 + 300) = v2;
            v7 = (unsigned __int8 *)(a1 + 308);
LABEL_34:
            PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7, v2 + 4, 4u);
            break;
        }
      }
    }
LABEL_16:
    PciCfgGetCapabilityRegistersToCapture(v5, v2, v14, 0, a2);
    v2 = HIWORD(v14) >> 4;
    if ( !(HIWORD(v14) >> 4) )
      return 0LL;
  }
  return 3221225628LL;
}
