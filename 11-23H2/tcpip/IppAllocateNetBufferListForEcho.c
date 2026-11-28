/*
 * XREFs of IppAllocateNetBufferListForEcho @ 0x1C00BA0F0
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C00B8820 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAllocateNetBufferListForEcho(ULONG Length, __int64 a2, __int64 a3)
{
  void *Pool2; // rax
  __int64 v7; // r8
  void *v8; // rbx
  struct _MDL *Mdl; // rax
  struct _MDL *v10; // rdi
  __int64 NetBuffer; // rsi
  __int64 result; // rax
  const wchar_t *v13; // r9

  Pool2 = (void *)ExAllocatePool2(64LL, Length, 1684229198LL);
  v8 = Pool2;
  if ( !Pool2 )
  {
    if ( byte_1C0222703 >= 0 )
      return 0LL;
    v13 = L"data for echo request (IPNG)";
LABEL_14:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v7, v13);
    return 0LL;
  }
  Mdl = IoAllocateMdl(Pool2, Length, 0, 0, 0LL);
  v10 = Mdl;
  if ( !Mdl )
  {
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( byte_1C0222703 >= 0 )
      return 0LL;
    v13 = L"MDL for echo request (IPNG)";
    goto LABEL_14;
  }
  MmBuildMdlForNonPagedPool(Mdl);
  NetBuffer = NetioAllocateNetBuffer(v10, Length, 0LL, 0LL);
  if ( !NetBuffer )
  {
    IoFreeMdl(v10);
    ExFreePoolWithTag(v8, 0x64634C4Eu);
    if ( byte_1C0222703 >= 0 )
      return 0LL;
    v13 = L"NB for echo request (IPNG)";
    goto LABEL_14;
  }
  result = NetioAllocateAndReferenceNetBufferList(a2, a3, 0LL);
  if ( result )
  {
    *(_QWORD *)(result + 8) = NetBuffer;
    return result;
  }
  NetioFreeNetBuffer(NetBuffer, 0LL);
  IoFreeMdl(v10);
  ExFreePoolWithTag(v8, 0x64634C4Eu);
  if ( byte_1C0222703 < 0 )
  {
    v13 = L"NBL for echo request (IPNG)";
    goto LABEL_14;
  }
  return 0LL;
}
