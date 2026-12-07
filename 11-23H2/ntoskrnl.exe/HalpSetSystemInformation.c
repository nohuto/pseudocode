/*
 * XREFs of HalpSetSystemInformation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HaliSetSystemInformation
 *     HalpGetCpuInfo
 *     HalpRegisterProcessorTraceInterruptHandler
 *     HalpRegisterProfileSourceInterruptHandler
 *     HalpRegisterTimerInterruptHandler
 *     HalpSetProfileSourceInterval
 */

__int64 __fastcall HalpSetSystemInformation(int a1, unsigned int a2, int *a3)
{
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( !a1 )
  {
    if ( a2 == 8 )
    {
      return HalpSetProfileSourceInterval((unsigned int)*a3, (__int64)(a3 + 1));
    }
    return 3221225476LL;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 10 )
    {
      if ( a2 == 8 )
      {
        return HalpRegisterTimerInterruptHandler(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a3);
      }
      return 3221225476LL;
    }
    if ( a1 != 19 )
    {
      if ( a1 == 20 )
      {
        if ( a2 - 288 <= 0x1F6 )
        {
          return ((__int64 (__fastcall *)(int *, _QWORD))HalpProfileInterface[11])(a3, 0LL);
        }
      }
      else
      {
        if ( a1 != 21 )
        {
          return HaliSetSystemInformation(a1, a2, a3);
        }
        if ( a2 == 272 )
        {
          return ((__int64 (__fastcall *)(int *))HalpProfileInterface[12])(a3);
        }
      }
      return 3221225476LL;
    }
    if ( !HalpGetCpuInfo(0LL, 0LL, 0LL, &v6) || v6 != 2 )
    {
      return 3221225659LL;
    }
    if ( a2 == 8 )
    {
      if ( (HalpFeatureBits & 0x41) == 0x41 )
      {
        return HalpRegisterProcessorTraceInterruptHandler(*(__int64 (__fastcall **)(_QWORD))a3);
      }
      return 3221225659LL;
    }
    return 3221225476LL;
  }
  if ( a2 != 8 )
  {
    return 3221225476LL;
  }
  if ( (HalpFeatureBits & 1) != 0 )
  {
    return HalpRegisterProfileSourceInterruptHandler(*(__int64 (__fastcall **)(_QWORD))a3);
  }
  else
  {
    return 3221225473LL;
  }
}
