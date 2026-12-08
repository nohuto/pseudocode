/*
 * XREFs of PoInitiateProcessorWake
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalRequestIpi
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     KeQueryPerformanceCounter
 *     KiCopyAffinityEx
 *     memset
 *     PpmIdleTransitionStall
 *     PpmIdleUpdateSynchronizationState
 */

char __fastcall PoInitiateProcessorWake(unsigned int a1)
{
  __int64 Prcb; // r14
  __int64 v3; // rdi
  unsigned __int32 *v4; // rsi
  int v5; // r11d
  char v6; // bl
  __int64 v7; // r15
  char updated; // al
  char v9; // r11
  _QWORD v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D0h]
  _DWORD v13[68]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v13, 0, 0x108uLL);
  Prcb = KeGetPrcb(a1);
  v3 = *(_QWORD *)(Prcb + 33600);
  v4 = (unsigned __int32 *)(Prcb + 33672);
  v5 = HIBYTE(*(_DWORD *)(Prcb + 33672));
  v6 = 0;
  v7 = *(_QWORD *)(v3 + 688);
  while ( (_BYTE)v5 != 1 && ((unsigned __int8)(v5 - 1) <= 5u || (unsigned __int8)v5 >= 9u) )
  {
    if ( (_BYTE)v5 == 2 )
    {
      v5 = HIBYTE(*v4);
    }
    else if ( (((_BYTE)v5 - 4) & 0xFD) != 0 )
    {
      if ( (_BYTE)v5 == 5 )
      {
        LOBYTE(v5) = PpmIdleUpdateSynchronizationState(v4, 7u, 5u);
        if ( (_BYTE)v5 == 5 )
        {
          v13[0] = 2097153;
          memset(&v13[1], 0, 0x104uLL);
          KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)v13, 0x20u, (unsigned __int16 *)(v3 + 80));
          if ( !(unsigned int)KeIsEmptyAffinityEx(v13) )
          {
            HalRequestIpi(0, v13);
          }
          return v6;
        }
      }
    }
    else
    {
      updated = PpmIdleUpdateSynchronizationState(v4, 8u, v5);
      if ( updated == v9 )
      {
        if ( !*(_BYTE *)(Prcb + 33657) )
        {
          return 1;
        }
        v11[0] = 0LL;
        v11[1] = PopIdleTransitionTimeout;
        v12 = (unsigned __int64)Prcb;
        while ( !(*(unsigned __int8 (__fastcall **)(__int64))(v3 + 672))(v7) )
        {
          if ( HIBYTE(*v4) != 8 )
          {
            return v6;
          }
          PpmIdleTransitionStall((__int64)v11);
        }
        if ( *(_QWORD *)(v3 + 64) == -1LL )
        {
          _InterlockedExchange64((volatile __int64 *)(v3 + 64), KeQueryPerformanceCounter(0LL).QuadPart);
        }
        return (*(__int64 (__fastcall **)(__int64))(v3 + 680))(v7);
      }
      LOBYTE(v5) = updated;
    }
    _mm_pause();
  }
  return v6;
}
