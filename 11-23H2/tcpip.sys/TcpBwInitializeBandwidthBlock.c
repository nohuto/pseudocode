/*
 * XREFs of TcpBwInitializeBandwidthBlock
 * Callers:
 *     TcpUpdateTcbEstats
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     WPP_SF_q
 */

char __fastcall TcpBwInitializeBandwidthBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v5; // rbp
  KSPIN_LOCK v6; // rax
  PVOID Pool2; // rax
  unsigned int v8; // eax

  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = &TimerTable[51 * LockArray_high];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v5[3] )
    {
      v5[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v5[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v6 = v5[2];
  }
  else
  {
    LODWORD(v6) = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  }
  *(_DWORD *)(a2 + 20) = v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'WBcT');
  *(_QWORD *)(a2 + 32) = Pool2;
  if ( Pool2 )
  {
    v8 = 1000;
    if ( *(_DWORD *)(a1 + 720) >> 3 > 0x3E8u )
    {
      v8 = *(_DWORD *)(a1 + 720) >> 3;
    }
    *(_DWORD *)(a2 + 24) = v8 / 0xF;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 3u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
    }
    return 0;
  }
}
