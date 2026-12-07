/*
 * XREFs of FlpDeleteInterfaceComplete
 * Callers:
 *     FlDeleteInterfaceComplete
 *     FlpAddInterfaceComplete
 *     FlpDeleteInterface
 * Callees:
 *     FlpDestroyClientInterface
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlpDeleteInterfaceComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  __int16 v3; // di

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(_DWORD *)(v1 + 952);
  v3 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF) == 1 )
  {
    FlpDestroyClientInterface((_QWORD *)a1);
  }
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      v2,
      v3,
      7,
      0);
  }
}
