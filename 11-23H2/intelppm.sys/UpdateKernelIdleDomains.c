/*
 * XREFs of UpdateKernelIdleDomains
 * Callers:
 *     DeregisterKernelIdleDomains
 *     RegisterKernelIdleDomains
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall UpdateKernelIdleDomains(__int64 a1)
{
  __int64 v2; // rbp
  _DWORD *Pool2; // rax
  void *v4; // rdi
  int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx

  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 712) + 56LL);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(264 * v2 + 272), (ULONG)1919119952);
  v4 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 72;
    Pool2[1] = v2;
    KeInitializeAffinityEx2((__int64)(Pool2 + 2), 32LL);
    KeAddProcessorAffinityEx((__int64)v4 + 8, *(unsigned int *)(a1 + 56));
    if ( (_DWORD)v2 )
    {
      v6 = 0LL;
      v7 = (__int64)v4 + 272;
      do
      {
        KeInitializeAffinityEx2(v7, 32LL);
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 712) + v6 + 136);
        if ( v8 )
        {
          v9 = *(_QWORD *)(v8 + 8);
          if ( v9 )
          {
            if ( *(_DWORD *)(v9 + 32) >= *(_DWORD *)(v9 + 44) )
            {
              KeCopyAffinityEx2(v7, v9 + 48);
            }
          }
        }
        v7 += 264LL;
        v6 += 88LL;
        --v2;
      }
      while ( v2 );
    }
    v5 = ((__int64 (__fastcall *)(void *))qword_1C001F330)(v4);
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x1Du,
        (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids,
        v5);
    }
    ExFreePoolWithTag(v4, (ULONG)0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
