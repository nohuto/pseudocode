/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C00B64D8
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00B6430 (TcpipPowerSettingCallback.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0089AF8 (IppGetNextInterface.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

volatile signed __int32 *__fastcall IppScheduleWolUpdateOnPowerSourceChangeForProtocol(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rdx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  __int64 Pool2; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v4 = 0LL;
  while ( 1 )
  {
    result = (volatile signed __int32 *)IppGetNextInterface(a1, v4);
    v6 = result;
    if ( !result )
      break;
    v7 = *((_QWORD *)result + 6);
    v12 = *((_QWORD *)result + 2);
    if ( *(_DWORD *)(v7 + 28) == 9 )
    {
      Pool2 = ExAllocatePool2(64LL, 40LL, 1735290953LL);
      v10 = Pool2;
      if ( Pool2 )
      {
        v11 = Pool2 + 24;
        _InterlockedIncrement(v6 + 38);
        *(_QWORD *)v11 = v6;
        *(_DWORD *)(v11 + 8) = a2;
        *(_QWORD *)(v10 + 16) = v11;
        *(_QWORD *)(v10 + 8) = IppWolUpdateOnPowerSourceChangeWorker;
        NetioInsertWorkQueue(v6 + 62, v10);
      }
      else if ( byte_1C0219083 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"wol power source change workitem (IPNG)");
      }
    }
    IppDereferenceInterface((PVOID)v6);
    v4 = &v12;
    a1 = v3;
  }
  return result;
}
