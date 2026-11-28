/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007E460
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C012E150 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C012E224 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C012E4E8 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C0142F48 (McTemplateK0phqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1, char a2)
{
  int v3; // ecx
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  char v10; // r9
  __int64 v11; // r8
  char v12; // r9
  _BYTE *v13; // rcx
  char v14; // dl
  int v15; // edx
  unsigned __int8 v16; // al
  int v17; // edi
  __int16 v18; // r8
  int v19; // r10d
  char v20; // cl
  unsigned __int8 v21; // al
  __int64 result; // rax
  __int16 v23; // ax
  unsigned int v24; // r15d
  int v25; // edx
  __int16 v26; // r8
  char v27; // r11
  __int16 v28; // di
  char v29; // r10
  char v30; // bp
  char v31; // si
  __int16 v32; // ax
  char v33; // [rsp+20h] [rbp-A8h]
  char v34; // [rsp+28h] [rbp-A0h]
  char v35; // [rsp+40h] [rbp-88h]
  char v36; // [rsp+50h] [rbp-78h]
  __int64 v37; // [rsp+70h] [rbp-58h] BYREF
  __int64 v38; // [rsp+78h] [rbp-50h]
  _QWORD v39[2]; // [rsp+80h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a1 + 660);
  if ( (v3 & 0xFFFFFF) == 7 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( (*(_DWORD *)(a1 + 616) & 0xFFFFE000) >= 0x14000 )
    {
      v6 = 0;
      if ( *(_BYTE *)(v5 + 212) )
        v6 = 4;
    }
    else
    {
      v6 = 1;
      if ( *(_BYTE *)(v5 + 212) )
        v6 = 3;
    }
    *(_DWORD *)(a1 + 660) = v6 | v3 & 0xFF000000;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219086 < 0 )
    {
      v33 = *(_BYTE *)(a1 + 660);
      v38 = 0LL;
      v37 = a1;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v5,
        (unsigned int)&v37,
        a1,
        v33,
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(a1 + 682) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8));
  *(_BYTE *)(a1 + 700) ^= (*(_BYTE *)(a1 + 700) ^ (2
                                                 * *((_BYTE *)&TcpTemplates
                                                   + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8)
                                                   + 16))) & 2;
  *(_WORD *)(a1 + 686) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8) + 2);
  *(_BYTE *)(a1 + 701) ^= (*(_BYTE *)(a1 + 701) ^ (*((_BYTE *)&TcpTemplates
                                                   + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8)
                                                   + 17) << 6)) & 0x40;
  v7 = *(unsigned __int8 *)(a1 + 690);
  *(_BYTE *)(a1 + 701) = *(_BYTE *)(a1 + 701) & 0x7F | (*((_BYTE *)&TcpTemplates
                                                        + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8)
                                                        + 18) << 7);
  if ( (_BYTE)v7 )
  {
    switch ( v7 )
    {
      case 1:
        v23 = 10;
        break;
      case 2:
        v23 = 16;
        break;
      case 3:
        v23 = 32;
        break;
      case 4:
        v23 = 64;
        break;
      default:
        v23 = 4;
        break;
    }
    *(_WORD *)(a1 + 686) = v23;
  }
  if ( (*(_DWORD *)(a1 + 712) & 0x20) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 660);
    v9 = v8 << 8 >> 8;
    if ( v9 < 5 )
    {
      v10 = *(_BYTE *)(a1 + 700);
      v11 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8);
      *(_WORD *)(a1 + 688) = *(_WORD *)((char *)&TcpTemplates + v11 + 8);
      v12 = v10 & 0x20;
      if ( !v12 )
        *(_BYTE *)(a1 + 691) = *((_BYTE *)&TcpTemplates + v11 + 13);
      if ( !TcpSupplementalRos && (v8 & 0x1000000) == 0 && (unsigned int)(v9 - 3) > 1 )
      {
        v13 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v13 )
        {
          if ( v13 != (_BYTE *)-80LL )
          {
            if ( v13[88] )
              *(_WORD *)(a1 + 688) = (unsigned __int8)v13[82];
            if ( v13[92] && !v12 )
              *(_BYTE *)(a1 + 691) = v13[80];
          }
        }
      }
    }
  }
  v14 = *(_BYTE *)(a1 + 696);
  if ( (v14 & 7) == 0 )
    *(_BYTE *)(a1 + 696) = v14 ^ (v14 ^ *((_BYTE *)&TcpTemplates
                                        + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 660) << 8) >> 8)
                                        + 12)) & 7;
  v15 = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 686);
  v16 = *(_BYTE *)(a1 + 696) & 7;
  *(_DWORD *)(a1 + 192) = v15;
  if ( v16 == 5 )
    goto LABEL_25;
  if ( !v16 )
    goto LABEL_32;
  if ( v16 <= 2u )
  {
LABEL_25:
    v17 = *(_DWORD *)(a1 + 128);
    v18 = 2;
    v19 = *(_DWORD *)(a1 + 196);
    v20 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL);
    *(_OWORD *)(a1 + 208) = 0LL;
    *(_OWORD *)(a1 + 224) = 0LL;
    if ( v20 )
      v18 = 0;
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_WORD *)(a1 + 236) = v18;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219082 < 0 )
    {
      v38 = 0LL;
      v37 = a1;
      McTemplateK0phqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)&v37,
        a1,
        v18,
        v15,
        v19);
    }
    *(_DWORD *)(a1 + 240) = *(_DWORD *)(a1 + 244);
    *(_DWORD *)(a1 + 244) = -1;
    *(_DWORD *)(a1 + 232) = v17;
    *(_WORD *)(a1 + 238) = 0;
  }
  else if ( v16 == 3 )
  {
    *(_OWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 224) = 0LL;
  }
  else if ( v16 == 4 )
  {
    *(_OWORD *)(a1 + 208) = 0LL;
    *(_OWORD *)(a1 + 224) = 0LL;
    *(_OWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 256) = 0LL;
    *(_WORD *)(a1 + 228) = LedbatCfgTargetDelay;
    *(_WORD *)(a1 + 208) = LedbatCfgTargetDelay;
    *(_DWORD *)(a1 + 210) = 2147450879;
    *(_DWORD *)(a1 + 216) = 2147450879;
    *(_DWORD *)(a1 + 220) = 2147450879;
    *(_DWORD *)(a1 + 248) = 2147450879;
    *(_DWORD *)(a1 + 252) = 2147450879;
    *(_DWORD *)(a1 + 256) = 2147450879;
    *(_DWORD *)(a1 + 260) = 2147450879;
  }
LABEL_32:
  *(_WORD *)(a1 + 710) |= 0x200u;
  if ( (*(_BYTE *)(a1 + 696) & 7) == 4 && *(_WORD *)(a1 + 686) > 2u )
  {
    *(_WORD *)(a1 + 686) = 2;
    *(_DWORD *)(a1 + 192) = 2 * *(_DWORD *)(a1 + 164);
  }
  v21 = *(_BYTE *)(a1 + 656);
  if ( v21 == 1 )
  {
    if ( *(_WORD *)(a1 + 686) > 4u )
    {
      *(_WORD *)(a1 + 686) = 4;
LABEL_56:
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 164) * *(unsigned __int16 *)(a1 + 686);
    }
  }
  else if ( v21 >= 2u && *(_WORD *)(a1 + 686) > 1u )
  {
    *(_WORD *)(a1 + 686) = 1;
    goto LABEL_56;
  }
  if ( *(_BYTE *)(a1 + 692) == 5 && *(_WORD *)(a1 + 682) != 300 && !*(_DWORD *)(a1 + 676) )
    *(_DWORD *)(a1 + 676) = 18900;
  if ( (*(_DWORD *)(a1 + 712) & 0x20) != 0 )
    *(_BYTE *)(a1 + 701) &= 0x3Fu;
  result = *(unsigned __int8 *)(a1 + 701);
  if ( (result & 0x40) != 0 )
  {
    if ( !dword_1C02117B4 )
      return result;
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 710), (result & 0x80u) != 0LL) )
    {
      result = (unsigned __int8)byte_1C0219082;
      if ( byte_1C0219082 < 0 )
      {
        v36 = *(_DWORD *)(a1 + 616) >> 3;
        v35 = *(_DWORD *)(a1 + 124);
        v34 = *(_DWORD *)(a1 + 624);
        v38 = 0LL;
        v37 = a1;
        result = McTemplateK0pqqqqqqq_EtwWriteTransfer(
                   (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&TCP_RACK_EVENT,
                   (unsigned int)&v37,
                   a1,
                   1,
                   v34,
                   0,
                   0,
                   v35,
                   a2,
                   v36);
      }
    }
  }
  if ( dword_1C02117B4 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 710), (result & 0x80u) != 0LL) )
    {
      if ( (byte_1C0219083 & 0x10) != 0 )
      {
        v24 = *(unsigned __int8 *)(a1 + 701);
        v25 = *(_DWORD *)(a1 + 660);
        v26 = *(_WORD *)(a1 + 686);
        v27 = *(_BYTE *)(a1 + 691);
        v28 = *(_WORD *)(a1 + 688);
        v29 = *(_BYTE *)(a1 + 700);
        v30 = *(_BYTE *)(a1 + 696) & 7;
        v31 = *(_BYTE *)(a1 + 692);
        v32 = *(_WORD *)(a1 + 682);
        v39[1] = 0LL;
        v39[0] = a1;
        return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                 (unsigned int)v39,
                 a1,
                 v25,
                 v32,
                 (v29 & 2) != 0,
                 v26,
                 v30,
                 v31,
                 v28,
                 v27,
                 (v24 & 0x40) != 0,
                 v24 >> 7);
      }
    }
  }
  return result;
}
