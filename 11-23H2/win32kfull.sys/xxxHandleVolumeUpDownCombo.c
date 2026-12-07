/*
 * XREFs of ?xxxHandleVolumeUpDownCombo@@YAXXZ
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     ?xxxVolumeUpDownComboSupported@@YA_NXZ
 */

void xxxHandleVolumeUpDownCombo(void)
{
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v1; // rdx
  LARGE_INTEGER v2; // rcx
  int v3; // r8d
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // rdx

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v3 = guVolComboCount;
  if ( guVolComboCount )
  {
    if ( PerformanceCounter.QuadPart <= gliVolComboTicks )
    {
      goto LABEL_5;
    }
    v3 = 0;
  }
  v1.QuadPart = gliQpcFreq;
  v2.QuadPart = PerformanceCounter.QuadPart + 2LL * gliQpcFreq;
  gliVolComboTicks = v2.QuadPart;
LABEL_5:
  v4 = (unsigned int)(v3 + 1);
  guVolComboCount = v4;
  if ( (unsigned int)v4 >= 3 )
  {
    if ( xxxVolumeUpDownComboSupported(v2.QuadPart, v1.QuadPart, v4) )
    {
      xxxUserBeep(0x1EEu, 200, 1);
      LOBYTE(v5) = 1;
      LOBYTE(v6) = 1;
      xxxDisplayDiagBlackScreenDetected(2LL, v6, v5, 0LL, 0LL);
    }
    guVolComboCount = 0;
  }
}
