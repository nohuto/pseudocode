/*
 * XREFs of IppPktMonRegisterInterface
 * Callers:
 *     IppCreateInterface
 *     IppPktMonRegisterProtocol
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppGetNextAddress
 *     memmove
 *     memset
 *     PktMonClientComponentRegisterEx
 *     PktMonClientComponentUnregister
 *     PktMonClientSetCompProperty
 */

__int64 __fastcall IppPktMonRegisterInterface(_QWORD *a1)
{
  __int64 v1; // r9
  _QWORD *v2; // rsi
  __int64 v3; // r14
  _QWORD *v5; // r8
  size_t v6; // r12
  __int64 v7; // rcx
  int v8; // edi
  int v10; // ecx
  int v11; // edx
  _BYTE *i; // rdx
  void **v13; // r13
  void **v14; // [rsp+48h] [rbp-89h] BYREF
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
  v2 = a1 + 130;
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
  v7 = (__int64)(a1 + 130);
  if ( *(int **)(v1 + 40) == &Ipv4Global )
  {
    v5 = v16;
  }
  v8 = PktMonClientComponentRegisterEx(v7, (__int64)v17, (__int64)v5, 0xBu, 3);
  if ( v8 < 0 )
  {
    goto LABEL_4;
  }
  v8 = PktMonClientSetCompProperty((__int64)v2, 14, (__int64)(a1 + 1), 4u);
  if ( v8 < 0 )
  {
    goto LABEL_4;
  }
  v8 = PktMonClientSetCompProperty((__int64)v2, 17, *a1, 4u);
  if ( v8 < 0 )
  {
    goto LABEL_4;
  }
  v10 = *(_DWORD *)(v3 + 388);
  if ( (unsigned int)(v10 - 1) <= 1 )
  {
    v11 = 15;
LABEL_12:
    v8 = PktMonClientSetCompProperty((__int64)v2, v11, v3 + 4, 4u);
    if ( v8 >= 0 )
    {
      goto LABEL_13;
    }
LABEL_4:
    PktMonClientComponentUnregister(v2);
    return (unsigned int)v8;
  }
  if ( v10 == 3 )
  {
    v11 = 16;
    goto LABEL_12;
  }
LABEL_13:
  v14 = 0LL;
  if ( a1 != (_QWORD *)-608LL && *((_DWORD *)a1 + 156) )
  {
    for ( i = 0LL; (int)IppGetNextAddress((volatile signed __int32 *)a1, i, (void **)a1 + 76, &v14) >= 0; i = v18 )
    {
      v13 = v14;
      v8 = PktMonClientSetCompProperty((__int64)v2, 13, *(_QWORD *)v14[2], v6);
      if ( v8 < 0 )
      {
        IppDereferenceLocalAddress((__int64)v13);
        goto LABEL_4;
      }
      memset(v18, 0, v6);
      memmove(v18, *(const void **)v13[2], v6);
      IppDereferenceLocalAddress((__int64)v13);
    }
  }
  return (unsigned int)v8;
}
