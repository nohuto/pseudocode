/*
 * XREFs of FlpDeleteInterfaceComplete @ 0x1C01B0EE8
 * Callers:
 *     FlpDeleteInterface @ 0x1C00923AC (FlpDeleteInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C00A3FF8 (FlpAddInterfaceComplete.c)
 *     FlDeleteInterfaceComplete @ 0x1C01AFE20 (FlDeleteInterfaceComplete.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01B0F9C (FlpDestroyClientInterface.c)
 */

NTSTATUS __fastcall FlpDeleteInterfaceComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  __int16 v3; // di
  NTSTATUS result; // eax

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_DWORD *)(v1 + 944);
  v3 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( result == 1 )
    result = FlpDestroyClientInterface((PVOID)a1);
  if ( (byte_1C0219082 & 4) != 0 )
    return McTemplateK0qqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCPIP_FRAMING_BIND_PROGRESS,
             &MICROSOFT_TCPIP_PROVIDER,
             v2,
             v3,
             7,
             0);
  return result;
}
