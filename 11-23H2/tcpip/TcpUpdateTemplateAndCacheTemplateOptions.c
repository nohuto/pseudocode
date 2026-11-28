/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C007E440
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer @ 0x1C01479F0 (McTemplateK0pqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147BA4 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C01529EC (McTemplateK0phqq_EtwWriteTransfer.c)
 *     Bbr2Init @ 0x1C01549BC (Bbr2Init.c)
 */

__int64 __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1)
{
  int v2; // ecx
  int v3; // edx
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  char v9; // r9
  __int64 v10; // r8
  char v11; // r9
  _BYTE *v12; // rcx
  char v13; // dl
  int v14; // edx
  int v15; // ecx
  int v16; // esi
  __int16 v17; // di
  int v18; // r8d
  char v19; // cl
  unsigned __int8 v20; // al
  char v21; // cl
  __int64 result; // rax
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int16 v28; // ax
  __int64 v29; // [rsp+70h] [rbp-48h] BYREF
  __int64 v30; // [rsp+78h] [rbp-40h]

  v2 = *(_DWORD *)(a1 + 764);
  if ( (v2 & 0xFFFFFF) == 7 )
  {
    v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 212LL);
    if ( (*(_DWORD *)(a1 + 720) & 0xFFFFFFF8) >= 0x13880 )
    {
      v4 = 0;
      if ( (_BYTE)v3 )
        v4 = 4;
    }
    else
    {
      v4 = 1;
      if ( (_BYTE)v3 )
        v4 = 3;
    }
    v5 = v4 | v2 & 0xFF000000;
    *(_DWORD *)(a1 + 764) = v5;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && byte_1C0222706 < 0 )
    {
      v30 = 0LL;
      v29 = a1;
      McTemplateK0pqz_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v3,
        (unsigned int)&v29,
        a1,
        v5,
        (__int64)L"Updating Template Automatic heuristic.");
    }
  }
  *(_WORD *)(a1 + 786) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8));
  *(_BYTE *)(a1 + 804) ^= (*(_BYTE *)(a1 + 804) ^ (2
                                                 * *((_BYTE *)&TcpTemplates
                                                   + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8)
                                                   + 16))) & 2;
  *(_WORD *)(a1 + 790) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8) + 2);
  v6 = *(unsigned __int8 *)(a1 + 794);
  *(_BYTE *)(a1 + 805) ^= (*(_BYTE *)(a1 + 805) ^ (*((_BYTE *)&TcpTemplates
                                                   + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8)
                                                   + 18) << 6)) & 0x40;
  if ( (_BYTE)v6 )
  {
    switch ( v6 )
    {
      case 1:
        v28 = 10;
        break;
      case 2:
        v28 = 16;
        break;
      case 3:
        v28 = 32;
        break;
      case 4:
        v28 = 64;
        break;
      default:
        v28 = 4;
        break;
    }
    *(_WORD *)(a1 + 790) = v28;
  }
  if ( (*(_DWORD *)(a1 + 816) & 0x20) == 0 )
  {
    v7 = *(_DWORD *)(a1 + 764);
    v8 = v7 << 8 >> 8;
    if ( v8 < 5 )
    {
      v9 = *(_BYTE *)(a1 + 804);
      v10 = 20 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8);
      *(_WORD *)(a1 + 792) = *(_WORD *)((char *)&TcpTemplates + v10 + 8);
      v11 = v9 & 0x20;
      if ( !v11 )
        *(_BYTE *)(a1 + 795) = *((_BYTE *)&TcpTemplates + v10 + 13);
      if ( !TcpSupplementalRos && (v7 & 0x1000000) == 0 && (unsigned int)(v8 - 3) > 1 )
      {
        v12 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v12 )
        {
          if ( v12 != (_BYTE *)-80LL )
          {
            if ( v12[88] )
              *(_WORD *)(a1 + 792) = (unsigned __int8)v12[82];
            if ( v12[92] && !v11 )
              *(_BYTE *)(a1 + 795) = v12[80];
          }
        }
      }
    }
  }
  v13 = *(_BYTE *)(a1 + 800);
  if ( (v13 & 7) == 0 )
    *(_BYTE *)(a1 + 800) = v13 ^ (*((_BYTE *)&TcpTemplates + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8) + 12) ^ v13) & 7;
  v14 = *(_DWORD *)(a1 + 168) * *(unsigned __int16 *)(a1 + 790);
  v15 = *(_BYTE *)(a1 + 800) & 7;
  *(_DWORD *)(a1 + 200) = v14;
  if ( v15 != 5 )
  {
    v23 = v15 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            if ( v26 == 2 )
              Bbr2Init(a1);
          }
          else
          {
            v27 = *(_DWORD *)(a1 + 132);
            *(_OWORD *)(a1 + 216) = 0LL;
            *(_OWORD *)(a1 + 232) = 0LL;
            *(_OWORD *)(a1 + 248) = 0LL;
            *(_QWORD *)(a1 + 264) = 0LL;
            *(_WORD *)(a1 + 236) = LedbatTargetDelay;
            *(_WORD *)(a1 + 216) = LedbatTargetDelay;
            *(_DWORD *)(a1 + 224) = v27;
            *(_DWORD *)(a1 + 218) = 2147450879;
            *(_DWORD *)(a1 + 256) = 2147450879;
            *(_DWORD *)(a1 + 260) = 2147450879;
            *(_DWORD *)(a1 + 264) = 2147450879;
            *(_DWORD *)(a1 + 268) = 2147450879;
          }
        }
        else
        {
          *(_OWORD *)(a1 + 216) = 0LL;
          *(_QWORD *)(a1 + 232) = 0LL;
        }
        goto LABEL_28;
      }
    }
  }
  v16 = *(_DWORD *)(a1 + 132);
  v17 = 2;
  v18 = *(_DWORD *)(a1 + 204);
  v19 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 221LL);
  *(_OWORD *)(a1 + 216) = 0LL;
  if ( v19 )
    v17 = 0;
  *(_OWORD *)(a1 + 232) = 0LL;
  *(_OWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      *(_DWORD *)(a1 + 1160) = v14;
      goto LABEL_26;
    }
    if ( v17 != 2 )
      goto LABEL_26;
  }
  *(_DWORD *)(a1 + 260) = 1;
LABEL_26:
  if ( *(_WORD *)(a1 + 248) != v17
    && dword_1C021B774
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
    && byte_1C0222702 < 0 )
  {
    v30 = 0LL;
    v29 = a1;
    McTemplateK0phqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v14,
      (unsigned int)&v29,
      a1,
      v17,
      v14,
      v18);
  }
  *(_DWORD *)(a1 + 252) = *(_DWORD *)(a1 + 256);
  *(_DWORD *)(a1 + 256) = -1;
  *(_WORD *)(a1 + 248) = v17;
  *(_DWORD *)(a1 + 244) = v16;
  *(_WORD *)(a1 + 250) = 0;
  *(_DWORD *)(a1 + 260) = 1;
LABEL_28:
  *(_WORD *)(a1 + 814) |= 0x200u;
  if ( (*(_BYTE *)(a1 + 800) & 7) == 4 && *(_WORD *)(a1 + 790) > 2u )
  {
    *(_WORD *)(a1 + 790) = 2;
    *(_DWORD *)(a1 + 200) = 2 * *(_DWORD *)(a1 + 168);
  }
  v20 = *(_BYTE *)(a1 + 760);
  if ( v20 == 1 )
  {
    if ( *(_WORD *)(a1 + 790) > 4u )
    {
      *(_WORD *)(a1 + 790) = 4;
LABEL_47:
      *(_DWORD *)(a1 + 200) = *(_DWORD *)(a1 + 168) * *(unsigned __int16 *)(a1 + 790);
    }
  }
  else if ( v20 >= 2u && *(_WORD *)(a1 + 790) > 1u )
  {
    *(_WORD *)(a1 + 790) = 1;
    goto LABEL_47;
  }
  v21 = *(_BYTE *)(a1 + 796);
  if ( v21 == 5 && *(_WORD *)(a1 + 786) != 300 && !*(_DWORD *)(a1 + 780) )
    *(_DWORD *)(a1 + 780) = 18900;
  result = *(unsigned int *)(a1 + 816);
  if ( (result & 0x20) != 0 )
    *(_BYTE *)(a1 + 805) &= ~0x40u;
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 814), (result & 0x80u) != 0LL) )
    {
      if ( (byte_1C0222703 & 0x10) != 0 )
        return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                 (unsigned int)&v29,
                 a1,
                 *(_BYTE *)(a1 + 764),
                 *(_WORD *)(a1 + 786),
                 (*(_BYTE *)(a1 + 804) & 2) != 0,
                 *(_WORD *)(a1 + 790),
                 *(_BYTE *)(a1 + 800) & 7,
                 v21,
                 *(_WORD *)(a1 + 792),
                 *(_BYTE *)(a1 + 795),
                 1,
                 (*(unsigned __int8 *)(a1 + 805) >> 6) & 1,
                 a1,
                 0LL);
    }
  }
  return result;
}
