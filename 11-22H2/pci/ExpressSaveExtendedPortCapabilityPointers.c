/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x1C00707C0
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C006FD88 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciCfgGetCapabilityRegistersToCapture @ 0x1C005A358 (PciCfgGetCapabilityRegistersToCapture.c)
 *     PciCfgCaptureVcCapabilitySize @ 0x1C006B110 (PciCfgCaptureVcCapabilitySize.c)
 *     PciNpemControlInit @ 0x1C00788AC (PciNpemControlInit.c)
 *     PciResizableBarInitialize @ 0x1C007AB18 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressSaveExtendedPortCapabilityPointers(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // r14
  __int16 v6; // ax
  unsigned __int8 *v7; // rdx
  unsigned __int16 v8; // ax
  unsigned int v9; // eax
  __int64 Pool2; // rax
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  __int16 v16; // [rsp+80h] [rbp+40h] BYREF
  __int16 v17; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0;
  v2 = 256;
  v17 = 0;
  v14 = 0;
  v15 = 0LL;
  while ( v2 >= 0x100u && (v2 & 3) == 0 && v2 <= 0xFFCu )
  {
    v5 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v5, (unsigned __int8 *)&v14, v2, 4u);
    if ( (unsigned __int16)v14 > 0x23u )
    {
      if ( (unsigned __int16)v14 == 41 )
      {
        v13 = *(_QWORD *)(a1 + 8);
        *(_WORD *)(a1 + 340) = v2;
        PciNpemControlInit(v13);
      }
      else if ( (unsigned __int16)v14 == 0xFFFF )
      {
        if ( v2 == 256 )
          return 0LL;
        return 3221225628LL;
      }
    }
    else
    {
      if ( (unsigned __int16)v14 == 35 )
      {
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v16, v2 + 8, 2u);
        PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v17, v2 + 4, 2u);
        if ( v16 == 6 && v17 == -32634 || v16 == 1 && v17 == 7872 )
          *(_WORD *)(a1 + 1896) = v2;
        goto LABEL_65;
      }
      if ( (unsigned __int16)v14 > 0x10u )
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
            *(_WORD *)(a1 + 1784) = v2;
            break;
          case 0x18u:
            if ( *(_DWORD *)a1 <= 0xAu )
            {
              v12 = 1699;
              if ( _bittest(&v12, *(_DWORD *)a1) )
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
            goto LABEL_44;
        }
      }
      else
      {
        switch ( (unsigned __int16)v14 )
        {
          case 0x10u:
            *(_WORD *)(a1 + 408) = v2;
            break;
          case 1u:
            *(_WORD *)(a1 + 112) = v2;
            break;
          case 2u:
            goto LABEL_29;
          case 3u:
            *(_WORD *)(a1 + 100) = v2;
            break;
          case 7u:
            v7 = (unsigned __int8 *)(a1 + 404);
            *(_WORD *)(a1 + 400) = v2;
            *(_DWORD *)(a1 + 404) = 0;
LABEL_44:
            PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v7, v2 + 4, 4u);
            break;
          case 9u:
LABEL_29:
            *(_WORD *)(a1 + 336) = v2;
            v8 = PciCfgCaptureVcCapabilitySize(v5, v2);
            if ( v8 )
            {
              v9 = v8 - 12;
              *(_DWORD *)(a1 + 1884) = v9;
              Pool2 = ExAllocatePool2(64LL, v9, 1114202960LL);
              *(_QWORD *)(a1 + 1888) = Pool2;
              if ( !Pool2 )
                return 3221225626LL;
            }
            else
            {
              *(_WORD *)(a1 + 336) = 0;
            }
            break;
          case 0xBu:
            PciReadDeviceConfig(v5, (unsigned __int8 *)&v15, v2, 8u);
            v6 = *(_WORD *)(v5 + 36);
            if ( (v6 == -32634 || v6 == 5140) && WORD2(v15) == 4660 )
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
      }
    }
LABEL_65:
    PciCfgGetCapabilityRegistersToCapture(v5, v2, v14, 0, a2);
    v2 = HIWORD(v14) >> 4;
    if ( !(HIWORD(v14) >> 4) )
      return 0LL;
  }
  return 3221225628LL;
}
