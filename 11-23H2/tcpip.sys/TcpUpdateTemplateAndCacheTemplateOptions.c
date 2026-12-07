/*
 * XREFs of TcpUpdateTemplateAndCacheTemplateOptions
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     Bbr2Init
 *     McTemplateK0phqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 */

NTSTATUS __fastcall TcpUpdateTemplateAndCacheTemplateOptions(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdx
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
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // esi
  __int16 v17; // di
  int v18; // r8d
  char v19; // cl
  unsigned __int8 v20; // al
  int v21; // ecx
  NTSTATUS result; // eax
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  __int16 v28; // ax
  int v29; // r8d
  int v30; // r10d
  int v31; // r11d
  int v32; // eax
  int v33; // esi
  int v34; // r9d
  int v35; // edx
  int v36; // ebp
  __int64 v37; // [rsp+20h] [rbp-98h]
  __int64 v38; // [rsp+28h] [rbp-90h]
  __int64 v39; // [rsp+30h] [rbp-88h]
  GUID v40; // [rsp+70h] [rbp-48h] BYREF

  v2 = *(_DWORD *)(a1 + 764);
  if ( (v2 & 0xFFFFFF) == 7 )
  {
    v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 16) + 212LL);
    if ( (*(_DWORD *)(a1 + 720) & 0xFFFFFFF8) >= 0x13880 )
    {
      v4 = 0;
      if ( (_BYTE)v3 )
      {
        v4 = 4;
      }
    }
    else
    {
      v4 = 1;
      if ( (_BYTE)v3 )
      {
        v4 = 3;
      }
    }
    v5 = v4 | v2 & 0xFF000000;
    *(_DWORD *)(a1 + 764) = v5;
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222706 < 0 )
    {
      *(_QWORD *)v40.Data4 = 0LL;
      *(_QWORD *)&v40.Data1 = a1;
      McTemplateK0pqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v3,
        &v40,
        a1,
        v5 & 0xFFFFFF,
        L"Updating Template Automatic heuristic.");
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
      {
        *(_BYTE *)(a1 + 795) = *((_BYTE *)&TcpTemplates + v10 + 13);
      }
      if ( !TcpSupplementalRos && (v7 & 0x1000000) == 0 && (unsigned int)(v8 - 3) > 1 )
      {
        v12 = *(_BYTE **)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        if ( v12 )
        {
          if ( v12 != (_BYTE *)-80LL )
          {
            if ( v12[88] )
            {
              *(_WORD *)(a1 + 792) = (unsigned __int8)v12[82];
            }
            if ( v12[92] && !v11 )
            {
              *(_BYTE *)(a1 + 795) = v12[80];
            }
          }
        }
      }
    }
  }
  v13 = *(_BYTE *)(a1 + 800);
  if ( (v13 & 7) == 0 )
  {
    *(_BYTE *)(a1 + 800) = v13 ^ (*((_BYTE *)&TcpTemplates + 20 * ((__int64)(int)(*(_DWORD *)(a1 + 764) << 8) >> 8) + 12) ^ v13) & 7;
  }
  v14 = *(_DWORD *)(a1 + 168) * (unsigned int)*(unsigned __int16 *)(a1 + 790);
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
            {
              Bbr2Init(a1);
            }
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
  {
    v17 = 0;
  }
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
    {
      goto LABEL_26;
    }
  }
  *(_DWORD *)(a1 + 260) = 1;
LABEL_26:
  if ( *(_WORD *)(a1 + 248) != v17
    && dword_1C021B774
    && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
    && unk_1C0222702 < 0 )
  {
    LODWORD(v38) = v14;
    LOWORD(v37) = v17;
    *(_QWORD *)v40.Data4 = 0LL;
    *(_QWORD *)&v40.Data1 = a1;
    McTemplateK0phqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v14, &v40, a1, v37, v38, v18);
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
  v21 = *(unsigned __int8 *)(a1 + 796);
  if ( (_BYTE)v21 == 5 && *(_WORD *)(a1 + 786) != 300 && !*(_DWORD *)(a1 + 780) )
  {
    *(_DWORD *)(a1 + 780) = 18900;
  }
  result = *(_DWORD *)(a1 + 816);
  if ( (result & 0x20) != 0 )
  {
    *(_BYTE *)(a1 + 805) &= ~0x40u;
  }
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 814), (result & 0x80u) != 0) )
    {
      if ( (unk_1C0222703 & 0x10) != 0 )
      {
        v29 = *(unsigned __int16 *)(a1 + 790);
        v30 = *(unsigned __int8 *)(a1 + 795);
        v31 = *(unsigned __int16 *)(a1 + 792);
        v32 = *(unsigned __int16 *)(a1 + 786);
        v33 = *(_BYTE *)(a1 + 800) & 7;
        v34 = (*(unsigned __int8 *)(a1 + 804) >> 1) & 1;
        v35 = (int)(*(_DWORD *)(a1 + 764) << 8) >> 8;
        v36 = (*(unsigned __int8 *)(a1 + 805) >> 6) & 1;
        *(_QWORD *)v40.Data4 = 0LL;
        LODWORD(v39) = v34;
        LODWORD(v38) = v32;
        LODWORD(v37) = v35;
        *(_QWORD *)&v40.Data1 = a1;
        return McTemplateK0pqqqqqqqqqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_TEMPLATE_PARAMETERS,
                 &v40,
                 a1,
                 v37,
                 v38,
                 v39,
                 v29,
                 v33,
                 v21,
                 v31,
                 v30,
                 1,
                 v36);
      }
    }
  }
  return result;
}
