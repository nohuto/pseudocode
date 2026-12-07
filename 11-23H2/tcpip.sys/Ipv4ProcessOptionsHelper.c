/*
 * XREFs of Ipv4ProcessOptionsHelper
 * Callers:
 *     Ipv4pProcessOptions
 *     Ipv4pSkipNetworkLayerHeaders
 * Callees:
 *     __security_check_cookie
 *     Ipv4pInvalidOptionLength
 *     Ipv4pProcessTimestampOption
 */

__int64 __fastcall Ipv4ProcessOptionsHelper(_NET_BUFFER *a1, ULONG a2, __int64 a3, _DWORD *a4, char *a5, _BYTE *a6)
{
  unsigned int v6; // ebx
  char v9; // r12
  unsigned int v10; // r15d
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v12; // r14
  bool i; // zf
  unsigned int v14; // eax
  unsigned int v15; // esi
  int v16; // r10d
  bool v17; // zf
  char v19; // r9
  char v20; // al
  char v21; // [rsp+30h] [rbp-88h] BYREF
  char v22; // [rsp+31h] [rbp-87h]
  ULONG v23; // [rsp+34h] [rbp-84h]
  char *v24; // [rsp+38h] [rbp-80h]
  char Storage[40]; // [rsp+40h] [rbp-78h] BYREF

  v6 = 0;
  v23 = a2;
  v24 = a5;
  v22 = 0;
  v9 = 0;
  v21 = 0;
  v10 = a2;
  *a6 = 1;
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(a1, a2, Storage, 1u, 0);
  *a4 = 0;
  v12 = DataBuffer;
  for ( i = v10 == 0; !i; i = v10 == 0 )
  {
    v14 = *v12;
    if ( (unsigned __int8)v14 < 2u )
    {
      v16 = 1;
      v15 = 1;
    }
    else
    {
      if ( v10 < 2 || (v15 = v12[1], v10 < v15) )
      {
        ++*a4;
        return (unsigned int)-1073741285;
      }
      v16 = 1;
    }
    if ( v22 && (_BYTE)v14 )
    {
      return (unsigned int)-1073741285;
    }
    if ( v14 > 0x83 )
    {
      switch ( v14 )
      {
        case 0x88u:
          v17 = v15 == 4;
LABEL_44:
          if ( !v17 )
          {
            goto LABEL_32;
          }
          break;
        case 0x89u:
          if ( a3 )
          {
            *(_BYTE *)(a3 + 177) |= 0x10u;
          }
LABEL_40:
          if ( Ipv4pInvalidOptionLength(v12 + 2, v15, 3u) )
          {
            goto LABEL_32;
          }
          if ( a3 )
          {
            *(_DWORD *)(a3 + 308) = v15;
            *(_BYTE *)(a3 + 304) = v19 - v10 + 20;
          }
          break;
        case 0x94u:
          if ( v15 != 4 )
          {
            goto LABEL_32;
          }
          if ( a3 )
          {
            *(_BYTE *)(a3 + 177) |= 2u;
          }
          break;
        case 0x95u:
          if ( v15 < 2 )
          {
LABEL_32:
            *a4 += v16;
            return (unsigned int)-1073741285;
          }
          break;
        default:
          return (unsigned int)-1073741285;
      }
    }
    else
    {
      if ( v14 == 131 )
      {
        goto LABEL_40;
      }
      if ( !(_BYTE)v14 )
      {
        v22 = 1;
        goto LABEL_45;
      }
      if ( v14 != 1 )
      {
        if ( v14 != 7 )
        {
          if ( v14 == 68 )
          {
            if ( Ipv4pInvalidOptionLength(v12 + 2, v15, 4u) )
            {
              goto LABEL_32;
            }
            if ( a3 )
            {
              if ( !Ipv4pProcessTimestampOption(a3, v12, &v21) )
              {
                return (unsigned int)-1073741285;
              }
              v9 = v21;
            }
            goto LABEL_45;
          }
          if ( v14 != 130 )
          {
            return (unsigned int)-1073741285;
          }
          v17 = v15 == 11;
          goto LABEL_44;
        }
        if ( Ipv4pInvalidOptionLength(v12 + 2, v15, 3u) )
        {
          goto LABEL_32;
        }
        if ( a3 )
        {
          *(_BYTE *)(a3 + 178) |= v16;
          if ( dword_1C02196BC == 2 )
          {
            *a6 = 0;
            return (unsigned int)-1073741285;
          }
        }
      }
    }
LABEL_45:
    *a4 += v15;
    v10 -= v15;
    v12 += v15;
    if ( *v24 || (v20 = 0, v9) )
    {
      v20 = 1;
    }
    *v24 = v20;
    v9 = 0;
    v21 = 0;
  }
  return v6;
}
