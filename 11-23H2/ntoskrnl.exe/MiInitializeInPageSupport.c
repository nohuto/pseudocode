/*
 * XREFs of MiInitializeInPageSupport
 * Callers:
 *     MiGetInPageSupportBlock
 *     MiGetReadyInPageBlock
 *     MiMakeOutswappedPageResident
 *     MiPfIssueCoalescedSupport
 * Callees:
 *     KeAbPreAcquire
 *     memset
 *     PsGetPagePriorityThread
 */

__int64 __fastcall MiInitializeInPageSupport(__int64 a1, char a2, volatile signed __int64 *a3)
{
  __int64 v6; // rdx
  _DWORD *v7; // r8
  unsigned __int64 v8; // r9
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int Queue; // eax
  unsigned int PagePriorityThread; // eax
  unsigned __int8 v12; // cl
  __int64 result; // rax

  memset((void *)a1, 0, 0x110uLL);
  *(_WORD *)(a1 + 33) = 1536;
  *(_QWORD *)(a1 + 48) = a1 + 40;
  v7 = (_DWORD *)(a1 + 192);
  *(_QWORD *)(a1 + 40) = a1 + 40;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 72) = a1 + 64;
  *(_QWORD *)(a1 + 64) = a1 + 64;
  *(_WORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 58) = 6;
  *(_DWORD *)(a1 + 60) = 0;
  if ( (a2 & 1) != 0 )
  {
    *v7 |= 0x40u;
  }
  v8 = 1LL;
  *(_DWORD *)(a1 + 176) = 1;
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 152) = CurrentThread;
  Queue = (unsigned int)CurrentThread[1].Queue;
  if ( (Queue & 0x100) != 0 )
  {
    PagePriorityThread = (Queue >> 9) & 7;
  }
  else
  {
    PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread, v6, v7);
  }
  if ( PagePriorityThread > 5 )
  {
    LOBYTE(PagePriorityThread) = 5;
  }
  else
  {
    *v7 |= 0x80000u;
    if ( PagePriorityThread )
    {
      v12 = PagePriorityThread - 1;
      goto LABEL_8;
    }
  }
  v12 = PagePriorityThread;
LABEL_8:
  *v7 ^= (*v7 ^ ((unsigned __int8)PagePriorityThread << 9)) & 0xE00;
  result = (unsigned int)*v7;
  *v7 = result ^ ((unsigned __int16)result ^ (unsigned __int16)(v12 << 12)) & 0x7000;
  if ( (a2 & 2) != 0 )
  {
    result = KeAbPreAcquire(a1, 0LL, 0LL);
    if ( result )
    {
      *(_BYTE *)(result + 18) = 1;
      *(_QWORD *)(a1 + 216) = a1;
      return result;
    }
  }
  else if ( a3 )
  {
    if ( _InterlockedExchangeAdd64(a3, v8) + 1 <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  *(_QWORD *)(a1 + 216) = a3;
  return result;
}
