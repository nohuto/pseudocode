/*
 * XREFs of MiDoneWithThisPageGetAnother
 * Callers:
 *     MiUpdateForkMaps
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiFinishLastForkPageTable
 *     MiGetPage
 *     MiGetSharedVm
 *     MiInitializePageColorBase
 *     MiUnlockWorkingSetExclusive
 *     MiWaitForFreePage
 */

_QWORD *__fastcall MiDoneWithThisPageGetAnother(__int64 *a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  _MMSUPPORT_FULL *v4; // rsi
  __int64 v5; // rdx
  signed __int32 v9; // eax
  unsigned int v10; // ebp
  _QWORD *v11; // r15
  LONG *SharedVm; // rbx
  KIRQL v13; // al
  __int64 Page; // rax
  _QWORD *result; // rax
  LIST_ENTRY v16; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_MMSUPPORT_FULL *)(a2 + 1664);
  v5 = *a1;
  v16 = 0LL;
  if ( v5 != -1 )
  {
    MiFinishLastForkPageTable((__int64)a1, v5);
  }
  MiInitializePageColorBase((__int64)v4, 0, &v16);
  v9 = _InterlockedExchangeAdd((volatile signed __int32 *)v16.Flink, 1u);
  v10 = HIDWORD(v16.Blink) | v9 & (__int64)v16.Blink;
  v11 = *(_QWORD **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a3 + 1838));
  while ( 1 )
  {
    Page = MiGetPage((__int64)v11, v10, 770);
    *a1 = Page;
    if ( Page != -1 )
    {
      break;
    }
    MiUnlockWorkingSetExclusive(v4, a4);
    MiWaitForFreePage(v11);
    SharedVm = (LONG *)MiGetSharedVm(v4);
    v13 = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
    a4 = v13;
  }
  result = (_QWORD *)(48 * Page - 0x220000000000LL);
  result[2] &= 0xFFFFFFFFFC00FFFFuLL;
  *result &= 0xFFFFFFFFFFFFC00FuLL;
  return result;
}
