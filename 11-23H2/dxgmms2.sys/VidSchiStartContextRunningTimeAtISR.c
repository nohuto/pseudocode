/*
 * XREFs of VidSchiStartContextRunningTimeAtISR
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0piixqq_EtwWriteTransfer
 */

char __fastcall VidSchiStartContextRunningTimeAtISR(LARGE_INTEGER *a1, __int64 LowPart)
{
  LARGE_INTEGER v2; // rdi
  LARGE_INTEGER *QuadPart; // r9

  v2 = a1[12];
  a1[56].QuadPart = 0LL;
  if ( *(_DWORD *)(v2.QuadPart + 2892) == 1 )
  {
    a1[58] = KeQueryPerformanceCounter(0LL);
  }
  if ( bTracingEnabled )
  {
    QuadPart = (LARGE_INTEGER *)a1[7].QuadPart;
    if ( !QuadPart || (LowPart = a1[14].LowPart, (LowPart & 0x40) != 0) )
    {
      QuadPart = a1;
    }
    if ( (byte_1C0076A41 & 2) != 0 )
    {
      McTemplateK0piixqq_EtwWriteTransfer(
        a1[56].QuadPart,
        LowPart,
        *(_QWORD *)(v2.QuadPart + 2016),
        QuadPart,
        a1[56].QuadPart,
        a1[55].QuadPart,
        *(_QWORD *)(v2.QuadPart + 2016),
        a1[54].HighPart,
        0);
    }
  }
  return 1;
}
