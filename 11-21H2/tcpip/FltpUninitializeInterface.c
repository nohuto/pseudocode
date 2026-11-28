/*
 * XREFs of FltpUninitializeInterface @ 0x1C01B71E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpDestroyInterface @ 0x1C01B0FF0 (FlpDestroyInterface.c)
 */

__int64 __fastcall FltpUninitializeInterface(__int64 a1)
{
  int v1; // edx
  PVOID v3; // rcx

  v1 = *(_DWORD *)(a1 + 1008);
  if ( v1 > 0 )
  {
    if ( v1 > 2 && v1 != 11 && v1 != 13 )
    {
      if ( v1 == 14 )
      {
        v3 = FlTeredoInterface;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)FlTeredoInterface + 14, 0xFFFFFFFF) == 1 )
          FlpDestroyInterface(v3);
        FlTeredoInterface = 0LL;
      }
      else if ( v1 != 15 )
      {
        goto LABEL_7;
      }
    }
    return 0LL;
  }
LABEL_7:
  if ( (byte_1C021908E & 0x10) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ILLEGAL_TUNNEL,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 944),
      v1,
      0);
  return 3221225473LL;
}
