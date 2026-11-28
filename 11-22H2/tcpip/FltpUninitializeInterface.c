/*
 * XREFs of FltpUninitializeInterface @ 0x1C01C1C20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpDestroyInterface @ 0x1C01BB938 (FlpDestroyInterface.c)
 */

__int64 __fastcall FltpUninitializeInterface(__int64 a1)
{
  int v1; // r8d
  char *v3; // rcx

  v1 = *(_DWORD *)(a1 + 1016);
  if ( v1 == 1 || *(_DWORD *)(a1 + 1016) == 2 || *(_DWORD *)(a1 + 1016) == 11 || *(_DWORD *)(a1 + 1016) == 13 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 1016) == 14 )
  {
    v3 = (char *)FlTeredoInterface;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface(v3);
    FlTeredoInterface = 0LL;
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 1016) == 15 )
    return 0LL;
  if ( (byte_1C022174E & 0x10) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ILLEGAL_TUNNEL,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 952),
      v1,
      0);
  return 3221225473LL;
}
