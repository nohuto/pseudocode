/*
 * XREFs of IppFindOrCreateWolContext @ 0x1C017E304
 * Callers:
 *     IppAddWolForAddress @ 0x1C017D554 (IppAddWolForAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceWolContext @ 0x1C017EC00 (IppTraceWolContext.c)
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r13
  unsigned int v3; // edi
  int *v5; // rsi
  size_t v6; // rbp
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 Pool2; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  IN6_ADDR Buf2; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  Buf2 = 0LL;
  v5 = *(int **)(*v2 + 40LL);
  v6 = *(unsigned __int16 *)(*((_QWORD *)v5 + 2) + 6LL);
  if ( v5 == &Ipv6Global )
  {
    v7 = (__int64 *)v2[114];
    v8 = **(_QWORD **)(a1 + 16);
    Buf2 = in6addr_solicitednodemulticastprefix;
    *(USHORT *)((char *)&Buf2.u.Word[6] + 1) = *(_WORD *)(v8 + 13);
    Buf2.u.Byte[15] = *(_BYTE *)(v8 + 15);
    while ( v7 != v2 + 114 )
    {
      if ( !memcmp((char *)v7 + 20, &Buf2, v6) && *((_DWORD *)v7 + 17) < *((_DWORD *)v7 + 18) )
      {
        *a2 = (__int64)v7;
        return 0LL;
      }
      v7 = (__int64 *)*v7;
    }
  }
  Pool2 = ExAllocatePool2(64LL, 96LL, 1870098505LL);
  v11 = Pool2;
  if ( Pool2 )
  {
    if ( v5 == &Ipv6Global )
      memmove((void *)(Pool2 + 20), &Buf2, v6);
    *(_QWORD *)(v11 + 8) = v11;
    *(_QWORD *)v11 = v11;
    *(_DWORD *)(v11 + 72) = (v5 == &Ipv6Global) + 1;
    *a2 = v11;
  }
  else
  {
    v3 = -1073741670;
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"WOL context (IPNG)");
  }
  if ( (byte_1C0219089 & 1) != 0 )
    IppTraceWolContext(v2, v11, 0LL);
  return v3;
}
