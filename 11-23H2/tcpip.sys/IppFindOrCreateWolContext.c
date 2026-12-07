/*
 * XREFs of IppFindOrCreateWolContext
 * Callers:
 *     IppAddWolForAddress
 * Callees:
 *     __security_check_cookie
 *     IppTraceWolContext
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

__int64 __fastcall IppFindOrCreateWolContext(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r13
  unsigned int v3; // edi
  int *v5; // rsi
  size_t v6; // rbp
  __int64 *v7; // rbx
  __int64 v8; // rcx
  char *Pool2; // rax
  __int64 v10; // r8
  char *v11; // rbx
  IN6_ADDR Buf2; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v3 = 0;
  Buf2 = 0LL;
  v5 = *(int **)(*v2 + 40LL);
  v6 = *(unsigned __int16 *)(*((_QWORD *)v5 + 2) + 6LL);
  if ( v5 == &Ipv6Global )
  {
    v7 = (__int64 *)v2[115];
    v8 = **(_QWORD **)(a1 + 16);
    Buf2 = in6addr_solicitednodemulticastprefix;
    *(USHORT *)((char *)&Buf2.u.Word[6] + 1) = *(_WORD *)(v8 + 13);
    Buf2.u.Byte[15] = *(_BYTE *)(v8 + 15);
    while ( v7 != v2 + 115 )
    {
      if ( !memcmp((char *)v7 + 20, &Buf2, v6) && *((_DWORD *)v7 + 17) < *((_DWORD *)v7 + 18) )
      {
        *a2 = v7;
        return 0LL;
      }
      v7 = (__int64 *)*v7;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'owpI');
  v11 = Pool2;
  if ( Pool2 )
  {
    if ( v5 == &Ipv6Global )
    {
      memmove(Pool2 + 20, &Buf2, v6);
    }
    *((_QWORD *)v11 + 1) = v11;
    *(_QWORD *)v11 = v11;
    *((_DWORD *)v11 + 18) = (v5 == &Ipv6Global) + 1;
    *a2 = v11;
  }
  else
  {
    v3 = -1073741670;
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"WOL context (IPNG)");
    }
  }
  if ( (unk_1C0222709 & 1) != 0 )
  {
    IppTraceWolContext((__int64)v2, v11, 0, v3);
  }
  return v3;
}
