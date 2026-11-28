/*
 * XREFs of Ipv4pReassemblyTimeout @ 0x1C01A50F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppSendControl @ 0x1C0089E24 (IppSendControl.c)
 *     IppNetAllocate @ 0x1C0094388 (IppNetAllocate.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindAddressOnInterface @ 0x1C0170CA0 (IppFindAddressOnInterface.c)
 *     McTemplateK0qqqqqbr4br4_EtwWriteTransfer @ 0x1C01A5B28 (McTemplateK0qqqqqbr4br4_EtwWriteTransfer.c)
 */

_DWORD *__fastcall Ipv4pReassemblyTimeout(__int64 a1)
{
  _DWORD *result; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // r8
  _OWORD *v11; // rcx
  char *v12; // rbx
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // ecx
  __int64 v17[32]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD *v18; // [rsp+160h] [rbp+60h] BYREF
  __int64 v19; // [rsp+168h] [rbp+68h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  result = memset(v17, 0, 0xD0uLL);
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)v6;
  if ( (byte_1C021908D & 0x20) != 0 )
    result = (_DWORD *)McTemplateK0qqqqqbr4br4_EtwWriteTransfer(
                         v4,
                         v3,
                         v5,
                         *(_DWORD *)(v6 + 8),
                         *(_DWORD *)(a1 + 120),
                         *(_DWORD *)(a1 + 156),
                         *(_DWORD *)(a1 + 160),
                         0,
                         0LL,
                         0LL);
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40000000) == 0 )
    {
      result = IppFindAddressOnInterface(v6, (char *)(a1 + 160));
      v9 = (__int64)result;
      if ( result )
      {
        if ( (unsigned int)(result[6] - 3) > 1 )
        {
          if ( (int)IppNetAllocate(
                      &v19,
                      (PVOID *)&v18,
                      (unsigned int)*(unsigned __int16 *)(v6 + 130) + 28,
                      (unsigned __int16)(*(_WORD *)(v8 + 8) + *(_WORD *)(a1 + 136) + 20)) >= 0 )
          {
            v11 = v18;
            *v18 = *(_OWORD *)(a1 + 144);
            v12 = (char *)v11 + 20;
            *((_DWORD *)v11 + 4) = *(_DWORD *)(a1 + 160);
            memmove((char *)v11 + 20, *(const void **)(a1 + 128), *(unsigned __int16 *)(a1 + 136));
            memmove(
              &v12[*(unsigned __int16 *)(a1 + 136)],
              (const void *)(*(_QWORD *)(v8 + 48) + *(unsigned int *)(v8 + 60)),
              *(unsigned __int16 *)(v8 + 8));
            v13 = v19;
            v14 = dword_1C020FF38;
            v15 = *(_QWORD *)(v19 + 8);
            v16 = *(_DWORD *)(v15 + 24);
            if ( v16 > dword_1C020FF38 )
            {
              *(_DWORD *)(v15 + 88) += v16 - dword_1C020FF38;
              *(_DWORD *)(v15 + 24) = v14;
            }
            v17[0] = v13;
            v17[12] = v6;
            v17[14] = v9;
            LODWORD(v17[17]) = scopeid_unspecified;
            v17[18] = a1 + 156;
            v17[19] = v7;
            LOWORD(v17[25]) = 267;
            IppSendControl(1, (__int64)&Ipv4Global, v17);
          }
          else if ( byte_1C0219083 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v10,
              L"IPv4 fragment reassembly timeout packet (IPNG)");
          }
        }
        return (_DWORD *)IppDereferenceLocalAddress(v9);
      }
    }
  }
  return result;
}
