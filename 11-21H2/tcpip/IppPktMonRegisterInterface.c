/*
 * XREFs of IppPktMonRegisterInterface @ 0x1C0099620
 * Callers:
 *     IppCreateInterface @ 0x1C009896C (IppCreateInterface.c)
 *     IppPktMonRegisterProtocol @ 0x1C017151C (IppPktMonRegisterProtocol.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     PktMonClientComponentUnregister @ 0x1C0099770 (PktMonClientComponentUnregister.c)
 *     PktMonClientComponentRegisterEx @ 0x1C0099888 (PktMonClientComponentRegisterEx.c)
 *     IppGetNextAddress @ 0x1C00A35D8 (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     PktMonClientSetCompProperty @ 0x1C01C379C (PktMonClientSetCompProperty.c)
 */

__int64 __fastcall IppPktMonRegisterInterface(_QWORD *a1)
{
  __int64 v1; // r9
  _QWORD *v2; // rsi
  __int64 v3; // r14
  _QWORD *v5; // r8
  size_t v6; // r12
  int v7; // ecx
  int v8; // edi
  int v10; // ecx
  __int64 v11; // rdx
  _BYTE *i; // rdx
  __int64 v13; // r13
  __int64 v14; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-81h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-71h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp-61h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-51h] BYREF
  __int128 v19; // [rsp+90h] [rbp-41h] BYREF
  int v20; // [rsp+A0h] [rbp-31h]
  _OWORD v21[2]; // [rsp+A8h] [rbp-29h] BYREF
  wchar_t v22; // [rsp+C8h] [rbp-9h]
  _OWORD v23[2]; // [rsp+D0h] [rbp-1h] BYREF
  wchar_t v24; // [rsp+F0h] [rbp+1Fh]

  v1 = *a1;
  v2 = a1 + 129;
  v3 = a1[6];
  v5 = v15;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
  v20 = *(_DWORD *)L"s";
  v17[1] = &v19;
  v22 = aTcpIpv4L3L4[16];
  v16[1] = v21;
  v19 = *(_OWORD *)L"tcpip.sys";
  v24 = aTcpIpv6L3L4[16];
  v15[1] = v23;
  v21[1] = *(_OWORD *)L" - L3/L4";
  v17[0] = 1310738LL;
  v16[0] = 2228256LL;
  v21[0] = *(_OWORD *)L"TCP/IPv4 - L3/L4";
  v15[0] = 2228256LL;
  v23[1] = *(_OWORD *)L" - L3/L4";
  v23[0] = *(_OWORD *)L"TCP/IPv6 - L3/L4";
  v7 = (_DWORD)a1 + 1032;
  if ( *(int **)(v1 + 40) == &Ipv4Global )
    v5 = v16;
  v8 = PktMonClientComponentRegisterEx(v7, (unsigned int)v17, (_DWORD)v5, 11, 3);
  if ( v8 < 0 )
    goto LABEL_4;
  v8 = PktMonClientSetCompProperty(v2, 14LL, a1 + 1, 4LL);
  if ( v8 < 0 )
    goto LABEL_4;
  v8 = PktMonClientSetCompProperty(v2, 17LL, *a1, 4LL);
  if ( v8 < 0 )
    goto LABEL_4;
  v10 = *(_DWORD *)(v3 + 388);
  if ( (unsigned int)(v10 - 1) <= 1 )
  {
    v11 = 15LL;
LABEL_12:
    v8 = PktMonClientSetCompProperty(v2, v11, v3 + 4, 4LL);
    if ( v8 >= 0 )
      goto LABEL_13;
LABEL_4:
    PktMonClientComponentUnregister(v2);
    return (unsigned int)v8;
  }
  if ( v10 == 3 )
  {
    v11 = 16LL;
    goto LABEL_12;
  }
LABEL_13:
  v14 = 0LL;
  if ( a1 != (_QWORD *)-608LL && *((_DWORD *)a1 + 156) )
  {
    for ( i = 0LL; (int)IppGetNextAddress(a1, i, a1 + 76, &v14) >= 0; i = v18 )
    {
      v13 = v14;
      v8 = PktMonClientSetCompProperty(v2, 13LL, **(_QWORD **)(v14 + 16), (unsigned __int16)v6);
      if ( v8 < 0 )
      {
        IppDereferenceLocalAddress(v13);
        goto LABEL_4;
      }
      memset(v18, 0, v6);
      memmove(v18, **(const void ***)(v13 + 16), v6);
      IppDereferenceLocalAddress(v13);
    }
  }
  return (unsigned int)v8;
}
