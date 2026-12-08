/*
 * XREFs of KiIpiSendRequestEx
 * Callers:
 *     KeFlushTb
 *     KeInvalidateAllCaches
 *     KeInvalidateRangeAllCaches
 *     KxFlushEntireTb
 *     KxFlushMultipleTb
 *     KxFlushNonGlobalTb
 *     KxFlushSingleTb
 * Callees:
 *     _guard_dispatch_icall
 *     HvlNotifyLongSpinWait
 *     KiAffinityContainsProcessorsOtherThanSelf
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiIpiSendRequest
 */

__int64 __fastcall KiIpiSendRequestEx(
        struct _KPRCB *a1,
        int a2,
        unsigned __int16 *a3,
        _OWORD *a4,
        __int64 a5,
        void (__fastcall *a6)(__int64),
        __int64 a7)
{
  int v11; // ebx
  __int64 result; // rax

  if ( a2 )
  {
    if ( (unsigned int)KeNumberProcessors_0 > 1 )
    {
LABEL_3:
      KiIpiSendRequest((__int64)a1, a2, a3, a4, a5);
      if ( a6 )
      {
        a6(a7);
      }
      v11 = 0;
      while ( 1 )
      {
        result = (unsigned int)a1->PacketBarrier;
        if ( !(_DWORD)result )
        {
          break;
        }
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait();
        }
        else
        {
          _mm_pause();
        }
      }
      return result;
    }
  }
  else if ( (unsigned int)KiAffinityContainsProcessorsOtherThanSelf(a1, a3) )
  {
    goto LABEL_3;
  }
  result = (__int64)a6;
  if ( a6 )
  {
    return ((__int64 (__fastcall *)(__int64))a6)(a7);
  }
  return result;
}
