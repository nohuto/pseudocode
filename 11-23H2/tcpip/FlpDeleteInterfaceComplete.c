/*
 * XREFs of FlpDeleteInterfaceComplete @ 0x1C01BC6E0
 * Callers:
 *     FlpDeleteInterface @ 0x1C008A6D4 (FlpDeleteInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C008CF50 (FlpAddInterfaceComplete.c)
 *     FlDeleteInterfaceComplete @ 0x1C01BB620 (FlDeleteInterfaceComplete.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDestroyClientInterface @ 0x1C01BC794 (FlpDestroyClientInterface.c)
 */

NTSTATUS __fastcall FlpDeleteInterfaceComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  __int16 v3; // di
  NTSTATUS result; // eax

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_DWORD *)(v1 + 952);
  v3 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
  if ( result == 1 )
    result = FlpDestroyClientInterface((PVOID)a1);
  if ( (byte_1C0222702 & 4) != 0 )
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
