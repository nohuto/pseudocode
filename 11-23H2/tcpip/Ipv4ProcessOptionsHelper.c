/*
 * XREFs of Ipv4ProcessOptionsHelper @ 0x1C01AF2D0
 * Callers:
 *     Ipv4pSkipNetworkLayerHeaders @ 0x1C007C100 (Ipv4pSkipNetworkLayerHeaders.c)
 *     Ipv4pProcessOptions @ 0x1C01AF564 (Ipv4pProcessOptions.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Ipv4pInvalidOptionLength @ 0x1C01AF52C (Ipv4pInvalidOptionLength.c)
 *     Ipv4pProcessTimestampOption @ 0x1C01AF7C0 (Ipv4pProcessTimestampOption.c)
 */

__int64 __fastcall Ipv4ProcessOptionsHelper(
        struct _NET_BUFFER *a1,
        ULONG a2,
        __int64 a3,
        _DWORD *a4,
        char *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  char v9; // r12
  unsigned int v10; // r15d
  unsigned __int8 *DataBuffer; // rax
  __int64 v12; // r9
  unsigned __int8 *v13; // r14
  bool i; // zf
  unsigned int v15; // eax
  unsigned int v16; // esi
  int v17; // r10d
  bool v18; // zf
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
  v12 = v10;
  v13 = DataBuffer;
  for ( i = v10 == 0; !i; i = v10 == 0 )
  {
    v15 = *v13;
    if ( (unsigned __int8)v15 < 2u )
    {
      v17 = 1;
      v16 = 1;
    }
    else
    {
      if ( v10 < 2 || (v16 = v13[1], v10 < v16) )
      {
        ++*a4;
        return (unsigned int)-1073741285;
      }
      v17 = 1;
    }
    if ( v22 && (_BYTE)v15 )
      return (unsigned int)-1073741285;
    if ( v15 > 0x83 )
    {
      switch ( v15 )
      {
        case 0x88u:
          v18 = v16 == 4;
LABEL_44:
          if ( !v18 )
            goto LABEL_32;
          break;
        case 0x89u:
          if ( a3 )
            *(_BYTE *)(a3 + 177) |= 0x10u;
LABEL_40:
          if ( (unsigned __int8)Ipv4pInvalidOptionLength(v13 + 2, v16, 3LL, v12) )
            goto LABEL_32;
          if ( a3 )
          {
            *(_DWORD *)(a3 + 308) = v16;
            *(_BYTE *)(a3 + 304) = v12 - v10 + 20;
          }
          break;
        case 0x94u:
          if ( v16 != 4 )
            goto LABEL_32;
          if ( a3 )
            *(_BYTE *)(a3 + 177) |= 2u;
          break;
        case 0x95u:
          if ( v16 < 2 )
          {
LABEL_32:
            *a4 += v17;
            return (unsigned int)-1073741285;
          }
          break;
        default:
          return (unsigned int)-1073741285;
      }
    }
    else
    {
      if ( v15 == 131 )
        goto LABEL_40;
      if ( !(_BYTE)v15 )
      {
        v22 = 1;
        goto LABEL_45;
      }
      if ( v15 != 1 )
      {
        if ( v15 != 7 )
        {
          if ( v15 == 68 )
          {
            if ( (unsigned __int8)Ipv4pInvalidOptionLength(v13 + 2, v16, 4LL, v12) )
              goto LABEL_32;
            if ( a3 )
            {
              if ( !(unsigned __int8)Ipv4pProcessTimestampOption(a3, v13, &v21) )
                return (unsigned int)-1073741285;
              v9 = v21;
              v12 = v23;
            }
            goto LABEL_45;
          }
          if ( v15 != 130 )
            return (unsigned int)-1073741285;
          v18 = v16 == 11;
          goto LABEL_44;
        }
        if ( (unsigned __int8)Ipv4pInvalidOptionLength(v13 + 2, v16, 3LL, v12) )
          goto LABEL_32;
        if ( a3 )
        {
          *(_BYTE *)(a3 + 178) |= v17;
          if ( dword_1C02196BC == 2 )
          {
            *a6 = 0;
            return (unsigned int)-1073741285;
          }
        }
      }
    }
LABEL_45:
    *a4 += v16;
    v10 -= v16;
    v13 += v16;
    if ( *v24 || (v20 = 0, v9) )
      v20 = 1;
    *v24 = v20;
    v9 = 0;
    v21 = 0;
  }
  return v6;
}
