/*
 * XREFs of Bbr2OnCWndEvent
 * Callers:
 *     TcpEnqueueTcbSend
 * Callees:
 *     bbr_check_probe_rtt_done
 *     bbr_set_pacing_rate
 *     TcpConvertPerformanceCounterToMicroseconds
 */

void __fastcall Bbr2OnCWndEvent(unsigned int *a1)
{
  unsigned int v2; // eax
  int v3; // eax
  unsigned int v4; // ecx
  __int64 v5; // rdx

  if ( a1[275] )
  {
    a1[62] |= 0x200000u;
    v2 = TcpConvertPerformanceCounterToMicroseconds(0LL, 0LL);
    a1[68] &= 0xFFF00000;
    a1[66] = v2;
    v3 = a1[62] & 7;
    if ( v3 == 2 )
    {
      v4 = a1[75];
      v5 = a1[74];
      if ( v4 <= a1[76] )
      {
        v4 = a1[76];
      }
      if ( v4 < (unsigned int)v5 )
      {
        v5 = v4;
      }
      bbr_set_pacing_rate(a1, v5, 256LL);
    }
    else if ( v3 == 3 )
    {
      bbr_check_probe_rtt_done(a1);
    }
  }
}
