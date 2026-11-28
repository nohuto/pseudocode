/*
 * XREFs of Ipv4pProcessOptionsPostForwarding @ 0x1C01A0D14
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x1C0180CC8 (IppForwardPacketsPostInspection.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093EA4 (IppFindBestSourceAddressOnInterface.c)
 *     Feature_2738448699__private_IsEnabled @ 0x1C00C867C (Feature_2738448699__private_IsEnabled.c)
 *     tcpxsum @ 0x1C00C90C0 (tcpxsum.c)
 *     NetioGetDataBufferIfSafe @ 0x1C017BD3C (NetioGetDataBufferIfSafe.c)
 */

char *__fastcall Ipv4pProcessOptionsPostForwarding(__int64 a1)
{
  int v1; // ebp
  unsigned int v3; // ebx
  int v4; // r15d
  char *result; // rax
  char *v6; // rsi
  char *v7; // rdi
  unsigned int v8; // r13d
  unsigned int v9; // ecx
  __int64 v10; // r12
  __int64 v11; // rbp
  _QWORD *i; // rbx
  char *DataBufferIfSafe; // rax

  v1 = 20;
  v3 = 0;
  v4 = 0;
  result = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  v6 = result;
  if ( result )
  {
    v7 = result + 20;
    v8 = (unsigned __int8)(4 * (*result & 0xF));
    v9 = v8 - 20;
    if ( v8 != 20 )
    {
      while ( 1 )
      {
        v3 = (unsigned __int8)*v7 < 2u ? 1 : (unsigned __int8)v7[1];
        if ( *v7 == 7 )
          break;
        v1 += v3;
        v7 += v3;
        v9 -= v3;
        if ( !v9 )
          goto LABEL_10;
      }
      v4 = v1;
    }
LABEL_10:
    result = (char *)Feature_2738448699__private_IsEnabled();
    if ( !(_DWORD)result || v4 )
    {
      v10 = (unsigned __int8)v7[2];
      if ( v3 - (unsigned int)v10 + 1 >= 4 )
      {
        result = (char *)IppFindBestSourceAddressOnInterface(
                           *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL),
                           *(unsigned __int8 **)(a1 + 240),
                           *(_QWORD *)(a1 + 208));
        v11 = (__int64)result;
        if ( result )
        {
          for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL); ; i = (_QWORD *)*i )
          {
            if ( !i )
              return (char *)IppDereferenceLocalAddress(v11);
            if ( i != *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) )
            {
              DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)i, v8, 1);
              v6 = DataBufferIfSafe;
              if ( !DataBufferIfSafe )
                continue;
              v7 = &DataBufferIfSafe[v4];
            }
            *(_DWORD *)&v7[v10 - 1] = ***(_DWORD ***)(v11 + 16);
            v7[2] += 4;
            if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
            {
              *((_WORD *)v6 + 5) = 0;
              *((_WORD *)v6 + 5) = ~(unsigned __int16)tcpxsum(0, v6, v8);
            }
          }
        }
      }
    }
  }
  return result;
}
