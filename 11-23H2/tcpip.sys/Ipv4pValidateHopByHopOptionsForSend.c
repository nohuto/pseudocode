/*
 * XREFs of Ipv4pValidateHopByHopOptionsForSend
 * Callers:
 *     <none>
 * Callees:
 *     Ipv4pMapOptionsToBits
 *     McTemplateK0qq_EtwWriteTransfer
 */

__int64 __fastcall Ipv4pValidateHopByHopOptionsForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v5; // r10d
  unsigned int v7; // r11d
  unsigned int v9; // ebp
  int v10; // r15d
  __int16 v11; // si
  unsigned __int8 *v12; // r14
  unsigned int v13; // r9d
  int v14; // eax
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  char v20; // cl
  unsigned int v21; // ecx
  unsigned int v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // edx
  unsigned int v25; // eax
  int v26; // eax
  int v27; // r11d
  __int64 v29; // [rsp+20h] [rbp-38h]

  v5 = 0;
  v7 = a2;
  v9 = -1073741811;
  v10 = 0;
  v11 = a2;
  *a5 = 0;
  v12 = 0LL;
  *a3 = 0;
  *a4 = 0;
  if ( !a2 )
  {
    return 0;
  }
  if ( a2 >= 2 && a2 <= 0x28 )
  {
    v13 = 5;
    while ( 1 )
    {
      v14 = *a1;
      if ( (_BYTE)v14 == 1 )
      {
        --v7;
        v15 = 1LL;
        goto LABEL_47;
      }
      if ( !(_BYTE)v14 )
      {
        LOWORD(v7) = v7 - 1;
LABEL_57:
        v9 = v5;
        *a4 = v11 - v7;
        return v9;
      }
      if ( v7 < 2 )
      {
        v13 = 3;
        goto LABEL_59;
      }
      v16 = a1[1];
      v12 = a1;
      if ( v7 < v16 )
      {
        v13 = 4;
        goto LABEL_59;
      }
      switch ( v14 )
      {
        case 7:
          if ( v16 < 3 )
          {
            goto LABEL_59;
          }
          v24 = v16 - 3;
          if ( v24 < 4 || (v24 & 3) != 0 )
          {
            goto LABEL_51;
          }
          v25 = a1[2];
          if ( v25 < 4 || (v25 & 3) != 0 || v24 < v25 - 4 )
          {
LABEL_50:
            v13 = 7;
            goto LABEL_59;
          }
          break;
        case 68:
          if ( v16 < 4 )
          {
            goto LABEL_59;
          }
          v20 = a1[3] & 0xF;
          if ( ((v20 - 1) & 0xFD) != 0 )
          {
            if ( v20 )
            {
              v13 = 8;
              goto LABEL_59;
            }
            v21 = 4;
          }
          else
          {
            v21 = 8;
          }
          v22 = v16 - 4;
          if ( v16 - 4 < v21 || v22 % v21 )
          {
            goto LABEL_51;
          }
          v23 = a1[2];
          if ( v23 < v13 || (v23 - 5) % v21 || v22 < v23 - 5 )
          {
            goto LABEL_50;
          }
          break;
        case 131:
          goto LABEL_19;
        case 137:
          *a5 = 1;
LABEL_19:
          if ( (v10 & 0x48) != 0 )
          {
            goto LABEL_52;
          }
          v17 = a1[1];
          if ( v17 < 3 )
          {
            goto LABEL_59;
          }
          v18 = v17 - 3;
          if ( v18 < 4 || (v18 & 3) != 0 )
          {
LABEL_51:
            v13 = 6;
            goto LABEL_59;
          }
          v19 = a1[2];
          if ( v19 < 4 || (v19 & 3) != 0 || v18 < v19 - 4 )
          {
            goto LABEL_50;
          }
          if ( v18 > v19 - 4 )
          {
            *a3 = v11 + v19 - v7 - 1;
          }
          break;
        case 148:
          if ( (_BYTE)v16 != 4 )
          {
            goto LABEL_59;
          }
          break;
        default:
          v13 = 1;
          goto LABEL_59;
      }
      v26 = Ipv4pMapOptionsToBits(*a1);
      if ( (v26 & v10) != 0 )
      {
LABEL_52:
        v13 = 9;
        goto LABEL_59;
      }
      v10 |= v26;
      v15 = a1[1];
      v7 = v27 - v15;
LABEL_47:
      a1 += v15;
      if ( !v7 )
      {
        goto LABEL_57;
      }
    }
  }
  v13 = 2;
LABEL_59:
  if ( (unk_1C022270D & 2) != 0 )
  {
    if ( v12 )
    {
      v5 = *v12;
    }
    LODWORD(v29) = v5;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_IPV4_HOP_BY_HOP_OPTIONS,
      &MICROSOFT_TCPIP_PROVIDER,
      v13,
      v29);
  }
  return v9;
}
