/*
 * XREFs of HalpTscSynchronizationWorker
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     __security_check_cookie
 *     HalpTscAdvSynchLeader
 *     HalpTscAdvSynchTarget
 *     HalpTscCompatibilitySynchronization
 *     memset
 */

void __fastcall HalpTscSynchronizationWorker(ULONG_PTR Argument)
{
  __int64 *v1; // rbp
  __int64 v2; // rdx
  __int16 v3; // bx
  int v4; // ebx
  _WORD v5[148]; // [rsp+60h] [rbp-8h] BYREF

  v1 = (__int64 *)((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_QWORD *)((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFC0uLL) = Argument;
  memset((void *)(((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0xC0uLL);
  v2 = *(_QWORD *)((unsigned __int64)v5 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( *(_DWORD *)(v2 + 40) >= 2u )
  {
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v3 = v5[144];
      *(_QWORD *)(((unsigned __int64)KeGetCurrentPrcb()->Number << 7) + TscRequest + 16) = v1 + 16;
      _disable();
      v4 = v3 & 0x200;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) != 1 )
      {
        do
        {
          _mm_pause();
        }
        while ( *(_DWORD *)v2 );
      }
      if ( KeGetCurrentPrcb()->Number == HalpTscRequestedLeadProcessor )
      {
        HalpTscAdvSynchLeader(v2);
      }
      else
      {
        HalpTscAdvSynchTarget();
      }
      if ( v4 )
      {
        _enable();
      }
    }
    else
    {
      HalpTscCompatibilitySynchronization(*v1);
    }
  }
}
