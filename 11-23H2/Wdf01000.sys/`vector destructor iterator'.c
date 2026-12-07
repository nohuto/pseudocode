/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1FxPkgIo@@UEAA@XZ
 *     ??1FxTagTracker@@QEAA@XZ
 *     ??1FxUsbPipeContinuousReader@@QEAA@XZ
 *     ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall `vector destructor iterator'(
        char *__t,
        unsigned __int64 __s,
        unsigned __int64 __n,
        void (__fastcall *__f)(void *))
{
  unsigned __int64 v5; // rdi
  char *v7; // rbx

  v5 = __n;
  v7 = &__t[__n * __s];
  do
  {
    v7 -= __s;
    __f(v7);
    --v5;
  }
  while ( v5 );
}
