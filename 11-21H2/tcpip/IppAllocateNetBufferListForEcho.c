/*
 * XREFs of IppAllocateNetBufferListForEcho @ 0x1C0191D98
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C01A3034 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA934 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  void *Pool2; // rax
  __int64 v7; // r8
  void *v8; // rbx
  const wchar_t *v9; // r9
  struct _MDL *Mdl; // rax
  struct _MDL *v11; // rdi
  __int64 NetBuffer; // rsi
  __int64 result; // rax

  Pool2 = (void *)ExAllocatePool2(64LL, Length, 1684229198LL);
  v8 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_1C0219083 < 0 )
    {
      v9 = L"data for echo request (IPNG)";
LABEL_13:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v9);
      return 0LL;
    }
    return 0LL;
  }
  Mdl = IoAllocateMdl(Pool2, Length, 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( byte_1C0219083 < 0 )
    {
      v9 = L"MDL for echo request (IPNG)";
      goto LABEL_13;
    }
    return 0LL;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  NetBuffer = NetioAllocateNetBuffer(v11, Length, 0LL, 0LL);
  if ( !NetBuffer )
  {
    IoFreeMdl(v11);
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( byte_1C0219083 < 0 )
    {
      v9 = L"NB for echo request (IPNG)";
      goto LABEL_13;
    }
    return 0LL;
  }
  result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
  if ( !result )
  {
    NetioFreeNetBuffer(NetBuffer, 0LL);
    IoFreeMdl(v11);
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( byte_1C0219083 < 0 )
    {
      v9 = L"NBL for echo request (IPNG)";
      goto LABEL_13;
    }
    return 0LL;
  }
  *(_QWORD *)(result + 8) = NetBuffer;
  return result;
}
