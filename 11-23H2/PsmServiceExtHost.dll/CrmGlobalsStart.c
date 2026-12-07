/*
 * XREFs of CrmGlobalsStart
 * Callers:
 *     PsmCrmStart
 * Callees:
 *     CrmGlobalsCheckTestSigningEnabled
 *     CrmLaunchRPCServer
 *     CrmRegistrationInitialize
 *     CrmRegistrationStartWithActivity
 *     TlgRegisterAggregateProviderEx
 */

int CrmGlobalsStart()
{
  RPC_STATUS v0; // eax
  int result; // eax
  _RTL_SRWLOCK *Heap; // rax
  _RTL_SRWLOCK *v3; // rdi
  _RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rbx
  _RTL_SRWLOCK *v8; // rax
  __int64 v9; // r8
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v0 = UuidCreate(&Uuid);
  if ( v0 )
  {
    return I_RpcMapWin32Status(v0);
  }
  TlgRegisterAggregateProviderEx();
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, &pulDeviceForm);
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x6C0uLL);
  v3 = Heap;
  if ( !Heap )
  {
    return -1073741801;
  }
  P = Heap;
  v4 = Heap;
  dword_1800DC208 = 12;
  v5 = 12LL;
  do
  {
    CrmRegistrationInitialize(v4);
    v4 += 18;
    --v5;
  }
  while ( v5 );
  v7 = 0LL;
  while ( 1 )
  {
    result = CrmRegistrationStartWithActivity(&v3[18 * v7], (int)v7 + 5, v6, 1);
    if ( result < 0 )
    {
      break;
    }
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 >= 0xC )
    {
      v8 = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x90uLL);
      qword_1800DC210 = v8;
      if ( !v8 )
      {
        return -1073741801;
      }
      CrmRegistrationInitialize(v8);
      result = CrmRegistrationStartWithActivity((PRTL_SRWLOCK)qword_1800DC210, 0x11u, v9, 2);
      if ( result >= 0 )
      {
        result = TpAllocTimer(&Timer, CrmGlobalsPeriodicRundown, &CrmGlobals, 0LL);
        if ( result >= 0 )
        {
          DueTime.QuadPart = -36000000000LL;
          TpSetTimer(Timer, &DueTime, 0x36EE80u, 0xDBBA0u);
          result = TpAllocWork(&WorkReturn, CrmGlobalsPeriodicNotifier, &CrmGlobals, 0LL);
          if ( result >= 0 )
          {
            dword_1800DC240 = CrmGlobalsCheckTestSigningEnabled();
            return CrmLaunchRPCServer(&BindingVector);
          }
        }
      }
      return result;
    }
  }
  return result;
}
