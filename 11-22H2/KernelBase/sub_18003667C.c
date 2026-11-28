/*
 * XREFs of sub_18003667C @ 0x18003667C
 * Callers:
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     lstrcmpW @ 0x180033FA0 (lstrcmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 * Callees:
 *     sub_18005CA90 @ 0x18005CA90 (sub_18005CA90.c)
 */

HANDLE *__fastcall sub_18003667C(int a1)
{
  HANDLE *NlsCache; // rbx
  HANDLE *Heap; // rax

  if ( byte_180381F88 )
    return &qword_180382D40;
  NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
  if ( !NlsCache )
  {
    Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
    NlsCache = Heap;
    if ( Heap )
    {
      Heap[2] = 0LL;
      a1 = 1;
      *Heap = 0LL;
      Heap[1] = 0LL;
      *((_WORD *)Heap + 842) = 3;
      *((_WORD *)Heap + 843) = 1;
    }
    else
    {
      NlsCache = &qword_180382D40;
    }
    NtCurrentTeb()->NlsCache = NlsCache;
  }
  if ( NlsCache != &qword_180382D40 && (a1 || *((_WORD *)NlsCache + 843) == 1) )
  {
    *((_WORD *)NlsCache + 843) = 1;
    sub_18005CA90(NlsCache, 0LL);
  }
  return NlsCache;
}
