/*
 * XREFs of RaidAdapterHack
 * Callers:
 *     RaDriverAddDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     PortRegistryWriteDeviceKey
 *     RaDeleteBus
 *     RaInitializeBus
 *     WPP_SF_d
 */

void *__fastcall RaidAdapterHack(__int64 a1)
{
  void *result; // rax
  int v3; // eax
  int v4; // [rsp+30h] [rbp-79h] BYREF
  UNICODE_STRING v5; // [rsp+38h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  bool v7[16]; // [rsp+60h] [rbp-49h] BYREF
  __int64 v8; // [rsp+70h] [rbp-39h]
  unsigned int (__fastcall *v9)(__int64, __int64, __int16 *); // [rsp+A0h] [rbp-9h]
  __int16 v10; // [rsp+B0h] [rbp+7h] BYREF
  __int16 v11; // [rsp+B2h] [rbp+9h]

  v4 = 0;
  DestinationString = 0LL;
  v5 = 0LL;
  memset_0(v7, 0, 0x41uLL);
  memset_0(&v10, 0, 0x40uLL);
  result = (void *)RaInitializeBus(v7, *(_DEVICE_OBJECT **)(a1 + 24));
  if ( (int)result >= 0 )
  {
    if ( v9(v8, 4LL, &v10) >= 0xF )
    {
      if ( v10 == 5197 )
      {
        if ( v11 != 5632 && (unsigned __int16)(v11 + 22528) > 1u )
        {
          return RaDeleteBus((__int64)v7);
        }
        RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\MessageSignaledInterruptProperties");
        RtlInitUnicodeString(&v5, L"MSISupported");
        v3 = PortRegistryWriteDeviceKey(*(_DEVICE_OBJECT **)(a1 + 32), &DestinationString, (__int64)&v5, 4u, &v4, 4u);
        if ( v3 < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, v3);
        }
      }
      if ( v10 == 4318 )
      {
        *(_BYTE *)(a1 + 5296) = 1;
      }
    }
    return RaDeleteBus((__int64)v7);
  }
  return result;
}
