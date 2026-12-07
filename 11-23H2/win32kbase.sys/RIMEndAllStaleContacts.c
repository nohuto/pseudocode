/*
 * XREFs of RIMEndAllStaleContacts
 * Callers:
 *     RIMOnTimerNotification
 * Callees:
 *     rimEndPointerDeviceStaleContacts
 */

void __fastcall RIMEndAllStaleContacts(struct RawInputManagerObject *a1)
{
  _QWORD **v2; // rsi
  LARGE_INTEGER PerformanceCounter; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rax

  v2 = (_QWORD **)((char *)a1 + 448);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v4 = *v2;
  while ( v4 != v2 )
  {
    v5 = *(v4 - 1);
    v4 = (_QWORD *)*v4;
    rimEndPointerDeviceStaleContacts(a1, *(LARGE_INTEGER **)(v5 + 16), PerformanceCounter.QuadPart);
  }
}
