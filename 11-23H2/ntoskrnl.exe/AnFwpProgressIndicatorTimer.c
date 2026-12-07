/*
 * XREFs of AnFwpProgressIndicatorTimer
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwQueryPerformanceCounter
 *     BgpFwReleaseLock
 *     BgpTxtDisplayCharacter
 *     LogFwStat
 */

void __fastcall AnFwpProgressIndicatorTimer(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int16 v5; // r9
  LARGE_INTEGER v6; // rbx
  __int16 v7; // r10
  __int16 v8; // ax
  __int16 v9; // ax
  char v10; // [rsp+28h] [rbp-30h]
  LARGE_INTEGER v11[3]; // [rsp+40h] [rbp-18h] BYREF

  v11[0].QuadPart = 0LL;
  BgpFwAcquireLock();
  if ( byte_140CF7BB0 )
  {
    PerformanceCounter = BgpFwQueryPerformanceCounter(v11);
    v5 = word_140C0B4F4;
    v6 = PerformanceCounter;
    v7 = word_140C0B59C;
    if ( word_140C0B4F4 != word_140C0B59C
      && (qword_140CF7BB8 + 10 * (v11[0].QuadPart / 33) / 100 - PerformanceCounter.QuadPart) / (v11[0].QuadPart / 33) >= 2 )
    {
      v5 = ++word_140C0B4F4;
    }
    v8 = word_140C0B598;
    if ( v5 >= (unsigned __int16)word_140C0B598 )
    {
      if ( v5 > (unsigned __int16)word_140C0B59C )
      {
        goto LABEL_9;
      }
      LogFwStat(1, 0, v11);
      BgpTxtDisplayCharacter((__int64)qword_140C0E570, word_140C0B4F4, 0, 0LL, 0LL, v10, 0LL);
      LogFwStat(0, 0, v11);
      v5 = word_140C0B4F4;
      v7 = word_140C0B59C;
      v8 = word_140C0B598;
    }
    if ( v5 == v7 )
    {
      v9 = v8 - word_140C0B4F8;
      goto LABEL_10;
    }
LABEL_9:
    v9 = v5 + 1;
LABEL_10:
    word_140C0B4F4 = v9;
    qword_140CF7BB8 = v6.QuadPart;
  }
  BgpFwReleaseLock();
}
