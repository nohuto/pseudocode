/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 * Callers:
 *     TcpipPowerSettingCallback
 * Callees:
 *     IppDereferenceInterface
 *     IppGetNextInterface
 *     McTemplateK0z_EtwWriteTransfer
 */

volatile signed __int32 *__fastcall IppScheduleWolUpdateOnPowerSourceChangeForProtocol(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 *v4; // rdx
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  char *Pool2; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v4 = 0LL;
  while ( 1 )
  {
    result = (volatile signed __int32 *)IppGetNextInterface(a1, v4);
    v6 = result;
    if ( !result )
    {
      break;
    }
    v7 = *((_QWORD *)result + 6);
    v12 = *((_QWORD *)result + 2);
    if ( *(_DWORD *)(v7 + 28) == 9 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
      v10 = (__int64)Pool2;
      if ( Pool2 )
      {
        v11 = Pool2 + 24;
        _InterlockedIncrement(v6 + 38);
        *(_QWORD *)v11 = v6;
        *((_DWORD *)v11 + 2) = a2;
        *(_QWORD *)(v10 + 16) = v11;
        *(_QWORD *)(v10 + 8) = IppWolUpdateOnPowerSourceChangeWorker;
        NetioInsertWorkQueue((__int64)(v6 + 62), v10);
      }
      else if ( unk_1C0222703 < 0 )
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
