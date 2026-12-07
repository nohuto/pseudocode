/*
 * XREFs of AnFwpProgressAnimationManual
 * Callers:
 *     AnFwDisplayProgressIndicator
 * Callees:
 *     BgpFwQueryPerformanceCounter
 *     BgpTxtDisplayCharacter
 *     LogFwStat
 */

LONGLONG AnFwpProgressAnimationManual()
{
  LARGE_INTEGER v0; // rdi
  LONGLONG v1; // rbx
  LONGLONG v2; // rdx
  LONGLONG result; // rax
  unsigned __int16 v4; // cx
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // ax
  __int64 v8; // rbx
  char v9; // [rsp+28h] [rbp-20h]
  LARGE_INTEGER v10; // [rsp+50h] [rbp+8h] BYREF

  v10.QuadPart = 0LL;
  v0 = BgpFwQueryPerformanceCounter(&v10);
  v1 = v10.QuadPart / 33;
  v2 = 10 * (v10.QuadPart / 33) / 100;
  result = qword_140CF7BB8;
  if ( v0.QuadPart + v2 >= qword_140CF7BB8 + v10.QuadPart / 33 )
  {
    v4 = word_140C0B4F4;
    v5 = word_140C0B59C;
    if ( word_140C0B4F4 != word_140C0B59C && (qword_140CF7BB8 - v0.QuadPart - v2) / v1 >= 2 )
    {
      v4 = ++word_140C0B4F4;
    }
    v6 = word_140C0B598;
    if ( v4 >= (unsigned __int16)word_140C0B598 )
    {
      if ( v4 > (unsigned __int16)word_140C0B59C )
      {
        goto LABEL_10;
      }
      LogFwStat(1, 1, 0LL);
      BgpTxtDisplayCharacter((__int64)qword_140C0E570, word_140C0B4F4, 0, 0LL, 0LL, v9, 0LL);
      LogFwStat(0, 1, 0LL);
      v4 = word_140C0B4F4;
      v5 = word_140C0B59C;
      v6 = word_140C0B598;
    }
    if ( v4 == v5 )
    {
      v7 = v6 - word_140C0B4F8;
      goto LABEL_11;
    }
LABEL_10:
    v7 = v4 + 1;
LABEL_11:
    word_140C0B4F4 = v7;
    qword_140CF7BB8 = v0.QuadPart;
    v8 = v1 / 2;
    result = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - v0.QuadPart;
    if ( result > v8 )
    {
      result = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - v8;
      qword_140CF7BB8 = result;
    }
  }
  return result;
}
